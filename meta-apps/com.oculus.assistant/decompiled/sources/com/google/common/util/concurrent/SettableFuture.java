package com.google.common.util.concurrent;

import X.C01O;

/* loaded from: classes.dex */
public final class SettableFuture extends C01O {
    public static SettableFuture create() {
        return new SettableFuture();
    }

    @Override // X.AbstractC003502h
    public boolean set(Object obj) {
        return super.set(obj);
    }

    @Override // X.AbstractC003502h
    public boolean setException(Throwable th) {
        return super.setException(th);
    }

    @Override // X.AbstractC003502h
    public boolean setFuture(ListenableFuture listenableFuture) {
        return super.setFuture(listenableFuture);
    }
}
