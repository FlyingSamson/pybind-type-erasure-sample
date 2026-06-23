# Pybind11 bindings for type-erased classes

This is a small sample project demonstrating how to wrap a type-erased class using pybind11 in such a way that one can register specific classes that adhere to the type-erased interface in other python modules and then pass them to functions expecting an object of the type-erased type.

Build using
```
$> cmake -B build -S .
$> cmake --build build -j
```

No external libraries are required (pybind11 is pulled in using fetchContent).

Then run the example script:
```
$> PYTHONPATH="build/src/shape_lib/python:build/src/external_component/python:${PYTHONPATH}" python3 example_usage.py
```