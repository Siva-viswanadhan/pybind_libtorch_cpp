#include "../include/double_tensor.h"
#include <torch/torch.h> 



torch::Tensor Double_tensor::multiply(torch::Tensor input){

    return torch::mul(input,2);
}