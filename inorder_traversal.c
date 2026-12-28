class Node:
    def __init__(self, val, left=None, right=None):
        self.val = val
        self.left = left
        self.right = right


def inorder(root):
    if root is None:
        return []
    return inorder(root.left) + [root.val] + inorder(root.right)


if __name__ == "__main__":
    #       1
    #      / \
    #     2   3
    #    / \
    #   4   5
    root = Node(1, Node(2, Node(4), Node(5)), Node(3))
    print("Inorder:", inorder(root))  # Output: [4, 2, 5, 1, 3]
