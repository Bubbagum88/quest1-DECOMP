package X;

import java.io.EOFException;
import java.util.Collections;
import java.util.List;

/* renamed from: X.1KD, reason: invalid class name */
/* loaded from: classes.dex */
public final class C1KD extends C1KE {
    public long A00 = -1;
    public final List<C1KC> A01;
    public final C12470gv A02;
    public final C1L8 A03;
    public final C12470gv A04;
    public static final C12470gv A08 = C12470gv.A00("multipart/mixed");
    public static final C12470gv A05 = C12470gv.A00("multipart/alternative");
    public static final C12470gv A06 = C12470gv.A00("multipart/digest");
    public static final C12470gv A09 = C12470gv.A00("multipart/parallel");
    public static final C12470gv A07 = C12470gv.A00("multipart/form-data");
    public static final byte[] A0A = {58, 32};
    public static final byte[] A0B = {13, 10};
    public static final byte[] A0C = {45, 45};

    /* JADX WARN: Incorrect types in method signature: (LX/1L8;LX/0gv;Ljava/util/List<LX/1KC;>;)V */
    public C1KD(List list, C12470gv c12470gv, C1L8 c1l8) {
        this.A03 = c1l8;
        this.A04 = c12470gv;
        StringBuilder sbA0l = AnonymousClass000.A0l();
        sbA0l.append(c12470gv);
        sbA0l.append("; boundary=");
        this.A02 = C12470gv.A00(AnonymousClass000.A0i(c1l8.A02(), sbA0l));
        byte[] bArr = AbstractC25731Ku.A07;
        this.A01 = Collections.unmodifiableList(AnonymousClass000.A0v(list));
    }

    /* JADX WARN: Multi-variable type inference failed */
    public static long A00(C1KD c1kd, C1KI c1ki, boolean z) throws EOFException {
        C26051Mc c26051Mc;
        if (z) {
            c1ki = new C26051Mc();
            c26051Mc = c1ki;
        } else {
            c26051Mc = 0;
        }
        List<C1KC> list = c1kd.A01;
        int size = list.size();
        long j = 0;
        for (int i = 0; i < size; i++) {
            C1KC c1kc = list.get(i);
            C1K1 c1k1 = c1kc.A00;
            C1KE c1ke = c1kc.A01;
            c1ki.AOO(A0C);
            c1ki.AON(c1kd.A03);
            byte[] bArr = A0B;
            c1ki.AOO(bArr);
            int length = c1k1.A00.length / 2;
            for (int i2 = 0; i2 < length; i2++) {
                String[] strArr = c1k1.A00;
                int i3 = i2 * 2;
                c1ki.AOa(strArr[i3]);
                c1ki.AOO(A0A);
                c1ki.AOa(strArr[i3 + 1]);
                c1ki.AOO(bArr);
            }
            C12470gv c12470gvA03 = c1ke.A03();
            if (c12470gvA03 != null) {
                c1ki.AOa("Content-Type: ");
                c1ki.AOa(c12470gvA03.toString());
                c1ki.AOO(bArr);
            }
            long jA02 = c1ke.A02();
            if (jA02 != -1) {
                c1ki.AOa("Content-Length: ");
                c1ki.AOS(jA02);
                c1ki.AOO(bArr);
            } else if (z) {
                c26051Mc.AMq(c26051Mc.A00);
                return -1L;
            }
            c1ki.AOO(bArr);
            if (z) {
                j += jA02;
            } else {
                c1ke.A04(c1ki);
            }
            c1ki.AOO(bArr);
        }
        byte[] bArr2 = A0C;
        c1ki.AOO(bArr2);
        c1ki.AON(c1kd.A03);
        c1ki.AOO(bArr2);
        c1ki.AOO(A0B);
        if (!z) {
            return j;
        }
        long j2 = c26051Mc.A00;
        long j3 = j + j2;
        c26051Mc.AMq(j2);
        return j3;
    }
}
