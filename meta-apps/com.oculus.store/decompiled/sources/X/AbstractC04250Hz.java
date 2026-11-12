package X;

import java.util.ArrayList;
import java.util.Collections;
import java.util.List;

/* renamed from: X.0Hz, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC04250Hz {
    public final long A00;
    public final long A01;
    public final long A02;
    public final long A03;
    public final C0SU A04;
    public final C0HV A05;
    public final List<C04690Ju> A06;
    public final List<C04580Jj> A07;
    public final List<C04580Jj> A08;
    public final List<C04580Jj> A09;

    /* JADX WARN: Incorrect types in method signature: (JLX/0SU;Ljava/util/List<LX/0Ju;>;LX/0I7;Ljava/util/List<LX/0Jj;>;Ljava/util/List<LX/0Jj;>;Ljava/util/List<LX/0Jj;>;)V */
    public AbstractC04250Hz(C0SU c0su, C0I7 c0i7, List list, List list2, List list3, List list4, long j) {
        C0HV c0hv;
        C0PR.A03(!list.isEmpty());
        this.A02 = j;
        this.A06 = list;
        this.A04 = c0su;
        this.A08 = list2 == null ? Collections.EMPTY_LIST : Collections.unmodifiableList(list2);
        this.A07 = list3;
        this.A09 = list4;
        if (c0i7 instanceof C04420It) {
            C04420It c04420It = (C04420It) c0i7;
            C03P c03p = c04420It.A01;
            if (c03p != null) {
                C0SU c0su2 = this.A04;
                c0hv = new C0HV(c03p.A00(c0su2.A0Y, c0su2.A05, 0L, 0L), 0L, -1L);
            } else {
                c0hv = ((C0I7) c04420It).A02;
            }
        } else {
            c0hv = c0i7.A02;
        }
        this.A05 = c0hv;
        long j2 = c0i7.A00;
        long j3 = c0i7.A01;
        this.A01 = AnonymousClass002.A0R(j2, j3);
        this.A00 = c0i7 instanceof AbstractC04410Is ? ((AbstractC04410Is) c0i7).A03 : 0L;
        this.A03 = j3;
    }

    public static C0SU A00(List list, int i) {
        return ((AbstractC04250Hz) list.get(i)).A04;
    }

    public static C0HY A01(List list) {
        return ((AbstractC04250Hz) list.get(0)).A03();
    }

    /* JADX WARN: Incorrect types in method signature: (JLX/0SU;Ljava/util/List<LX/0Ju;>;LX/0I7;Ljava/util/List<LX/0Jj;>;Ljava/util/List<LX/0Jj;>;Ljava/util/List<LX/0Jj;>;Ljava/lang/String;)LX/0Hz; */
    public static AbstractC04250Hz A02(C0SU c0su, C0I7 c0i7, String str, List list, List list2, List list3, List list4, long j) {
        if (c0i7 instanceof C0I8) {
            return new C0I2(c0su, (C0I8) c0i7, str, null, list, list2, list3, list4, j, -1L);
        }
        if (c0i7 instanceof AbstractC04410Is) {
            return new C04400Ir(c0su, (AbstractC04410Is) c0i7, list, list2, list3, list4, j);
        }
        throw AnonymousClass000.A0V("segmentBase must be of type SingleSegmentBase or MultiSegmentBase");
    }

    public final C0HY A03() {
        return this instanceof C0I2 ? ((C0I2) this).A04 : (C04400Ir) this;
    }

    public final C0HV A04() {
        if (this instanceof C0I2) {
            return ((C0I2) this).A02;
        }
        return null;
    }

    public final String A05() {
        if (this instanceof C0I2) {
            return ((C0I2) this).A05;
        }
        C04400Ir c04400Ir = (C04400Ir) this;
        if (c04400Ir instanceof C0DA) {
            return ((C0DA) c04400Ir).A00;
        }
        return null;
    }

    public final String A06() {
        return ((C04690Ju) AnonymousClass001.A0b(this.A06)).A03;
    }

    public final List<C0D2> A07() {
        if (!(this instanceof C0I0)) {
            return Collections.EMPTY_LIST;
        }
        C0I0 c0i0 = (C0I0) this;
        List<C0H8> list = c0i0.A06;
        ArrayList arrayListA0u = AnonymousClass000.A0u(list.size() + 2);
        arrayListA0u.add(new C0D2(c0i0.A03, c0i0.A02));
        for (C0H8 c0h8 : list) {
            arrayListA0u.add(new C0D2(c0h8.A01, c0h8.A00));
        }
        arrayListA0u.add(new C0D2(c0i0.A05, c0i0.A04));
        return arrayListA0u;
    }

    public final boolean A08() {
        if (this instanceof C0I2) {
            return false;
        }
        AbstractC04410Is abstractC04410Is = ((C04400Ir) this).A00;
        return (abstractC04410Is instanceof C04420It) && ((C04420It) abstractC04410Is).A00 != null;
    }
}
