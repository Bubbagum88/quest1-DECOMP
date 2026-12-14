package kotlin;

import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.2vy, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public abstract class AbstractC13662vy extends AbstractC13712w3 {
    public final int A00;
    public final int[] A01;

    /* JADX WARN: Removed duplicated region for block: B:33:0x0053 A[RETURN] */
    /* JADX WARN: Removed duplicated region for block: B:35:0x0054 A[RETURN] */
    /* JADX WARN: Removed duplicated region for block: B:67:0x0088  */
    /* JADX WARN: Removed duplicated region for block: B:77:0x009b A[EDGE_INSN: B:77:0x009b->B:50:0x009b BREAK  A[LOOP:3: B:52:0x0056->B:74:0x0056], SYNTHETIC] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final int A00(java.lang.CharSequence r8, int[] r9, int r10, int r11, int r12) {
        /*
            r7 = this;
            boolean r0 = r7 instanceof kotlin.C13682w0
            r4 = 0
            if (r0 == 0) goto L55
            r6 = -1
            r5 = -1
        L7:
            if (r11 >= r12) goto L9b
            int r3 = java.lang.Character.codePointAt(r8, r11)
            r0 = 8264(0x2048, float:1.158E-41)
            if (r3 <= r0) goto L2a
            int r0 = r10 + (-1)
        L13:
            if (r4 > r0) goto L33
            int r1 = r4 + r0
            int r1 = r1 >>> 2
            int r2 = r1 << 1
            r1 = r9[r2]
            if (r1 >= r3) goto L22
            int r4 = r2 + 2
            goto L13
        L22:
            if (r1 <= r3) goto L27
            int r0 = r2 + (-2)
            goto L13
        L27:
            int r0 = r2 + 1
            goto L37
        L2a:
            if (r4 >= r10) goto L53
            r0 = r9[r4]
            if (r3 <= r0) goto L35
            int r4 = r4 + 2
            goto L2a
        L33:
            if (r4 >= r10) goto L4e
        L35:
            int r0 = r4 + 1
        L37:
            r10 = r9[r0]
            if (r10 < 0) goto L4e
            int r0 = java.lang.Character.charCount(r3)
            int r11 = r11 + r0
            int r4 = r10 >>> 16
            r0 = 65535(0xffff, float:9.1834E-41)
            r10 = r10 & r0
            r0 = r9[r4]
            if (r0 != 0) goto L7
            if (r11 > r12) goto L7
            r5 = r11
            goto L7
        L4e:
            r0 = 65038(0xfe0e, float:9.1138E-41)
            if (r3 == r0) goto L54
        L53:
            return r5
        L54:
            return r6
        L55:
            r5 = -1
        L56:
            if (r11 >= r12) goto L9b
            int r3 = java.lang.Character.codePointAt(r8, r11)
            int r1 = r10 - r4
            r0 = 22
            if (r1 < r0) goto L79
            r1 = r4
            int r0 = r10 + (-1)
        L65:
            if (r1 > r0) goto L9b
            int r2 = r1 + r0
            int r2 = r2 >>> 2
            int r4 = r2 << 1
            r2 = r9[r4]
            if (r2 >= r3) goto L74
            int r1 = r4 + 2
            goto L65
        L74:
            if (r2 <= r3) goto L82
            int r0 = r4 + (-2)
            goto L65
        L79:
            if (r4 >= r10) goto L9b
            r0 = r9[r4]
            if (r3 == r0) goto L82
            int r4 = r4 + 2
            goto L79
        L82:
            int r0 = r4 + 1
            r10 = r9[r0]
            if (r10 < 0) goto L9b
            int r0 = java.lang.Character.charCount(r3)
            int r11 = r11 + r0
            int r4 = r10 >>> 16
            r0 = 65535(0xffff, float:9.1834E-41)
            r10 = r10 & r0
            r0 = r9[r4]
            if (r0 != 0) goto L56
            if (r11 > r12) goto L56
            r5 = r11
            goto L56
        L9b:
            return r5
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.AbstractC13662vy.A00(java.lang.CharSequence, int[], int, int, int):int");
    }

    public AbstractC13662vy(int[] iArr, int i) {
        this.A01 = iArr;
        this.A00 = i;
    }
}
