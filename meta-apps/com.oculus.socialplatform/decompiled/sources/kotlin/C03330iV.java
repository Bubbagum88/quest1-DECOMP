package kotlin;

import java.util.concurrent.atomic.AtomicInteger;

/* renamed from: X.0iV, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C03330iV<T> extends AtomicInteger implements InterfaceC067413f {
    public static final long serialVersionUID = 2728361546769921047L;
    public volatile boolean cancelled;
    public final InterfaceC068013t<? super T> child;
    public Object index;
    public final C03310iT<T> parent;

    @Override // kotlin.InterfaceC067413f
    public final void dispose() {
        if (this.cancelled) {
            return;
        }
        this.cancelled = true;
        this.parent.A00(this);
    }

    /* JADX WARN: Multi-variable type inference failed */
    public C03330iV(C03310iT<T> c03310iT, InterfaceC068013t<? super T> interfaceC068013t) {
        this.parent = interfaceC068013t;
        this.child = c03310iT;
    }
}
