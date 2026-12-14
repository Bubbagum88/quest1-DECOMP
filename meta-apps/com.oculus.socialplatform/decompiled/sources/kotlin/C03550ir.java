package kotlin;

import java.util.concurrent.atomic.AtomicReference;

/* renamed from: X.0ir, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C03550ir<R> extends AtomicReference<InterfaceC067413f> implements InterfaceC068013t<R> {
    public static final long serialVersionUID = 2620149119579502636L;
    public final InterfaceC068013t<? super R> downstream;
    public final C03540iq<?, R> parent;

    @Override // kotlin.InterfaceC068013t
    public final void onComplete() {
        C03540iq<?, R> c03540iq = this.parent;
        c03540iq.active = false;
        c03540iq.A00();
    }

    @Override // kotlin.InterfaceC068013t
    public final void onError(Throwable th) {
        C03540iq<?, R> c03540iq = this.parent;
        if (!c03540iq.error.A01(th)) {
            C12U.A07(th);
            return;
        }
        if (!c03540iq.tillTheEnd) {
            c03540iq.upstream.dispose();
        }
        c03540iq.active = false;
        c03540iq.A00();
    }

    @Override // kotlin.InterfaceC068013t
    public final void onNext(R r) {
        this.downstream.onNext(r);
    }

    public C03550ir(InterfaceC068013t<? super R> interfaceC068013t, C03540iq<?, R> c03540iq) {
        this.downstream = interfaceC068013t;
        this.parent = c03540iq;
    }

    @Override // kotlin.InterfaceC068013t
    public final void onSubscribe(InterfaceC067413f interfaceC067413f) {
        EnumC04080jn.replace(this, interfaceC067413f);
    }
}
