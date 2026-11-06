package X;

import java.util.List;
import java.util.concurrent.atomic.AtomicBoolean;

/* renamed from: X.2Tu, reason: invalid class name */
/* loaded from: classes.dex */
public final class C2Tu {
    public static C2Tu A02 = new C2Tu();
    public final List<C2U8> A01 = AnonymousClass000.A0t();
    public final AtomicBoolean A00 = AnonymousClass000.A11(true);

    public final void A00(C2U8 c2u8) {
        List<C2U8> list = this.A01;
        synchronized (list) {
            list.add(c2u8);
        }
    }
}
