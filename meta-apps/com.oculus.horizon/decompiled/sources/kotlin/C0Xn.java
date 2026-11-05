package kotlin;

import androidx.annotation.VisibleForTesting;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.quicklog.AnnotationType;
import java.util.Arrays;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.0Xn, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0Xn {
    public volatile boolean A03;
    public String[] A02 = new String[10];
    public int[] A01 = new int[5];
    public int A00 = 0;

    public final void A00(C0Xm c0Xm) {
        int i = 0;
        int i2 = 0;
        while (i < this.A00) {
            String[] strArr = this.A02;
            c0Xm.A8z(strArr[i2], strArr[i2 + 1], this.A01[i]);
            i++;
            i2 += 2;
        }
    }

    @VisibleForTesting
    public final void A01(String str, @Nullable String str2, @AnnotationType int i) {
        if (this.A03) {
            throw AnonymousClass000.A0J("Attempted to modify locked instance of PointData");
        }
        int i2 = this.A00;
        int[] iArr = this.A01;
        int length = iArr.length;
        if (i2 >= length) {
            int i3 = length + (length >> 1);
            this.A01 = Arrays.copyOf(iArr, i3);
            this.A02 = (String[]) Arrays.copyOf(this.A02, i3 << 1);
        }
        int i4 = this.A00;
        int i5 = i4 << 1;
        String[] strArr = this.A02;
        strArr[i5] = str;
        strArr[i5 + 1] = str2;
        this.A01[i4] = i;
        this.A00 = i4 + 1;
    }

    public final boolean equals(@Nullable Object obj) {
        if (obj instanceof C0Xn) {
            C0Xn c0Xn = (C0Xn) obj;
            int i = this.A00;
            if (i == c0Xn.A00) {
                int i2 = i << 1;
                int i3 = 0;
                while (true) {
                    if (i3 >= i2) {
                        for (int i4 = 0; i4 < i; i4++) {
                            if (this.A01[i4] == c0Xn.A01[i4]) {
                            }
                        }
                        return true;
                    }
                    String str = this.A02[i3];
                    String str2 = c0Xn.A02[i3];
                    if (str == null) {
                        if (str2 != null) {
                            break;
                        }
                    } else if (!str.equals(str2)) {
                        return false;
                    }
                    i3++;
                }
            }
        }
        return false;
    }

    public final int hashCode() {
        int i = this.A00;
        int i2 = i << 1;
        int iHashCode = 31;
        for (int i3 = 0; i3 < i2; i3++) {
            String[] strArr = this.A02;
            if (strArr[i3] != null) {
                iHashCode = (iHashCode * 31) + strArr[i3].hashCode();
            }
        }
        for (int i4 = 0; i4 < i; i4++) {
            iHashCode = (iHashCode * 31) + this.A01[i4];
        }
        return iHashCode;
    }

    public final String toString() {
        int i = this.A00;
        if (i == 1 && this.A01[0] == 1) {
            String[] strArr = this.A02;
            if ("__key".equals(strArr[0])) {
                return strArr[1];
            }
        }
        StringBuilder sbA0f = AnonymousClass000.A0f("{");
        int i2 = 0;
        for (int i3 = 0; i3 < i; i3++) {
            sbA0f.append('\"');
            String[] strArr2 = this.A02;
            sbA0f.append(strArr2[i2]);
            sbA0f.append("\":\"");
            sbA0f.append(strArr2[i2 + 1]);
            sbA0f.append("\",");
            i2 += 2;
        }
        sbA0f.replace(sbA0f.length() - 1, sbA0f.length(), "}");
        return sbA0f.toString();
    }
}
