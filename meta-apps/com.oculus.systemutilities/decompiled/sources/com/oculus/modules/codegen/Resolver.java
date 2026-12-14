package com.oculus.modules.codegen;

/* loaded from: classes.dex */
public interface Resolver<T> {
    void reject(Throwable th);

    void resolve(T t);
}
