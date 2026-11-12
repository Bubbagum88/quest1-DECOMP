package X;

import android.graphics.drawable.Drawable;
import java.util.concurrent.atomic.AtomicLong;

/* renamed from: X.29o, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C441829o {
    public C2AB<C2CZ> A00 = C441729n.A00;
    public InterfaceC44762Bv A01;
    public C2H8 A02;

    public final void A00(Drawable drawable, C2A2 c2a2, C2CZ c2cz, int i, long j) {
        InterfaceC44762Bv interfaceC44762Bv = this.A01;
        if (interfaceC44762Bv != null) {
            interfaceC44762Bv.AEY(drawable, c2cz, i, j);
        }
        AtomicLong atomicLong = AbstractC44642Bj.A00;
        String strA0E = AbstractC10410d4.A0E("v", j);
        this.A00.AEW(c2a2, c2cz, strA0E);
        C2H8 c2h8 = this.A02;
        if (c2h8 != null) {
            c2h8.AEW(c2a2, c2cz, strA0E);
        }
    }
}
