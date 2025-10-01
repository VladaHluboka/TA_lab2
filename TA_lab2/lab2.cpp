#include <iostream>
#include <ctime>
#include <Windows.h>
using namespace std;

const int N = 10;

// Функція лінійного пошуку
void LinearSearch(int arr[], int size) {
    int key;
    cout << "Введіть число, яке хочете знайти: ";
    cin >> key;
    int i;
    for (i = 0; i < size; i++) {
        if (key == arr[i]) {
            cout << "Число " << key << " знайдено на позиції " << i << endl;
            break;
        }
    }
    if (i == size) {
        cout << "Число " << key << " не знайдено" << endl;
    }
}

// Функція сортування бульбашкою
void BubbleSort(int arr[], int size) {
    for (int i = 0; i < size - 1; i++) {
        int swaps = 0; // лічильник обмінів
        for (int j = 0; j < size - 1 - i; j++) {
            if (arr[j] > arr[j + 1]) {
                int tmp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = tmp;
                swaps++;
            }
        }
        cout << "Після кроку " << i + 1 << " (обмінів: " << swaps << "): ";
        for (int b = 0; b < size; b++) cout << arr[b] << " ";
        cout << endl;
    }
    // виведення відсортованого масиву
    cout << "Відсортований масив: ";
    for (int i = 0; i < size; i++) cout << arr[i] << " ";
    cout << endl;
}

// Функція сортування вставками
void InsertionSort(int arr[], int size) {
    for (int i = 1; i < size; i++) {
        int key = arr[i];
        int j = i - 1;
        int shifts = 0; // лічильник зсувів (або "дій")

        while (j >= 0 && arr[j] > key) {
            arr[j + 1] = arr[j];
            j--;
            shifts++;
        }
        arr[j + 1] = key;

        // виведення проміжного стану масиву
        cout << "Після кроку " << i << " (зсувів: " << shifts << "): ";
        for (int b = 0; b < size; b++) cout << arr[b] << " ";
        cout << endl;
    }

    // виведення відсортованого масиву
    cout << "Відсортований масив: ";
    for (int i = 0; i < size; i++) cout << arr[i] << " ";
    cout << endl;
}

//Двійковий(бінарний) пошук
void BinarySearch(int arr[], int size) {
    int key;
    cout << "Введіть число, яке хочете знайти: ";
    cin >> key;
    int left = 0;
    int right = size - 1;
    while (left <= right) {
        int mid = left + (right - left) / 2;
        if (arr[mid] == key) {
            cout << "Число " << key << " знайдено на позиції " << mid << endl;
            return;
        }
        else if (arr[mid] < key) {
            left = mid + 1;
        }
        else {
            right = mid - 1;
        }
    }
    cout << "Число " << key << " не знайдено" << endl;
}


int main() {
    SetConsoleOutputCP(1251);
    SetConsoleCP(1251);

    srand(static_cast<unsigned>(time(nullptr)));

    int arr1[N];
	int arr2[N];

    // заповнюємо масив випадковими числами
    cout << "Масив 1: ";
    for (int i = 0; i < N; i++) {
        arr1[i] = rand() % 100;
        cout << arr1[i] << " ";
    }
    cout << endl;
	cout << "Масив 2: ";
    for (int i = 0; i < N; i++) {
        arr2[i] = rand() % 100;
        cout << arr2[i] << " ";
    }

    // виклики функцій
    cout << "\tЛінійний пошук" << endl;
    LinearSearch(arr1, N);
	cout << endl;
    LinearSearch(arr2, N);


    cout << "\tСортування бульбашкою" << endl;
    BubbleSort(arr1, N);

    cout << "\tСортування вставками" << endl;
    InsertionSort(arr2, N);

	cout << "\tДвійковий пошук" << endl;
	BinarySearch(arr1, N);
    cout << endl;
	BinarySearch(arr2, N);

    return 0;
}
