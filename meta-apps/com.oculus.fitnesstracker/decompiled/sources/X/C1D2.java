package X;

import java.util.Arrays;

/* renamed from: X.1D2, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1D2 {
    public final Integer A00;
    public final byte[] A01;

    /* JADX WARN: Code restructure failed: missing block: B:10:0x001c, code lost:
    
        if (java.util.Arrays.equals(r1, r0) == false) goto L12;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final boolean equals(java.lang.Object r5) {
        /*
            r4 = this;
            r3 = 1
            if (r4 == r5) goto L29
            r2 = 0
            if (r5 == 0) goto L1e
            java.lang.Class r1 = r4.getClass()
            java.lang.Class r0 = r5.getClass()
            if (r1 != r0) goto L1e
            X.1D2 r5 = (X.C1D2) r5
            byte[] r1 = r4.A01
            byte[] r0 = r5.A01
            if (r1 == 0) goto L1f
            boolean r0 = java.util.Arrays.equals(r1, r0)
            if (r0 != 0) goto L22
        L1e:
            return r2
        L1f:
            if (r0 == 0) goto L22
            return r2
        L22:
            java.lang.Integer r1 = r4.A00
            java.lang.Integer r0 = r5.A00
            if (r1 == r0) goto L29
            r3 = 0
        L29:
            return r3
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C1D2.equals(java.lang.Object):boolean");
    }

    public final int hashCode() {
        String str;
        byte[] bArr = this.A01;
        int hashCode = (bArr != null ? Arrays.hashCode(bArr) : 0) * 31;
        int intValue = this.A00.intValue();
        switch (intValue) {
            case 1:
                str = "PKE_FAILURE";
                break;
            case 2:
                str = "SKE_FAILURE";
                break;
            case 3:
                str = "DESIRED_KEYPAIR_NOT_FOUND";
                break;
            default:
                str = "SUCCESS";
                break;
        }
        return hashCode + str.hashCode() + intValue;
    }

    public C1D2(Integer num, byte[] bArr) {
        if (bArr == null && num.equals(AnonymousClass003.A00)) {
            throw AnonymousClass000.A0G("Malformed Decryption Result");
        }
        this.A01 = bArr;
        this.A00 = num;
    }
}
