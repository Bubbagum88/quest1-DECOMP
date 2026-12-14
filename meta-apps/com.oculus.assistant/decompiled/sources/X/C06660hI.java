package X;

import com.facebook.assistant.oacr.OacrConstants;
import com.facebook.systrace.Systrace;
import com.facebook.systrace.SystraceMessage;

/* renamed from: X.0hI, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C06660hI implements InterfaceC02260Mg, C0MC, C0LU {
    public volatile EnumC02250Mf A00 = EnumC02250Mf.NONE;

    @Override // X.C0MC
    public final void A4L(C0MT c0mt) {
        SystraceMessage.A00(SystraceMessage.A01, OacrConstants.AUTO_SPEECH_DOMAIN, 1L).A02();
    }

    @Override // X.C0LU
    public final void A4w() {
        this.A00 = Systrace.A07(1L) ? EnumC02250Mf.FINE : EnumC02250Mf.NONE;
    }

    @Override // X.C0LU
    public final void A4x() {
        this.A00 = EnumC02250Mf.NONE;
    }

    @Override // X.InterfaceC02260Mg
    public final EnumC02250Mf A3C() {
        return this.A00;
    }

    @Override // X.C0MC
    public final void A43(C0MT c0mt) {
        String A3A = c0mt.A3A();
        int A3D = c0mt.A3D();
        C0MX A00 = SystraceMessage.A00(SystraceMessage.A00, A3A, 1L);
        boolean A3O = c0mt.A3O();
        A00.A00(A3O ? String.valueOf(c0mt.A2u()) : null, "runnable_parent");
        int A2P = c0mt.A2P();
        A00.A00(String.valueOf(A2P), "runnable_identifier");
        if (!c0mt.A3l(1)) {
            A00.A00(true, "indirect_edge");
        }
        boolean A3l = c0mt.A3l(2);
        if (A3l) {
            A00.A00(true, "manual_point");
        }
        A00.A01("app_custom_type", A3D);
        A00.A02();
        if (A3l) {
            long A2Q = c0mt.A2Q();
            Systrace.A05(A3A, (((int) (A2Q ^ (A2Q >>> 32))) * 31) + A2P);
        } else if (A3O) {
            long A2w = c0mt.A2w();
            int A2u = (((int) (A2w ^ (A2w >>> 32))) * 31) + c0mt.A2u();
            if (A2u != -1) {
                Systrace.A04(A3A, A2u);
            }
        }
    }
}
