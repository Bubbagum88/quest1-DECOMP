package X;

import java.util.Arrays;
import java.util.List;

/* renamed from: X.1QH, reason: invalid class name */
/* loaded from: classes.dex */
public final class C1QH {
    public final C1QN A00;
    public final List<C1Po> A01;
    public final C1Pp A02;
    public final C12720hK A03;
    public final String A04;
    public final String A05;
    public final boolean A06;

    public C1QH(C1QN c1qn, C1Pp c1Pp, C12720hK c12720hK, String str, String str2, List list, boolean z) {
        C12060fs.A0T(str, str2);
        C12060fs.A0P(list, 4);
        C12060fs.A0P(c1Pp, 5);
        C12060fs.A0P(c1qn, 6);
        this.A04 = str;
        this.A05 = str2;
        this.A06 = z;
        this.A03 = c12720hK;
        this.A01 = list;
        this.A02 = c1Pp;
        this.A00 = c1qn;
    }

    public final boolean equals(Object obj) {
        if (this != obj) {
            if (getClass().equals(AnonymousClass002.A0e(obj))) {
                C12060fs.A0Y(obj, "null cannot be cast to non-null type androidx.appfunctions.metadata.AppFunctionMetadata");
                C1QH c1qh = (C1QH) obj;
                if (!this.A04.equals(c1qh.A04) || this.A06 != c1qh.A06 || !this.A05.equals(c1qh.A05) || !C12060fs.areEqual(this.A03, c1qh.A03) || !this.A01.equals(c1qh.A01) || !this.A02.equals(c1qh.A02) || !this.A00.equals(c1qh.A00)) {
                }
            }
            return false;
        }
        return true;
    }

    public final int hashCode() {
        return Arrays.hashCode(new Object[]{Boolean.valueOf(this.A06), this.A04, this.A05, this.A03, this.A01, this.A02, this.A00, "", null});
    }

    public final String toString() {
        StringBuilder sbA0o = AnonymousClass000.A0o("AppFunctionMetadata(");
        sbA0o.append(AbstractC10410d4.A0O("id='", this.A04, "', "));
        sbA0o.append(AbstractC10410d4.A0O("packageName='", this.A05, "', "));
        StringBuilder sbA0o2 = AnonymousClass000.A0o("isEnabled=");
        sbA0o2.append(this.A06);
        sbA0o2.append(", ");
        AnonymousClass001.A1L(sbA0o, sbA0o2);
        StringBuilder sbA0o3 = AnonymousClass000.A0o("schema=");
        sbA0o3.append(this.A03);
        sbA0o3.append(", ");
        AnonymousClass001.A1L(sbA0o, sbA0o3);
        StringBuilder sbA0o4 = AnonymousClass000.A0o("parameters=");
        sbA0o4.append(this.A01);
        sbA0o4.append(", ");
        AnonymousClass001.A1L(sbA0o, sbA0o4);
        StringBuilder sbA0o5 = AnonymousClass000.A0o("response=");
        sbA0o5.append(this.A02);
        sbA0o5.append(", ");
        AnonymousClass001.A1L(sbA0o, sbA0o5);
        StringBuilder sbA0o6 = AnonymousClass000.A0o("components=");
        sbA0o6.append(this.A00);
        AnonymousClass001.A1L(sbA0o, sbA0o6);
        AbstractC10410d4.A0i("description=", "", sbA0o);
        return AnonymousClass003.A0e(AnonymousClass001.A0f(null, AnonymousClass000.A0o("deprecation=")), sbA0o);
    }
}
