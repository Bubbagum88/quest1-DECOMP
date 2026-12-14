package X;

/* renamed from: X.0oI, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public abstract class AbstractC09190oI extends AbstractC09220oL {
    public int A00;
    public int A01;
    public String A02;
    public C002704s[] A03;

    public AbstractC09190oI(AbstractC09190oI abstractC09190oI) {
        C002704s[] c002704sArr = null;
        this.A03 = null;
        this.A01 = 0;
        this.A02 = abstractC09190oI.A02;
        this.A00 = abstractC09190oI.A00;
        C002704s[] c002704sArr2 = abstractC09190oI.A03;
        if (c002704sArr2 != null) {
            int length = c002704sArr2.length;
            c002704sArr = new C002704s[length];
            for (int i = 0; i < length; i++) {
                c002704sArr[i] = new C002704s(c002704sArr2[i]);
            }
        }
        this.A03 = c002704sArr;
    }

    /* JADX WARN: Code restructure failed: missing block: B:34:0x004b, code lost:
    
        if (r7 == null) goto L22;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public void setPathData(X.C002704s[] r7) {
        /*
            r6 = this;
            X.04s[] r5 = r6.A03
            if (r5 == 0) goto L4b
            if (r7 == 0) goto L4d
            int r3 = r5.length
            int r4 = r7.length
            if (r3 != r4) goto L51
            r2 = 0
        Lb:
            if (r2 >= r3) goto L26
            r0 = r5[r2]
            char r1 = r0.A00
            r0 = r7[r2]
            char r0 = r0.A00
            if (r1 != r0) goto L51
            r0 = r5[r2]
            float[] r0 = r0.A01
            int r1 = r0.length
            r0 = r7[r2]
            float[] r0 = r0.A01
            int r0 = r0.length
            if (r1 != r0) goto L51
            int r2 = r2 + 1
            goto Lb
        L26:
            r3 = 0
        L27:
            if (r3 >= r4) goto L50
            r1 = r5[r3]
            r0 = r7[r3]
            char r0 = r0.A00
            r1.A00 = r0
            r2 = 0
        L32:
            r0 = r7[r3]
            float[] r0 = r0.A01
            int r0 = r0.length
            if (r2 >= r0) goto L48
            r0 = r5[r3]
            float[] r1 = r0.A01
            r0 = r7[r3]
            float[] r0 = r0.A01
            r0 = r0[r2]
            r1[r2] = r0
            int r2 = r2 + 1
            goto L32
        L48:
            int r3 = r3 + 1
            goto L27
        L4b:
            if (r7 != 0) goto L51
        L4d:
            r4 = 0
        L4e:
            r6.A03 = r4
        L50:
            return
        L51:
            int r3 = r7.length
            X.04s[] r4 = new X.C002704s[r3]
            r2 = 0
        L55:
            if (r2 >= r3) goto L4e
            r1 = r7[r2]
            X.04s r0 = new X.04s
            r0.<init>(r1)
            r4[r2] = r0
            int r2 = r2 + 1
            goto L55
        */
        throw new UnsupportedOperationException("Method not decompiled: X.AbstractC09190oI.setPathData(X.04s[]):void");
    }

    public C002704s[] getPathData() {
        return this.A03;
    }

    public String getPathName() {
        return this.A02;
    }

    public AbstractC09190oI() {
        this.A03 = null;
        this.A01 = 0;
    }
}
