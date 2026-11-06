package X;

import java.util.Arrays;

/* renamed from: X.0MG, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0MG {
    public int A00;
    public final int A01;
    public final int A02;
    public final String A03;
    public final C0SU[] A04;

    public C0MG(String str, C0SU... c0suArr) {
        String str2;
        int length = c0suArr.length;
        C0PR.A03(length > 0);
        this.A03 = str;
        this.A04 = c0suArr;
        this.A01 = length;
        int iA01 = C0S4.A01(c0suArr[0].A0b);
        this.A02 = iA01 == -1 ? C0S4.A01(c0suArr[0].A0X) : iA01;
        C0SU[] c0suArr2 = this.A04;
        C0SU c0su = c0suArr2[0];
        String binaryString = c0su.A0a;
        String str3 = (binaryString == null || binaryString.equals("und")) ? "" : binaryString;
        int i = c0su.A0J;
        int i2 = i | 16384;
        for (int i3 = 1; i3 < c0suArr2.length; i3++) {
            String binaryString2 = c0suArr2[i3].A0a;
            if (str3.equals((binaryString2 == null || binaryString2.equals("und")) ? "" : binaryString2)) {
                int i4 = c0suArr2[i3].A0J;
                if (i2 != (i4 | 16384)) {
                    binaryString = Integer.toBinaryString(i);
                    binaryString2 = Integer.toBinaryString(i4);
                    str2 = "role flags";
                }
            } else {
                str2 = "languages";
            }
            StringBuilder sb = new StringBuilder("Different ");
            sb.append(str2);
            sb.append(" combined in one TrackGroup: '");
            sb.append(binaryString);
            sb.append("' (track 0) and '");
            sb.append(binaryString2);
            sb.append("' (track ");
            sb.append(i3);
            sb.append(")");
            AbstractC06100Pi.A05("TrackGroup", "", new IllegalStateException(sb.toString()));
            return;
        }
    }

    public final int A00(C0SU c0su) {
        int i = 0;
        while (true) {
            C0SU[] c0suArr = this.A04;
            if (i >= c0suArr.length) {
                return -1;
            }
            if (c0su == c0suArr[i]) {
                return i;
            }
            i++;
        }
    }

    public final boolean equals(Object obj) {
        if (this != obj) {
            if (obj != null && getClass() == obj.getClass()) {
                C0MG c0mg = (C0MG) obj;
                if (!this.A03.equals(c0mg.A03) || !Arrays.equals(this.A04, c0mg.A04)) {
                }
            }
            return false;
        }
        return true;
    }

    public final int hashCode() {
        int i = this.A00;
        if (i != 0) {
            return i;
        }
        int iA0E = AnonymousClass002.A0E(this.A03) + Arrays.hashCode(this.A04);
        this.A00 = iA0E;
        return iA0E;
    }

    public final String toString() {
        return AbstractC10410d4.A0O(this.A03, ": ", Arrays.toString(this.A04));
    }
}
