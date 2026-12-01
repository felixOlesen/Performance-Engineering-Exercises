import argparse
from pathlib import Path


def parse_input(input_file: str):

    with open(input_file) as file:
        return file.readlines()


def main(args):
    if not validate_args(args):
        return 1

    input_lines = parse_input(args.input)
    print(len(input_lines))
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
