package com.facebook.inject;

import javax.inject.Provider;

/* loaded from: classes.dex */
public interface Lazy<T> extends Provider<T> {
    @Override // javax.inject.Provider
    T get();
}
