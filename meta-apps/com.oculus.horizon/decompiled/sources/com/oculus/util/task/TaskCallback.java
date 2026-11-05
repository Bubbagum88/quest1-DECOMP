package com.oculus.util.task;

import com.oculus.http.core.base.ApiError;
import com.oculus.http.core.base.ValidatableApiResponse;
import kotlin.C08661In;
import retrofit.Callback;
import retrofit.RetrofitError;
import retrofit.client.Response;

/* loaded from: classes2.dex */
public class TaskCallback<T> implements Callback<T> {
    public final C08661In<T> mCompletionSource = C08661In.A01();

    public static class Error extends Exception {
        public final ApiError apiError;

        public Error(ApiError apiError) {
            this.apiError = apiError;
        }
    }

    @Override // retrofit.Callback
    public final void failure(RetrofitError retrofitError) {
        this.mCompletionSource.A03(new Error(new ApiError(retrofitError)));
    }

    @Override // retrofit.Callback
    public final void success(T t, Response response) {
        if (t instanceof ValidatableApiResponse) {
            try {
                ((ValidatableApiResponse) t).validate();
            } catch (RuntimeException e) {
                this.mCompletionSource.A03(new Error(new ApiError(ApiError.Type.VALIDATIION_ERROR, e)));
                return;
            }
        }
        this.mCompletionSource.A04(t);
    }
}
