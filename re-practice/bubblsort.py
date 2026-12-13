import numpy as np

def bubble_sort_numpy(arr):
    # Ensure input is a 1D NumPy array (optional: use .copy() to avoid mutating the original)
    arr = np.asarray(arr)
    n = arr.shape[0]

    for i in range(n - 1):
        swapped = False
        for j in range(n - 1 - i):
            if arr[j] > arr[j + 1]:
                # Swap adjacent elements in place
                arr[j], arr[j + 1] = arr[j + 1], arr[j]
                swapped = True
        
        # Stop early if the array is already sorted
        if not swapped:
            break

    return arr

# Example usage
numbers = np.array([64, 34, 25, 12, 22, 11, 90])
sorted_numbers = bubble_sort_numpy(numbers)
print("Sorted array:", sorted_numbers)
