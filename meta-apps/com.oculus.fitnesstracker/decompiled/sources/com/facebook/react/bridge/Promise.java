package com.facebook.react.bridge;

/* loaded from: classes.dex */
public interface Promise {
    @Deprecated
    void reject(String str);

    void reject(String str, String str2);

    void reject(String str, Throwable th);

    void reject(Throwable th);

    void resolve(Object obj);
}
