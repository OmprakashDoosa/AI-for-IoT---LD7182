#pragma once
#include <cstdarg>
namespace Eloquent {
    namespace ML {
        namespace Port {
            class DecisionTree {
                public:
                    /**
                    * Predict class for features vector
                    */
                    int predict(float *x) {
                        if (x[2] <= 5540547.0) {
                            if (x[0] <= 76.5) {
                                if (x[3] <= 5138731.5) {
                                    if (x[2] <= 5020263.0) {
                                        if (x[3] <= 4820171.0) {
                                            return 2;
                                        }

                                        else {
                                            return 1;
                                        }
                                    }

                                    else {
                                        if (x[2] <= 5293973.5) {
                                            return 2;
                                        }

                                        else {
                                            return 2;
                                        }
                                    }
                                }

                                else {
                                    if (x[2] <= 5267952.5) {
                                        if (x[1] <= 1856607.0) {
                                            return 1;
                                        }

                                        else {
                                            return 2;
                                        }
                                    }

                                    else {
                                        if (x[3] <= 5830864.0) {
                                            return 2;
                                        }

                                        else {
                                            return 2;
                                        }
                                    }
                                }
                            }

                            else {
                                if (x[0] <= 94.5) {
                                    if (x[3] <= 5089289.5) {
                                        if (x[2] <= 4976941.5) {
                                            return 1;
                                        }

                                        else {
                                            return 2;
                                        }
                                    }

                                    else {
                                        if (x[1] <= 1944381.5) {
                                            return 0;
                                        }

                                        else {
                                            return 1;
                                        }
                                    }
                                }

                                else {
                                    if (x[0] <= 97.5) {
                                        if (x[3] <= 5009213.0) {
                                            return 1;
                                        }

                                        else {
                                            return 0;
                                        }
                                    }

                                    else {
                                        if (x[1] <= 2129675.0) {
                                            return 0;
                                        }

                                        else {
                                            return 0;
                                        }
                                    }
                                }
                            }
                        }

                        else {
                            if (x[3] <= 6061261.5) {
                                if (x[2] <= 5776373.5) {
                                    if (x[1] <= 1988249.5) {
                                        if (x[1] <= 1821608.0) {
                                            return 0;
                                        }

                                        else {
                                            return 0;
                                        }
                                    }

                                    else {
                                        if (x[3] <= 5935422.5) {
                                            return 0;
                                        }

                                        else {
                                            return 1;
                                        }
                                    }
                                }

                                else {
                                    if (x[3] <= 6027366.5) {
                                        if (x[1] <= 2806329.5) {
                                            return 0;
                                        }

                                        else {
                                            return 0;
                                        }
                                    }

                                    else {
                                        if (x[2] <= 5866119.0) {
                                            return 1;
                                        }

                                        else {
                                            return 0;
                                        }
                                    }
                                }
                            }

                            else {
                                if (x[1] <= 2157853.5) {
                                    if (x[0] <= 75.5) {
                                        if (x[3] <= 6336079.0) {
                                            return 1;
                                        }

                                        else {
                                            return 0;
                                        }
                                    }

                                    else {
                                        if (x[2] <= 5956875.0) {
                                            return 0;
                                        }

                                        else {
                                            return 0;
                                        }
                                    }
                                }

                                else {
                                    if (x[0] <= 101.5) {
                                        if (x[3] <= 6097996.5) {
                                            return 1;
                                        }

                                        else {
                                            return 1;
                                        }
                                    }

                                    else {
                                        if (x[1] <= 2690873.0) {
                                            return 0;
                                        }

                                        else {
                                            return 1;
                                        }
                                    }
                                }
                            }
                        }
                    }

                protected:
                };
            }
        }
    }


Eloquent::ML::Port::DecisionTree clf;