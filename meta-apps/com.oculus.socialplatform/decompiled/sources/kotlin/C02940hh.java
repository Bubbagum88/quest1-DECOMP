package kotlin;

import java.util.concurrent.atomic.AtomicReference;

/* renamed from: X.0hh, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C02940hh<T> extends AtomicReference<C09S<T>> implements InterfaceC067413f {
    public static final long serialVersionUID = -7650903191002190468L;
    public final InterfaceC067813q<? super T> downstream;

    @Override // kotlin.InterfaceC067413f
    public final void dispose() {
        C09S<T> andSet = getAndSet(null);
        if (andSet != null) {
            andSet.A0J(this);
        }
    }

    public C02940hh(InterfaceC067813q<? super T> interfaceC067813q, C09S<T> c09s) {
        this.downstream = interfaceC067813q;
        lazySet(c09s);
    }
}
