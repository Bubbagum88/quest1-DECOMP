package X;

import java.lang.annotation.Annotation;
import java.util.Arrays;
import java.util.HashMap;
import java.util.List;
import java.util.Map;
import java.util.Set;

/* renamed from: X.2Mp, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public class C46812Mp implements C2ND, InterfaceC47292Ot {
    public int A00 = -1;
    public Map<String, Integer> A01;
    public final int A02;
    public final String A03;
    public final InterfaceC16980pn A04;
    public final InterfaceC16980pn A05;
    public final InterfaceC16980pn A06;
    public final C2NC<?> A07;
    public final String[] A08;
    public final List<Annotation>[] A09;
    public final boolean[] A0A;

    public C46812Mp(String str, C2NC<?> c2nc, int i) {
        this.A03 = str;
        this.A07 = c2nc;
        this.A02 = i;
        String[] strArr = new String[i];
        for (int i2 = 0; i2 < i; i2++) {
            strArr[i2] = "[UNINITIALIZED]";
        }
        this.A08 = strArr;
        this.A09 = new List[i];
        this.A0A = new boolean[i];
        this.A01 = C13880jg.A00;
        Integer num = C1VU.A01;
        this.A05 = AbstractC36071nI.A00(num, new C1X5(this, 33));
        this.A06 = AbstractC36071nI.A00(num, new C1X5(this, 34));
        this.A04 = AbstractC36071nI.A00(num, new C1X5(this, 35));
    }

    public final void A00(String str, boolean z) {
        String[] strArr = this.A08;
        int i = this.A00 + 1;
        this.A00 = i;
        strArr[i] = str;
        this.A0A[i] = z;
        this.A09[i] = null;
        if (i == this.A02 - 1) {
            HashMap mapA0w = AnonymousClass000.A0w();
            int length = strArr.length;
            for (int i2 = 0; i2 < length; i2++) {
                mapA0w.put(strArr[i2], Integer.valueOf(i2));
            }
            this.A01 = mapA0w;
        }
    }

    @Override // X.C2ND
    public final C2ND A6r(int i) {
        return this instanceof C46822Mq ? ((C2ND[]) ((C46822Mq) this).A00.getValue())[i] : ((InterfaceC47742Qx[]) this.A05.getValue())[i].A6g();
    }

    @Override // X.C2ND
    public final String A6s(int i) {
        return this.A08[i];
    }

    @Override // X.C2ND
    public final int A6t() {
        return this.A02;
    }

    @Override // X.C2ND
    public final AbstractC30751dl A7v() {
        return this instanceof C46822Mq ? ((C46822Mq) this).A01 : C47992Ry.A00;
    }

    @Override // X.C2ND
    public final String A9e() {
        return this.A03;
    }

    @Override // X.InterfaceC47292Ot
    public final Set<String> A9f() {
        return this.A01.keySet();
    }

    @Override // X.C2ND
    public final /* synthetic */ boolean ABn() {
        return false;
    }

    public boolean equals(Object obj) {
        int i;
        if (this != obj) {
            if (obj instanceof C46812Mp) {
                C2ND c2nd = (C2ND) obj;
                if (this.A03.equals(c2nd.A9e()) && Arrays.equals((Object[]) this.A06.getValue(), (Object[]) ((C46812Mp) obj).A06.getValue()) && (i = this.A02) == c2nd.A6t()) {
                    for (int i2 = 0; i2 < i; i2++) {
                        if (C12060fs.areEqual(A6r(i2).A9e(), c2nd.A6r(i2).A9e()) && C12060fs.areEqual(A6r(i2).A7v(), c2nd.A6r(i2).A7v())) {
                        }
                    }
                }
            }
            return false;
        }
        return true;
    }

    public int hashCode() {
        return AnonymousClass001.A0B(this.A04.getValue());
    }

    public String toString() {
        return AbstractC46232Jv.A01(this);
    }
}
