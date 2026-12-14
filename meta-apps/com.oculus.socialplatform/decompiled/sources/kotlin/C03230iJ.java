package kotlin;

import java.util.concurrent.atomic.AtomicBoolean;

/* renamed from: X.0iJ, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C03230iJ<T> extends AtomicBoolean implements InterfaceC067413f {
    public static final long serialVersionUID = 7514387411091976596L;
    public final InterfaceC067813q<? super T> downstream;
    public final C0B1<T> parent;

    @Override // kotlin.InterfaceC067413f
    public final void dispose() {
        if (compareAndSet(false, true)) {
            this.parent.A0J(this);
        }
    }

    public C03230iJ(InterfaceC067813q<? super T> interfaceC067813q, C0B1<T> c0b1) {
        this.downstream = interfaceC067813q;
        this.parent = c0b1;
    }
}
