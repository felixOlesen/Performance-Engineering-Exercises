import argparse
from pathlib import Path


def get_robot_distance(input: str) -> int:
    index_map = {
        "r": 1,
        "o": 2,
        "y": 3,
        "g": 4,
        "b": 5,
        "v": 6,
    }
    i = 0
    print(len(input))
    current_waypoint = "r"
    distance = 0
    while i < len(input):
        c = input[i]
        if c not in index_map:
            break
        pos_at_c = index_map[c]
        pos_at_curr = index_map[current_waypoint]

        if pos_at_curr == pos_at_c:
            distance += 6
        elif pos_at_curr > pos_at_c:
            distance += (6 - pos_at_curr) + pos_at_c
        else:
            distance += pos_at_c - pos_at_curr
        print(
            f"Current: {current_waypoint}-{pos_at_curr}, Next: {c}-{pos_at_c}, Distance: {distance}"
        )
        current_waypoint = c
        i += 1
    return distance


def calc_distance(curr: str, next: str) -> int:
    distance = 0
    index_map = {
        "r": 1,
        "o": 2,
        "y": 3,
        "g": 4,
        "b": 5,
        "v": 6,
    }
    pos_at_next = index_map[next]
    pos_at_curr = index_map[curr]

    if pos_at_curr == pos_at_next:
        distance += 6
    elif pos_at_curr > pos_at_next:
        distance += (6 - pos_at_curr) + pos_at_next
    else:
        distance += pos_at_next - pos_at_curr

    return distance


def get_next_largest_jump(freq_map: dict, start_ind: int, curr: str) -> str:
    base = "roygbv"
    if freq_map[curr] > 0:
        return curr

    i = start_ind - 1
    while i != start_ind:
        if i < 0:
            i = len(base) - 1
        c = base[i]
        if freq_map[c] > 0:
            return c
        i -= 1

    return ""


def get_robot_distance_optimised(input: str) -> int:
    freq_map = {}
    for y in range(len(input)):
        if input[y] not in freq_map:
            freq_map[input[y]] = 0
        freq_map[input[y]] += 1

    index_map = {
        "r": 1,
        "o": 2,
        "y": 3,
        "g": 4,
        "b": 5,
        "v": 6,
    }
    i = 0
    current_waypoint = "r"
    distance = 0
    while i < len(input):
        c = input[i]
        if c not in index_map:
            break
        c = get_next_largest_jump(
            freq_map, (index_map[current_waypoint] - 1), current_waypoint
        )
        distance += calc_distance(current_waypoint, c)
        current_waypoint = c
        i += 1
    return distance


def parse_input(input_file: str):

    with open(input_file) as file:
        return file.readlines()


def main(args):
    if not validate_args(args):
        return 1

    input_lines = parse_input(args.input)
    print(get_robot_distance(input_lines[0]))
    print(get_robot_distance_optimised(input_lines[0]))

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
