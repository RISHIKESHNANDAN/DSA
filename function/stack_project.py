class Stack:
    def __init__(self, max_size):
        self.stack = []  # Initialize an empty stack
        self.max_size = max_size  # Define the maximum size of the stack
        self.top = -1  # The top starts at -1 indicating an empty stack

    # Push Operation
    def push(self, value):
        if self.top == self.max_size - 1:  # Check if the stack is full
            print("Stack Overflow")
        else:
            self.stack.append(value)  # Add the value to the stack
            self.top += 1  # Move the top pointer up
            print(f"Pushed {value} into the stack")

    # Pop Operation
    def pop(self):
        if self.top == -1:  # Check if the stack is empty
            print("Stack Underflow")
            return None
        else:
            value = self.stack.pop()  # Remove the top value from the stack
            self.top -= 1  # Move the top pointer down
            print(f"Popped {value} from the stack")
            return value

    # Peek Operation (View the top element without removing it)
    def peek(self):
        if self.top == -1:
            print("Stack is empty")
            return None
        else:
            print(f"Top element is {self.stack[self.top]}")
            return self.stack[self.top]

    # Check if the stack is empty
    def isEmpty(self):
        if self.top == -1:
            print("Stack is empty")
            return True
        else:
            print("Stack is not empty")
            return False

# Example Usage:
if __name__ == "__main__":
    stack = Stack(5)  # Create a stack with a max size of 5

    # Perform stack operations
    stack.push(10)
    stack.push(20)
    stack.push(30)
    stack.peek()  # View the top element
    stack.pop()  # Remove the top element
    stack.isEmpty()  # Check if the stack is empty
    stack.pop()  # Remove the next element
    stack.pop()  # Remove the last element
    stack.isEmpty()  # Check if the stack is now empty
