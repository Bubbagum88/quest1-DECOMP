package com.oculus.http.core.base;

import retrofit.RetrofitError;

/* loaded from: classes.dex */
public final class ApiException extends Exception {
    private final ApiError mApiError;

    public ApiException(RetrofitError retrofitError, ApiError apiError) {
        super(retrofitError.getMessage(), retrofitError);
        this.mApiError = apiError;
    }
}
