package com.oculus.horizon.api;

import com.oculus.http.core.base.ApiCallback;
import com.oculus.http.core.base.ApiError;
import kotlin.C0HN;
import kotlin.C0HO;

/* loaded from: classes2.dex */
public class ApiTaskCallback<T> extends ApiCallback<T> {
    public final C0HO<T> mCompletionSource = new C0HO<>();

    public C0HN<T> getTask() {
        return this.mCompletionSource.A00;
    }

    @Override // com.oculus.http.core.base.ApiCallback
    public void onError(ApiError apiError) {
        this.mCompletionSource.A01(apiError);
    }

    @Override // com.oculus.http.core.base.ApiCallback
    public void onResponse(T t) {
        this.mCompletionSource.A02(t);
    }
}
