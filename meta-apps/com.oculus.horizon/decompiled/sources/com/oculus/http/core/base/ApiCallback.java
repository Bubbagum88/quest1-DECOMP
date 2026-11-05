package com.oculus.http.core.base;

import com.google.common.base.Preconditions;
import com.oculus.http.core.base.ApiError;
import retrofit.Callback;
import retrofit.RetrofitError;
import retrofit.client.Response;

/* loaded from: classes2.dex */
public abstract class ApiCallback<T> implements Callback<T> {
    public ApiError mError;
    public boolean mIsComplete = false;
    public boolean mIsPaused = false;
    public T mResponse;

    public abstract void onError(ApiError apiError);

    public abstract void onResponse(T t);

    public void pause() {
        this.mIsPaused = true;
    }

    private void handleError() {
        onError(this.mError);
    }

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
        handleError();
    }

    public void resume() {
        if (this.mIsComplete) {
            return;
        }
        if (this.mResponse == null && this.mError == null) {
            this.mIsPaused = false;
            return;
        }
        Preconditions.checkArgument(this.mIsPaused);
        this.mIsComplete = true;
        T t = this.mResponse;
        if (t != null) {
            onResponse(t);
        } else {
            handleError();
        }
    }

    @Override // retrofit.Callback
    public final void success(T t, Response response) {
        if (this.mIsComplete) {
            return;
        }
        if (t instanceof ValidatableApiResponse) {
            try {
                ((ValidatableApiResponse) t).validate();
            } catch (RuntimeException e) {
                this.mError = new ApiError(ApiError.Type.VALIDATIION_ERROR, e);
                if (this.mIsPaused) {
                    return;
                }
                this.mIsComplete = true;
                handleError();
                return;
            }
        }
        this.mResponse = t;
        if (this.mIsPaused) {
            return;
        }
        this.mIsComplete = true;
        onResponse(t);
    }

    public boolean isComplete() {
        return this.mIsComplete;
    }

    public boolean isPaused() {
        return this.mIsPaused;
    }
}
