package X;

import java.lang.reflect.Member;
import java.util.HashMap;

/* renamed from: X.1AG, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1AG {
    public C13901Ae A00;
    public C1AM A01;
    public C1AM A02;
    public C1AM A03;
    public C1AM A04;
    public C1AM A05;
    public C1AM A06;
    public C1AM A07;
    public C1AM A08;
    public C13981Au[] A09;
    public C13981Au[] A0A = null;
    public final C19q A0B;
    public final boolean A0C;

    public static final void A00(C1AG c1ag, C1AM c1am, C1AM c1am2, String str) {
        if (c1am2 == null || c1am2.getClass() != c1am.getClass()) {
            if (c1ag.A0C) {
                C131612a.A05((Member) c1am.A0H());
            }
        } else {
            StringBuilder A0O = AnonymousClass000.A0O("Conflicting ");
            A0O.append(str);
            A0O.append(" creators: already had ");
            A0O.append(c1am2);
            throw AnonymousClass000.A09(AnonymousClass000.A0D(c1am, ", encountered ", A0O));
        }
    }

    public final void A01(C1AM c1am, C13981Au[] c13981AuArr) {
        A00(this, c1am, this.A03, "delegate");
        this.A03 = c1am;
        this.A09 = c13981AuArr;
    }

    public final void A02(C1AM c1am, C13981Au[] c13981AuArr) {
        Object put;
        A00(this, c1am, this.A07, "property-based");
        this.A07 = c1am;
        int length = c13981AuArr.length;
        if (length > 1) {
            HashMap A0T = AnonymousClass000.A0T();
            int i = 0;
            do {
                String str = c13981AuArr[i]._propName;
                if ((str.length() != 0 || c13981AuArr[i]._injectableValueId == null) && (put = A0T.put(str, Integer.valueOf(i))) != null) {
                    StringBuilder A0O = AnonymousClass000.A0O("Duplicate creator property \"");
                    A0O.append(str);
                    A0O.append("\" (index ");
                    A0O.append(put);
                    A0O.append(" vs ");
                    A0O.append(i);
                    throw AnonymousClass000.A09(AnonymousClass000.A0G(")", A0O));
                }
                i++;
            } while (i < length);
        }
        this.A0A = c13981AuArr;
    }

    public C1AG(C19q c19q, boolean z) {
        this.A0B = c19q;
        this.A0C = z;
    }
}
