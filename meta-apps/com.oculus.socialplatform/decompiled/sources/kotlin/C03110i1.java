package kotlin;

import java.util.concurrent.atomic.AtomicReference;

/* renamed from: X.0i1, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C03110i1<T> extends AtomicReference<InterfaceC067413f> implements InterfaceC067813q<T> {
    public static final long serialVersionUID = 3323743579927613702L;
    public final int index;
    public final C0i2<T, ?> parent;

    @Override // kotlin.InterfaceC067813q
    public final void onError(Throwable th) {
        this.parent.A00(th, this.index);
    }

    @Override // kotlin.InterfaceC067813q
    public final void onSuccess(T t) {
        C0i2<T, ?> c0i2 = this.parent;
        c0i2.values[this.index] = t;
        if (c0i2.decrementAndGet() == 0) {
            try {
                Object apply = c0i2.zipper.apply(c0i2.values);
                C13F.A04(apply, "The zipper returned a null value");
                c0i2.downstream.onSuccess(apply);
            } catch (Throwable th) {
                C067013a.A01(th);
                c0i2.downstream.onError(th);
            }
        }
    }

    public C03110i1(C0i2<T, ?> c0i2, int i) {
        this.parent = c0i2;
        this.index = i;
    }

    @Override // kotlin.InterfaceC067813q
    public final void onSubscribe(InterfaceC067413f interfaceC067413f) {
        EnumC04080jn.setOnce(this, interfaceC067413f);
    }
}
