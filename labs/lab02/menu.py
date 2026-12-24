PI = 3.14159
while True:
    print("1.Circle\n2.Rectangle\n3.Triangle\n0.Exit\n")
    choice = input("your choice ")
    match choice:
        case '1':
            radius = float(input("Enter the radius of the circle: "))
            area = PI * radius * radius
            print(f"The area of the circle with radius {radius} is {area}")
        case '2':
            length = float(input("Enter the length of the rectangle: "))
            width = float(input("Enter the width of the rectangle: "))
            area = length * width
            print(f"The area of the rectangle with length {length} and width {width} is {area}")
        case '3':
            base = float(input("Enter the base of the triangle: "))
            height = float(input("Enter the height of the triangle: "))
            area = 0.5 * base * height
            print(f"The area of the triangle with base {base} and height {height} is {area}")
        case '0':
            print("Exiting the program.")
            break
        case _:
            print("Invalid choice. Please try again.")
