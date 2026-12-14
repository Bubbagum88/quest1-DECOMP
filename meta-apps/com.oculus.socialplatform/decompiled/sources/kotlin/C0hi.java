package kotlin;

import java.util.concurrent.atomic.AtomicBoolean;

/* renamed from: X.0hi, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0hi<T> extends AtomicBoolean implements InterfaceC067413f {
    public static final long serialVersionUID = 3562861878281475070L;
    public final InterfaceC068013t<? super T> downstream;
    public final C04O<T> parent;

    @Override // kotlin.InterfaceC067413f
    public final void dispose() {
        if (compareAndSet(false, true)) {
            this.parent.A0U(this);
        }
    }

    public C0hi(InterfaceC068013t<? super T> interfaceC068013t, C04O<T> c04o) {
        this.downstream = interfaceC068013t;
        this.parent = c04o;
    }
}
