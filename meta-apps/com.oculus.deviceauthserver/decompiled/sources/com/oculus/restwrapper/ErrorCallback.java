package com.oculus.restwrapper;

/* loaded from: classes.dex */
public interface ErrorCallback<E> {
    void call(String str, Exception exc, int i, E e);
}
