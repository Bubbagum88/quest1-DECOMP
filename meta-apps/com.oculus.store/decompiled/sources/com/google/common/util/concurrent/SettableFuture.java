package com.google.common.util.concurrent;

import X.AbstractC35681mf;

/* loaded from: classes.dex */
public final class SettableFuture<V> extends AbstractC35681mf<V> {
    public static <V> SettableFuture<V> create() {
        return new SettableFuture<>();
    }

    @Override // X.AbstractC35701mh
    public boolean set(V value) {
        return super.set(value);
    }

    @Override // X.AbstractC35701mh
    public boolean setException(Throwable throwable) {
        return super.setException(throwable);
    }

    @Override // X.AbstractC35701mh
    public boolean setFuture(ListenableFuture<? extends V> future) {
        return super.setFuture(future);
    }
}
