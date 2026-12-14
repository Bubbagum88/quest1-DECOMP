package kotlin;

import java.lang.reflect.Member;
import java.util.HashMap;

/* renamed from: X.1BT, reason: invalid class name */
/* loaded from: classes.dex */
public final class C1BT {
    public C0Gf A00;
    public C0Ge A01;
    public C0Ge A02;
    public C0Ge A03;
    public C0Ge A04;
    public C0Ge A05;
    public C0Ge A06;
    public C0Ge A07;
    public C0Ge A08;
    public C0HX[] A09;
    public C0HX[] A0A = null;
    public final C05210pj A0B;
    public final boolean A0C;

    /* JADX WARN: Incorrect return type in method signature: <T:LX/0pk;>(TT;)TT; */
    public static void A00(C1BT c1bt, C0pk c0pk) {
        if (c1bt.A0C) {
            C1tn.A06((Member) c0pk.A0I());
        }
    }

    public static final void A01(C1BT c1bt, C0Ge c0Ge, C0Ge c0Ge2, String str) {
        if (c0Ge2 == null || c0Ge2.getClass() != c0Ge.getClass()) {
            A00(c1bt, c0Ge);
            return;
        }
        StringBuilder A0j = AnonymousClass001.A0j("Conflicting ");
        A0j.append(str);
        A0j.append(" creators: already had ");
        A0j.append(c0Ge2);
        throw AnonymousClass001.A0M(AnonymousClass001.A0V(c0Ge, ", encountered ", A0j));
    }

    public final C1BO A02(C07p c07p) {
        C0qE A03;
        C05210pj c05210pj = this.A0B;
        C05220pm c05220pm = new C05220pm(c07p, c05210pj.A08);
        C0Ge c0Ge = this.A03;
        if (c0Ge == null) {
            A03 = null;
        } else {
            C0HX[] c0hxArr = this.A09;
            int i = 0;
            if (c0hxArr != null) {
                int length = c0hxArr.length;
                int i2 = 0;
                while (true) {
                    if (i2 >= length) {
                        break;
                    }
                    if (c0hxArr[i2] == null) {
                        i = i2;
                        break;
                    }
                    i2++;
                }
            }
            A03 = c05210pj.A05().A03(c0Ge.A0X(i));
        }
        c05220pm.A0N(A03, this.A02, this.A03, this.A07, this.A09, this.A0A);
        c05220pm._fromStringCreator = this.A08;
        c05220pm._fromIntCreator = this.A05;
        c05220pm._fromLongCreator = this.A06;
        c05220pm._fromDoubleCreator = this.A04;
        c05220pm._fromBooleanCreator = this.A01;
        c05220pm._incompleteParameter = this.A00;
        return c05220pm;
    }

    public final void A03(C0Ge c0Ge, C0HX[] c0hxArr) {
        A01(this, c0Ge, this.A03, "delegate");
        this.A03 = c0Ge;
        this.A09 = c0hxArr;
    }

    public final void A04(C0Ge c0Ge, C0HX[] c0hxArr) {
        Object put;
        A01(this, c0Ge, this.A07, "property-based");
        this.A07 = c0Ge;
        int length = c0hxArr.length;
        if (length > 1) {
            HashMap A0p = AnonymousClass001.A0p();
            int i = 0;
            do {
                String A0D = c0hxArr[i].A0D();
                if ((A0D.length() != 0 || c0hxArr[i].A08() == null) && (put = A0p.put(A0D, Integer.valueOf(i))) != null) {
                    StringBuilder A0j = AnonymousClass001.A0j("Duplicate creator property \"");
                    A0j.append(A0D);
                    A0j.append("\" (index ");
                    A0j.append(put);
                    A0j.append(" vs ");
                    A0j.append(i);
                    throw AnonymousClass001.A0M(AnonymousClass001.A0Z(")", A0j));
                }
                i++;
            } while (i < length);
        }
        this.A0A = c0hxArr;
    }

    public C1BT(C05210pj c05210pj, boolean z) {
        this.A0B = c05210pj;
        this.A0C = z;
    }
}
