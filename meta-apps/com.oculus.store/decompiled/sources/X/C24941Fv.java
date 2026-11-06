package X;

import java.util.Iterator;

/* renamed from: X.1Fv, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C24941Fv {
    public EnumC24911Fr A00 = EnumC24911Fr.A02;
    public final C25121Ha A01;

    public C24941Fv(C25121Ha c25121Ha) {
        this.A01 = c25121Ha;
    }

    public final void A00(C1H7 c1h7) {
        if (c1h7 != null) {
            int iOrdinal = this.A00.ordinal();
            if (iOrdinal == 2) {
                C25121Ha c25121Ha = this.A01;
                c25121Ha.A00("ReactContext.onHostPause()", null);
                c1h7.A08();
                c25121Ha.A00("ReactContext.onHostDestroy()", null);
            } else if (iOrdinal == 1) {
                this.A01.A00("ReactContext.onHostDestroy()", null);
            }
            InterfaceC16980pn interfaceC16980pn = AnonymousClass075.A00;
            c1h7.A06 = EnumC24911Fr.A02;
            Iterator<InterfaceC25191Hl> it = c1h7.A0A.iterator();
            while (it.hasNext()) {
                try {
                    it.next().onHostDestroy();
                } catch (RuntimeException e) {
                    c1h7.A0F(e);
                }
            }
            c1h7.A07 = null;
        }
        this.A00 = EnumC24911Fr.A02;
    }
}
