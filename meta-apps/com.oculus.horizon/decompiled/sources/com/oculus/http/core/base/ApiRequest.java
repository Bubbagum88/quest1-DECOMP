package com.oculus.http.core.base;

import com.facebook.annotations.OkToExtend;
import com.google.common.base.Preconditions;
import kotlin.AnonymousClass000;

@OkToExtend
/* loaded from: classes2.dex */
public class ApiRequest<T> {
    public transient ApiCallback<T> mCallback;

    public ApiCallback<T> getCallback() {
        Preconditions.checkArgument(AnonymousClass000.A1V(this.mCallback));
        return this.mCallback;
    }

    public void setCallback(ApiCallback<T> apiCallback) {
        this.mCallback = apiCallback;
    }
}
