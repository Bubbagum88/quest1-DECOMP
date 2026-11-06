package X;

import com.google.common.base.Strings;
import java.util.Arrays;

/* renamed from: X.0Xj, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C08120Xj implements C0SC {
    public final int A00;
    public final int A01;
    public final String A02;
    public final byte[] A03;

    /* JADX WARN: Removed duplicated region for block: B:27:0x0047  */
    /* JADX WARN: Removed duplicated region for block: B:35:0x005b  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public C08120Xj(byte[] r5, int r6, int r7, java.lang.String r8) {
        /*
            r4 = this;
            r4.<init>()
            int r0 = r8.hashCode()
            r3 = 4
            r2 = 0
            r1 = 1
            switch(r0) {
                case -1949883051: goto L16;
                case -269399509: goto L26;
                case 1011693540: goto L3c;
                case 1098277265: goto L3f;
                case 2002123038: goto L51;
                default: goto Ld;
            }
        Ld:
            r4.A02 = r8
            r4.A03 = r5
            r4.A00 = r6
            r4.A01 = r7
            return
        L16:
            java.lang.String r0 = "com.android.capture.fps"
            boolean r0 = r8.equals(r0)
            if (r0 == 0) goto Ld
            r0 = 23
            if (r7 != r0) goto L5c
            int r0 = r5.length
            if (r0 != r3) goto L5c
            goto L5b
        L26:
            java.lang.String r0 = "auxiliary.tracks.interleaved"
            boolean r0 = r8.equals(r0)
            if (r0 == 0) goto Ld
            r0 = 75
            if (r7 != r0) goto L5c
            int r0 = r5.length
            if (r0 != r1) goto L5c
            r0 = r5[r2]
            if (r0 == 0) goto L5b
            if (r0 != r1) goto L5c
            goto L5b
        L3c:
            java.lang.String r0 = "auxiliary.tracks.length"
            goto L41
        L3f:
            java.lang.String r0 = "auxiliary.tracks.offset"
        L41:
            boolean r0 = r8.equals(r0)
            if (r0 == 0) goto Ld
            r0 = 78
            if (r7 != r0) goto L5c
            int r1 = r5.length
            r0 = 8
            if (r1 != r0) goto L5c
            goto L5b
        L51:
            java.lang.String r0 = "auxiliary.tracks.map"
            boolean r0 = r8.equals(r0)
            if (r0 == 0) goto Ld
            if (r7 != 0) goto L5c
        L5b:
            r2 = 1
        L5c:
            X.C0PR.A03(r2)
            goto Ld
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C08120Xj.<init>(byte[], int, int, java.lang.String):void");
    }

    public static int A00(byte[] bytes) {
        int length = bytes.length;
        if (!AnonymousClass002.A1P(length, 4)) {
            throw AnonymousClass000.A0V(Strings.lenientFormat("array too small: %s < %s", AnonymousClass001.A1Z(Integer.valueOf(length), 4)));
        }
        return (bytes[0] << 24) | ((bytes[1] & 255) << 16) | ((bytes[2] & 255) << 8) | (bytes[3] & 255);
    }

    @Override // X.C0SC
    public final /* synthetic */ byte[] AAb() {
        return null;
    }

    @Override // X.C0SC
    public final /* synthetic */ C0SU AAc() {
        return null;
    }

    @Override // X.C0SC
    public final /* synthetic */ void AIg(C2UB c2ub) {
    }

    public final boolean equals(Object obj) {
        if (this != obj) {
            if (obj != null && getClass() == obj.getClass()) {
                C08120Xj c08120Xj = (C08120Xj) obj;
                if (!this.A02.equals(c08120Xj.A02) || !Arrays.equals(this.A03, c08120Xj.A03) || this.A00 != c08120Xj.A00 || this.A01 != c08120Xj.A01) {
                }
            }
            return false;
        }
        return true;
    }

    public final int hashCode() {
        return ((((AnonymousClass002.A0E(this.A02) + Arrays.hashCode(this.A03)) * 31) + this.A00) * 31) + this.A01;
    }

    /* JADX WARN: Removed duplicated region for block: B:27:0x00a1  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final java.lang.String toString() {
        /*
            r6 = this;
            int r1 = r6.A01
            if (r1 == 0) goto L61
            r0 = 1
            if (r1 == r0) goto L57
            r0 = 23
            if (r1 == r0) goto L48
            r0 = 67
            if (r1 == r0) goto L3d
            r0 = 75
            if (r1 == r0) goto L31
            r0 = 78
            if (r1 != r0) goto La1
            byte[] r1 = r6.A03
            X.0Yp r0 = new X.0Yp
            r0.<init>(r1)
            long r0 = r0.A0G()
            java.lang.String r3 = java.lang.String.valueOf(r0)
        L26:
            java.lang.String r2 = "mdta: key="
            java.lang.String r1 = r6.A02
            java.lang.String r0 = ", value="
            java.lang.String r0 = X.AbstractC10410d4.A0V(r2, r1, r0, r3)
            return r0
        L31:
            byte[] r1 = r6.A03
            r0 = 0
            r0 = r1[r0]
            r0 = r0 & 255(0xff, float:3.57E-43)
            java.lang.String r3 = java.lang.String.valueOf(r0)
            goto L26
        L3d:
            byte[] r0 = r6.A03
            int r0 = A00(r0)
            java.lang.String r3 = java.lang.String.valueOf(r0)
            goto L26
        L48:
            byte[] r0 = r6.A03
            int r0 = A00(r0)
            float r0 = java.lang.Float.intBitsToFloat(r0)
            java.lang.String r3 = java.lang.String.valueOf(r0)
            goto L26
        L57:
            byte[] r1 = r6.A03
            java.nio.charset.Charset r0 = java.nio.charset.StandardCharsets.UTF_8
            java.lang.String r3 = new java.lang.String
            r3.<init>(r1, r0)
            goto L26
        L61:
            java.lang.String r1 = r6.A02
            java.lang.String r0 = "auxiliary.tracks.map"
            boolean r0 = r1.equals(r0)
            if (r0 == 0) goto La1
            byte[] r4 = r6.A03
            r0 = 1
            r2 = r4[r0]
            java.util.ArrayList r3 = X.AnonymousClass000.A0t()
            r1 = 0
        L75:
            if (r1 >= r2) goto L81
            int r0 = r1 + 2
            r0 = r4[r0]
            X.AnonymousClass000.A1R(r3, r0)
            int r1 = r1 + 1
            goto L75
        L81:
            java.lang.StringBuilder r2 = X.AnonymousClass000.A0l()
            java.lang.String r0 = "track types = "
            r2.append(r0)
            r0 = 44
            java.lang.String r0 = java.lang.String.valueOf(r0)
            com.google.common.base.Joiner r1 = new com.google.common.base.Joiner
            r1.<init>(r0)
            java.util.Iterator r0 = r3.iterator()
            r1.appendTo(r2, r0)
            java.lang.String r3 = r2.toString()
            goto L26
        La1:
            byte[] r5 = r6.A03
            int r4 = r5.length
            int r0 = r4 * 2
            java.lang.StringBuilder r3 = X.AnonymousClass000.A0m(r0)
            r2 = 0
        Lab:
            if (r2 >= r4) goto Lca
            r0 = r5[r2]
            int r0 = r0 >> 4
            r0 = r0 & 15
            r1 = 16
            char r0 = java.lang.Character.forDigit(r0, r1)
            r3.append(r0)
            r0 = r5[r2]
            r0 = r0 & 15
            char r0 = java.lang.Character.forDigit(r0, r1)
            r3.append(r0)
            int r2 = r2 + 1
            goto Lab
        Lca:
            java.lang.String r3 = r3.toString()
            goto L26
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C08120Xj.toString():java.lang.String");
    }
}
