package X;

import java.util.Arrays;

/* renamed from: X.0XI, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0XI implements Comparable<C0XI> {
    public final int[] A00;

    public C0XI(String str) {
        int[] iArrCopyOfRange;
        String[] strArrSplit = str.split("\\.");
        int length = strArrSplit.length;
        int[] iArr = new int[length];
        int i = 0;
        int i2 = 0;
        while (i < length) {
            iArr[i2] = Integer.parseInt(strArrSplit[i]);
            i++;
            i2++;
        }
        while (true) {
            i2--;
            if (i2 < 0) {
                iArrCopyOfRange = new int[]{0};
                break;
            } else if (iArr[i2] != 0) {
                iArrCopyOfRange = Arrays.copyOfRange(iArr, 0, i2 + 1);
                break;
            }
        }
        this.A00 = iArrCopyOfRange;
    }

    public final boolean A00(C0XI c0xi) {
        int i = 0;
        while (true) {
            int[] iArr = this.A00;
            int length = iArr.length;
            int[] iArr2 = c0xi.A00;
            int length2 = iArr2.length;
            if (i >= Math.min(length, length2)) {
                return length != length2 && length < length2;
            }
            int i2 = iArr[i];
            int i3 = iArr2[i];
            if (i2 != i3) {
                return i2 < i3;
            }
            i++;
        }
    }

    /* JADX WARN: Code restructure failed: missing block: B:16:0x0023, code lost:
    
        return -1;
     */
    @Override // java.lang.Comparable
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final /* bridge */ /* synthetic */ int compareTo(X.C0XI r7) {
        /*
            r6 = this;
            X.0XI r7 = (X.C0XI) r7
            r5 = 0
        L3:
            int[] r4 = r6.A00
            int r2 = r4.length
            int[] r3 = r7.A00
            int r1 = r3.length
            int r0 = java.lang.Math.min(r2, r1)
            if (r5 >= r0) goto L18
            r2 = r4[r5]
            r1 = r3[r5]
            if (r2 != r1) goto L20
            int r5 = r5 + 1
            goto L3
        L18:
            if (r2 != r1) goto L1c
            r0 = 0
            return r0
        L1c:
            r0 = 1
            if (r2 >= r1) goto L24
            goto L23
        L20:
            r0 = 1
            if (r2 >= r1) goto L24
        L23:
            r0 = -1
        L24:
            return r0
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C0XI.compareTo(java.lang.Object):int");
    }

    public final boolean equals(Object obj) {
        if (this == obj) {
            return true;
        }
        if (obj == null || getClass() != obj.getClass()) {
            return false;
        }
        return Arrays.equals(this.A00, ((C0XI) obj).A00);
    }

    public final int hashCode() {
        return Arrays.hashCode(this.A00);
    }

    public final String toString() {
        return Arrays.toString(this.A00);
    }
}
