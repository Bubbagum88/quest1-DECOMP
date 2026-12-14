package kotlin;

import java.util.concurrent.atomic.AtomicReference;

/* renamed from: X.0jo, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C04090jo extends AtomicReference<C13R> implements InterfaceC067413f {
    public static final long serialVersionUID = 5718521705281392066L;

    @Override // kotlin.InterfaceC067413f
    public final void dispose() {
        C13R andSet;
        if (get() == null || (andSet = getAndSet(null)) == null) {
            return;
        }
        try {
            andSet.cancel();
        } catch (Exception e) {
            C067013a.A01(e);
            C12U.A07(e);
        }
    }

    public C04090jo(C13R c13r) {
        super(c13r);
    }
}
