package X;

import com.facebook.redex.IDxAFactoryShape6S0000000_1;
import com.oculus.aidl.OVRServiceInterface;
import java.util.ArrayList;

/* renamed from: X.11e, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C11e extends C11U {
    public static final C12J A01 = new IDxAFactoryShape6S0000000_1(2);
    public final C130311m A00;

    @Override // X.C11U
    public final void A02(C11V c11v, Object obj) {
        if (obj == null) {
            c11v.A05();
            return;
        }
        C11U A00 = C131211w.A00(this.A00, obj.getClass());
        if (!(A00 instanceof C11e)) {
            A00.A02(c11v, obj);
            return;
        }
        C11V.A01(c11v);
        C11V.A02(c11v, "{", 3);
        C11V.A03(c11v, "}", 3, 5);
    }

    public C11e(C130311m c130311m) {
        this.A00 = c130311m;
    }

    @Override // X.C11U
    public final Object A01(C11W c11w) {
        switch (c11w.A0F().intValue()) {
            case 0:
                ArrayList A0R = AnonymousClass000.A0R();
                c11w.A0J();
                while (c11w.A0P()) {
                    A0R.add(A01(c11w));
                }
                c11w.A0L();
                return A0R;
            case 1:
            case 3:
            case 4:
            default:
                throw new IllegalStateException();
            case 2:
                C14321Ee c14321Ee = new C14321Ee();
                c11w.A0K();
                while (c11w.A0P()) {
                    c14321Ee.put(c11w.A0H(), A01(c11w));
                }
                c11w.A0M();
                return c14321Ee;
            case 5:
                return c11w.A0I();
            case OVRServiceInterface.Stub.TRANSACTION_getBaseURLEndpoint /* 6 */:
                return Double.valueOf(c11w.A0C());
            case 7:
                return Boolean.valueOf(c11w.A0Q());
            case 8:
                c11w.A0N();
                return null;
        }
    }
}
