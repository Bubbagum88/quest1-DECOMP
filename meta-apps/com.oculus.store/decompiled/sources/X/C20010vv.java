package X;

import java.lang.ref.WeakReference;

/* renamed from: X.0vv, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C20010vv extends AbstractC19920vm {
    public static WeakReference<C19760vW> A00 = new WeakReference<>(null);

    public static synchronized C19760vW A00() {
        C19760vW c19760vWA00;
        c19760vWA00 = A00.get();
        if (c19760vWA00 == null) {
            c19760vWA00 = AbstractC19380uq.A00();
            A00 = new WeakReference<>(c19760vWA00);
        }
        return c19760vWA00;
    }

    @Override // X.InterfaceC20110w7
    public final Integer A9Q() {
        return C1VU.A0C;
    }

    @Override // X.InterfaceC20110w7
    public final boolean A9j() {
        return true;
    }
}
