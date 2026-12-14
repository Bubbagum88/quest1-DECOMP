package kotlin;

/* renamed from: X.47j, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public abstract class AbstractC165647j extends AnonymousClass486 {
    public int A00;
    public int A01;
    public String A02;
    public C005006d[] A03;

    public AbstractC165647j(AbstractC165647j abstractC165647j) {
        C005006d[] c005006dArr = null;
        this.A03 = null;
        this.A01 = 0;
        this.A02 = abstractC165647j.A02;
        this.A00 = abstractC165647j.A00;
        C005006d[] c005006dArr2 = abstractC165647j.A03;
        if (c005006dArr2 != null) {
            int length = c005006dArr2.length;
            c005006dArr = new C005006d[length];
            for (int i = 0; i < length; i++) {
                c005006dArr[i] = new C005006d(c005006dArr2[i]);
            }
        }
        this.A03 = c005006dArr;
    }

    public C005006d[] getPathData() {
        return this.A03;
    }

    public String getPathName() {
        return this.A02;
    }

    /* JADX WARN: Code restructure failed: missing block: B:34:0x004b, code lost:
    
        if (r7 == null) goto L22;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public void setPathData(kotlin.C005006d[] r7) {
        /*
            r6 = this;
            X.06d[] r5 = r6.A03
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
            X.06d[] r4 = new kotlin.C005006d[r3]
            r2 = 0
        L55:
            if (r2 >= r3) goto L4e
            r1 = r7[r2]
            X.06d r0 = new X.06d
            r0.<init>(r1)
            r4[r2] = r0
            int r2 = r2 + 1
            goto L55
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.AbstractC165647j.setPathData(X.06d[]):void");
    }

    public AbstractC165647j() {
        this.A03 = null;
        this.A01 = 0;
    }
}
