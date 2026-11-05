package com.oculus.horizon.api;

import com.oculus.http.core.base.ApiCallback;
import com.oculus.http.core.base.ApiError;
import kotlin.C08661In;
import kotlin.C1Ik;

/* loaded from: classes2.dex */
public class ApiTaskCallback<T> extends ApiCallback<T> {
    public final C08661In<T> mCompletionSource = C08661In.A01();

    public C1Ik<T> getTask() {
        return this.mCompletionSource.A00;
    }

    @Override // com.oculus.http.core.base.ApiCallback
    public void onError(ApiError apiError) {
        this.mCompletionSource.A03(apiError);
    }

    @Override // com.oculus.http.core.base.ApiCallback
    public void onResponse(T t) {
        this.mCompletionSource.A04(t);
    }
}
