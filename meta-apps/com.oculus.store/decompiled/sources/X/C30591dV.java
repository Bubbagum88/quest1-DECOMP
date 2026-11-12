package X;

import java.security.GeneralSecurityException;

/* renamed from: X.1dV, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C30591dV {
    public final C2VW A00;

    public C30591dV(C2VW val) {
        this.A00 = val;
    }

    public static C30591dV A00(C2Wd val) throws GeneralSecurityException {
        C2VX c2vxA04 = val.A04();
        C2V2 c2v2 = (C2V2) c2vxA04.A0B(C1VU.A0W);
        if (!c2v2.A01.equals(c2vxA04)) {
            c2v2.A03();
            MessageType messagetype = c2v2.A00;
            C48642Us.A02.A00(messagetype.getClass()).ACg(messagetype, c2vxA04);
        }
        return new C30591dV((C2VW) c2v2);
    }
}
