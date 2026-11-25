class Node:
    def __init__(self, data):
        self.data = data
        self.next = None


def merge(T1, T2):

    T3 = None

    p = T1
    q = T2

    temp = None
    last = None

    if p is None:
        return q

    if q is None:
        return p

    # First while loop
    while p is not None and q is not None:

        if p.data < q.data:
            temp = p
            p = p.next

        else:
            temp = q
            q = q.next

        if T3 is None:
            T3 = temp
            last = temp

        else:
            last.next = temp
            last = temp

    # Second while loop
    while p is not None:
        last.next = p
        last = p
        p = p.next

    # Third while loop
    while q is not None:
        last.next = q
        last = q
        q = q.next

    return T3


def insertEnd(head, value):
    newNode = Node(value)

    if head is None:
        return newNode

    temp = head

    while temp.next is not None:
        temp = temp.next

    temp.next = newNode

    return head


def display(head):
    while head is not None:
        print(head.data, end=" -> ")
        head = head.next

    print("None")


# Main program
T1 = None
T2 = None

# First linked list
for x in [7, 8, 11, 14]:
    T1 = insertEnd(T1, x)

# Second linked list
for x in [1, 9, 12, 15, 17, 20]:
    T2 = insertEnd(T2, x)

print("List 1:")
display(T1)

print("List 2:")
display(T2)

T3 = merge(T1, T2)

print("Merged List:")
display(T3)