package X;

import java.util.ArrayList;
import java.util.Iterator;
import java.util.List;

/* renamed from: X.1Qe, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public abstract class AbstractC16781Qe implements C1ZN {
    public C1ZO A00;
    public AbstractC16761Qc A01;
    public Object A02;
    public final List A03 = AnonymousClass000.A0i();

    public static void A00(C1ZO c1zo, AbstractC16781Qe abstractC16781Qe, Object obj) {
        List list = abstractC16781Qe.A03;
        if (list.isEmpty() || c1zo == null) {
            return;
        }
        if (obj == null || abstractC16781Qe.A02(obj)) {
            C16771Qd c16771Qd = (C16771Qd) c1zo;
            synchronized (c16771Qd.A01) {
                C1UZ c1uz = c16771Qd.A00;
                if (c1uz != null) {
                    c1uz.A5C(list);
                }
            }
            return;
        }
        C16771Qd c16771Qd2 = (C16771Qd) c1zo;
        synchronized (c16771Qd2.A01) {
            ArrayList A0i = AnonymousClass000.A0i();
            Iterator it = list.iterator();
            while (it.hasNext()) {
                String A0T = AnonymousClass000.A0T(it);
                if (c16771Qd2.A02(A0T)) {
                    C16v.A00();
                    A0i.add(A0T);
                }
            }
            C1UZ c1uz2 = c16771Qd2.A00;
            if (c1uz2 != null) {
                c1uz2.A5B(A0i);
            }
        }
    }

    public boolean A01(C16691Ny workSpec) {
        EnumC16721Pb enumC16721Pb;
        EnumC16721Pb enumC16721Pb2;
        if (this instanceof C1Qo) {
            return workSpec.A08.A07;
        }
        if (this instanceof C1Ql) {
            enumC16721Pb = workSpec.A08.A03;
            enumC16721Pb2 = EnumC16721Pb.NOT_ROAMING;
        } else if (this instanceof C1Qk) {
            enumC16721Pb = workSpec.A08.A03;
            enumC16721Pb2 = EnumC16721Pb.METERED;
        } else {
            if (!(this instanceof C16821Qm)) {
                return this instanceof C1Qp ? workSpec.A08.A04 : workSpec.A08.A05;
            }
            enumC16721Pb = workSpec.A08.A03;
            enumC16721Pb2 = EnumC16721Pb.CONNECTED;
        }
        return AnonymousClass000.A1W(enumC16721Pb, enumC16721Pb2);
    }

    public final boolean A02(Object currentValue) {
        boolean z;
        boolean z2;
        if (!(this instanceof C1Qo)) {
            if (this instanceof C1Qj) {
                C16841Ra c16841Ra = (C16841Ra) currentValue;
                return !c16841Ra.A00 || c16841Ra.A01;
            }
            if (this instanceof C1Ql) {
                C16841Ra c16841Ra2 = (C16841Ra) currentValue;
                z = true;
                if (!c16841Ra2.A00) {
                    return true;
                }
                z2 = c16841Ra2.A02;
            } else if (this instanceof C1Qk) {
                C16841Ra c16841Ra3 = (C16841Ra) currentValue;
                z = true;
                if (!c16841Ra3.A00) {
                    return true;
                }
                z2 = c16841Ra3.A01;
            } else if (this instanceof C16821Qm) {
                C16841Ra c16841Ra4 = (C16841Ra) currentValue;
                z = true;
                if (!c16841Ra4.A00) {
                    return true;
                }
                z2 = c16841Ra4.A03;
            }
            if (z2) {
                return false;
            }
            return z;
        }
        return !AnonymousClass000.A1V(currentValue);
    }

    public AbstractC16781Qe(AbstractC16761Qc tracker) {
        this.A01 = tracker;
    }
}
