#ifndef ITER_HPP
#define ITER_HPP

template <typename T>
void	iter(T *array, const size_t length, void (*f)(T &func)) {
	for (size_t i = 0; i < length; i++) {
		f(array[i]);
	}
}

// overload — for const arrays (read only)
template <typename T>
void	iter(const T *array, const size_t length, void (*f)(const T &func)) {
    for (size_t i = 0; i < length; i++)
        f(array[i]);
}

template <typename T>
void	add_3(T &n) {
	n += 3;
}

#endif