package com.google.common.util.concurrent;

import X.C0JG;

/* loaded from: classes.dex */
public final class SettableFuture extends C0JG {
    public static SettableFuture create() {
        return new SettableFuture();
    }

    @Override // X.C0TJ
    public boolean set(Object obj) {
        return super.set(obj);
    }

    @Override // X.C0TJ
    public boolean setException(Throwable th) {
        return super.setException(th);
    }

    @Override // X.C0TJ
    public boolean setFuture(ListenableFuture listenableFuture) {
        return super.setFuture(listenableFuture);
    }
}
