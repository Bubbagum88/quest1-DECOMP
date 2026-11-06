package X;

import java.io.EOFException;
import java.util.ArrayList;
import java.util.Collections;
import java.util.List;

/* renamed from: X.1KF, reason: invalid class name */
/* loaded from: classes.dex */
public final class C1KF extends C1KE {
    public static final C12470gv A02 = C12470gv.A00("application/x-www-form-urlencoded");
    public final List<String> A00;
    public final List<String> A01;

    public C1KF(List<String> list, List<String> list2) {
        byte[] bArr = AbstractC25731Ku.A07;
        this.A00 = Collections.unmodifiableList(new ArrayList(list));
        this.A01 = Collections.unmodifiableList(new ArrayList(list2));
    }

    @Override // X.C1KE
    public final long A02() throws EOFException {
        C26051Mc c26051Mc = new C26051Mc();
        List<String> list = this.A00;
        int size = list.size();
        for (int i = 0; i < size; i++) {
            if (i > 0) {
                c26051Mc.AOR(38);
            }
            c26051Mc.AOa(list.get(i));
            c26051Mc.AOR(61);
            c26051Mc.AOa(this.A01.get(i));
        }
        long j = c26051Mc.A00;
        c26051Mc.AMq(j);
        return j;
    }

    @Override // X.C1KE
    public final C12470gv A03() {
        return A02;
    }

    @Override // X.C1KE
    public final void A04(C1KI c1ki) {
        C26051Mc c26051McA2G = c1ki.A2G();
        List<String> list = this.A00;
        int size = list.size();
        for (int i = 0; i < size; i++) {
            if (i > 0) {
                c26051McA2G.AOR(38);
            }
            c26051McA2G.AOa(list.get(i));
            c26051McA2G.AOR(61);
            c26051McA2G.AOa(this.A01.get(i));
        }
    }
}
