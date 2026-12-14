package X;

/* renamed from: X.1Gu, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public abstract class AbstractC14731Gu extends AbstractC14781Gz {
    public int A00;
    public int A01;
    public String A02;
    public C04O[] A03;

    public AbstractC14731Gu() {
        this.A03 = null;
        this.A01 = 0;
    }

    /* JADX WARN: Code restructure failed: missing block: B:34:0x004b, code lost:
    
        if (r7 == null) goto L22;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public void setPathData(X.C04O[] r7) {
        /*
            r6 = this;
            X.04O[] r4 = r6.A03
            if (r4 == 0) goto L4b
            if (r7 == 0) goto L4d
            int r5 = r4.length
            int r3 = r7.length
            if (r5 != r3) goto L51
            r2 = 0
        Lb:
            if (r2 >= r5) goto L26
            r0 = r4[r2]
            char r1 = r0.A00
            r0 = r7[r2]
            char r0 = r0.A00
            if (r1 != r0) goto L51
            r0 = r4[r2]
            float[] r0 = r0.A01
            int r1 = r0.length
            r0 = r7[r2]
            float[] r0 = r0.A01
            int r0 = r0.length
            if (r1 != r0) goto L51
            int r2 = r2 + 1
            goto Lb
        L26:
            r5 = 0
        L27:
            if (r5 >= r3) goto L50
            r1 = r4[r5]
            r0 = r7[r5]
            char r0 = r0.A00
            r1.A00 = r0
            r2 = 0
        L32:
            r0 = r7[r5]
            float[] r0 = r0.A01
            int r0 = r0.length
            if (r2 >= r0) goto L48
            r0 = r4[r5]
            float[] r1 = r0.A01
            r0 = r7[r5]
            float[] r0 = r0.A01
            r0 = r0[r2]
            r1[r2] = r0
            int r2 = r2 + 1
            goto L32
        L48:
            int r5 = r5 + 1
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
            X.04O[] r4 = new X.C04O[r3]
            r2 = 0
        L55:
            if (r2 >= r3) goto L4e
            r1 = r7[r2]
            X.04O r0 = new X.04O
            r0.<init>(r1)
            r4[r2] = r0
            int r2 = r2 + 1
            goto L55
        */
        throw new UnsupportedOperationException("Method not decompiled: X.AbstractC14731Gu.setPathData(X.04O[]):void");
    }

    public C04O[] getPathData() {
        return this.A03;
    }

    public String getPathName() {
        return this.A02;
    }

    public AbstractC14731Gu(AbstractC14731Gu abstractC14731Gu) {
        C04O[] c04oArr = null;
        this.A03 = null;
        this.A01 = 0;
        this.A02 = abstractC14731Gu.A02;
        this.A00 = abstractC14731Gu.A00;
        C04O[] c04oArr2 = abstractC14731Gu.A03;
        if (c04oArr2 != null) {
            int length = c04oArr2.length;
            c04oArr = new C04O[length];
            for (int i = 0; i < length; i++) {
                c04oArr[i] = new C04O(c04oArr2[i]);
            }
        }
        this.A03 = c04oArr;
    }
}
