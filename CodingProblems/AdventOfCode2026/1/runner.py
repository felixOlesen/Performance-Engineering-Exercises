import argparse
from pathlib import Path


def get_top_three(lines):
    freq_map = {}
    for line in lines:
        id = int(line)
        if id not in freq_map:
            freq_map[id] = 0

        freq_map[id] += 1

    freq_map = {
        k: v
        for k, v in sorted(freq_map.items(), key=lambda item: item[1], reverse=True)
    }
    i = 0
    res = 1
    for id, count in freq_map.items():
        res *= id
        print(f"id-{id}: {count}")
        i += 1
        if i > 2:
            break

    print(f"res: {res}")


def get_bottom_three(lines):
    freq_map = {}
    for line in lines:
        id = int(line)
        if id not in freq_map:
            freq_map[id] = 0

        freq_map[id] += 1

    freq_map = {k: v for k, v in sorted(freq_map.items(), key=lambda item: item[1])}
    i = 0
    res = 1
    for id, count in freq_map.items():
        res *= id
        print(f"id-{id}: {count}")
        i += 1
        if i > 2:
            break

    print(f"res: {res}")


def parse_input(input_file: str):
    with open(input_file) as file:
        return file.readlines()


def main(args):
    if not validate_args(args):
        return 1

    input_lines = parse_input(args.input)
    print("Top Three")
    get_top_three(input_lines)
    print("Bottom Three")
    get_bottom_three(input_lines)

    return 0


def validate_args(args) -> bool:
    valid = True

    if not Path(args.input).is_file():
        valid = False

    return valid


if __name__ == "__main__":
    parser = argparse.ArgumentParser("reader")
    parser.add_argument("--input", default="input.txt")
    args = parser.parse_args()
    main(args)
