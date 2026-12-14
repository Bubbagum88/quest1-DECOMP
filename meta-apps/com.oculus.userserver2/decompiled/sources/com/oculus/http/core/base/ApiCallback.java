package com.oculus.http.core.base;

import com.oculus.http.core.base.ApiError;
import kotlin.AnonymousClass00;
import retrofit.Callback;
import retrofit.RetrofitError;
import retrofit.client.Response;

/* loaded from: classes2.dex */
public abstract class ApiCallback<T> implements Callback<T> {
    public ApiError mError;
    public boolean mIsComplete = false;
    public boolean mIsPaused = false;
    public T mResponse;

    @Override // retrofit.Callback
    public final void failure(RetrofitError retrofitError) {
        if (this.mIsComplete) {
            return;
        }
        this.mError = new ApiError(retrofitError);
        if (this.mIsPaused) {
            return;
        }
        this.mIsComplete = true;
    }

    @Override // retrofit.Callback
    public final void success(T t, Response response) {
        if (this.mIsComplete) {
            return;
        }
        if (!(t instanceof ValidatableApiResponse)) {
            this.mResponse = t;
            if (this.mIsPaused) {
                return;
            }
            this.mIsComplete = true;
            throw AnonymousClass00.A0B("onResponse");
        }
        try {
            throw AnonymousClass00.A0B("validate");
        } catch (RuntimeException e) {
            this.mError = new ApiError(ApiError.Type.VALIDATIION_ERROR, e);
            if (this.mIsPaused) {
                return;
            }
            this.mIsComplete = true;
        }
    }
}
