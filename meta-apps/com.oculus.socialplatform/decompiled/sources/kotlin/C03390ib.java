package kotlin;

import java.util.concurrent.atomic.AtomicReference;

/* renamed from: X.0ib, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C03390ib<T> extends AtomicReference<Object> implements InterfaceC067413f {
    public static final long serialVersionUID = -1100270633763673112L;
    public final InterfaceC068013t<? super T> child;

    public C03390ib(InterfaceC068013t<? super T> interfaceC068013t) {
        this.child = interfaceC068013t;
    }

    @Override // kotlin.InterfaceC067413f
    public final void dispose() {
        Object andSet = getAndSet(this);
        if (andSet == null || andSet == this) {
            return;
        }
        ((C03380ia) andSet).A00(this);
    }
}
