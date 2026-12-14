package com.google.common.util.concurrent;

import X.AbstractC001501v;

/* loaded from: classes.dex */
public final class SettableFuture extends AbstractC001501v {
    public static SettableFuture create() {
        return new SettableFuture();
    }

    @Override // X.AnonymousClass045
    public boolean set(Object obj) {
        return super.set(obj);
    }

    @Override // X.AnonymousClass045
    public boolean setException(Throwable th) {
        return super.setException(th);
    }

    @Override // X.AnonymousClass045
    public boolean setFuture(ListenableFuture listenableFuture) {
        return super.setFuture(listenableFuture);
    }
}
