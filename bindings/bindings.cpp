#include <pybind11/pybind11.h>
#include <torch/csrc/utils/pybind.h>

#include "../include/double_tensor.h"

namespace py = pybind11;

PYBIND11_MODULE(example, m)
{
    py::class_<Double_tensor>(m, "Double_tensor")
        .def(py::init<>())
        .def("multiply", &Double_tensor::multiply);
}