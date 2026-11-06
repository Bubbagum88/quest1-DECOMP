package com.oculus.http.core.base;

import retrofit.RetrofitError;

/* loaded from: classes2.dex */
public final class ApiException extends Exception {
    public final ApiError mApiError;

    public ApiException(ApiError apiError, RetrofitError retrofitError) {
        super(retrofitError.getMessage(), retrofitError);
        this.mApiError = apiError;
    }
}
