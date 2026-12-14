package kotlin;

import java.util.concurrent.atomic.AtomicReference;

/* renamed from: X.0iy, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C03620iy<R> extends AtomicReference<InterfaceC067413f> implements InterfaceC067813q<R> {
    public static final long serialVersionUID = 8042919737683345351L;
    public volatile R item;
    public final C03610ix<?, R> parent;

    @Override // kotlin.InterfaceC067813q
    public final void onError(Throwable th) {
        C03610ix<?, R> c03610ix = this.parent;
        if (!c03610ix.inner.compareAndSet(this, null) || !c03610ix.errors.A01(th)) {
            C12U.A07(th);
            return;
        }
        if (!c03610ix.delayErrors) {
            c03610ix.upstream.dispose();
            C03610ix.A00(c03610ix);
        }
        c03610ix.A01();
    }

    @Override // kotlin.InterfaceC067813q
    public final void onSuccess(R r) {
        this.item = r;
        this.parent.A01();
    }

    public C03620iy(C03610ix<?, R> c03610ix) {
        this.parent = c03610ix;
    }

    @Override // kotlin.InterfaceC067813q
    public final void onSubscribe(InterfaceC067413f interfaceC067413f) {
        EnumC04080jn.setOnce(this, interfaceC067413f);
    }
}
