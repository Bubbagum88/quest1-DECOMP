package kotlin;

import java.util.concurrent.Callable;

/* renamed from: X.0ja, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class CallableC03980ja<T, U> implements Callable<U>, C13M<T, U> {
    public final U A00;

    public CallableC03980ja(U u) {
        this.A00 = u;
    }

    @Override // java.util.concurrent.Callable
    public final U call() throws Exception {
        return this.A00;
    }

    @Override // kotlin.C13M
    public final U apply(T t) throws Exception {
        return this.A00;
    }
}
