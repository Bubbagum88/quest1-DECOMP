package kotlin;

import java.util.concurrent.CountDownLatch;

/* renamed from: X.0jQ, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C03890jQ<T> extends CountDownLatch implements InterfaceC067813q<T>, AnonymousClass145, AnonymousClass140<T> {
    public InterfaceC067413f A00;
    public T A01;
    public Throwable A02;
    public volatile boolean A03;

    public C03890jQ() {
        super(1);
    }

    @Override // kotlin.InterfaceC067813q
    public final void onError(Throwable th) {
        this.A02 = th;
        countDown();
    }

    @Override // kotlin.InterfaceC067813q
    public final void onSubscribe(InterfaceC067413f interfaceC067413f) {
        this.A00 = interfaceC067413f;
        if (this.A03) {
            interfaceC067413f.dispose();
        }
    }

    @Override // kotlin.InterfaceC067813q
    public final void onSuccess(T t) {
        this.A01 = t;
        countDown();
    }

    @Override // kotlin.AnonymousClass145
    public final void onComplete() {
        countDown();
    }
}
