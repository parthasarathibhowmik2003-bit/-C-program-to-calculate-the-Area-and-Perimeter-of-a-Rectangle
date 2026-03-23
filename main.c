#include <stdio.h>

int main() {
    double length, width, area, perimeter;

    printf("=== Area and Perimeter of Rectangle ===\n\n");

    printf("Enter Length of Rectangle: ");
    scanf("%lf", &length);

    printf("Enter Width of Rectangle: ");
    scanf("%lf", &width);

    // Validation
    if (length <= 0 || width <= 0) {
        printf("\nError: Length and Width must be positive values!\n");
        return 1;
    }

    // Calculations
    area      = length * width;
    perimeter = 2 * (length + width);

    printf("\n=== Results ===\n");
    printf("Length    : %.2lf\n", length);
    printf("Width     : %.2lf\n", width);
    printf("Area      : %.2lf square units\n", area);
    printf("Perimeter : %.2lf units\n", perimeter);

    return 0;
}
```

---

**Formulas Used:**

| Property | Formula |
|---|---|
| Area | Length × Width |
| Perimeter | 2 × (Length + Width) |

---

**Sample Output:**
```
=== Area and Perimeter of Rectangle ===

Enter Length of Rectangle: 8
Enter Width of Rectangle: 5

=== Results ===
Length    : 8.00
Width     : 5.00
Area      : 40.00 square units
Perimeter : 26.00 units
```

---

**Another Sample (Invalid Input):**
```
Enter Length of Rectangle: -3
Enter Width of Rectangle: 5

Error: Length and Width must be positive values!
