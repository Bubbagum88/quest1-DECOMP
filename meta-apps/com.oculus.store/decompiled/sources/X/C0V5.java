package X;

import android.net.Uri;
import java.util.Arrays;

/* renamed from: X.0V5, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0V5 {
    public final int A00;
    public final int[] A01;
    public final long[] A02;

    @Deprecated
    public final Uri[] A03;
    public final C0LI[] A04;
    public final String[] A05;

    public C0V5(int[] iArr, long[] jArr, C0LI[] c0liArr, String[] strArr, int i) {
        Uri uri;
        int length = iArr.length;
        int length2 = c0liArr.length;
        int i2 = 0;
        C0PR.A03(length == length2);
        this.A00 = i;
        this.A01 = iArr;
        this.A04 = c0liArr;
        this.A02 = jArr;
        this.A03 = new Uri[length2];
        while (true) {
            Uri[] uriArr = this.A03;
            if (i2 >= uriArr.length) {
                this.A05 = strArr;
                return;
            }
            C0LI c0li = c0liArr[i2];
            if (c0li == null) {
                uri = null;
            } else {
                C0L3 c0l3 = c0li.A03;
                c0l3.getClass();
                uri = c0l3.A01;
            }
            uriArr[i2] = uri;
            i2++;
        }
    }

    public final boolean equals(Object obj) {
        if (this != obj) {
            if (obj != null && getClass() == obj.getClass()) {
                C0V5 c0v5 = (C0V5) obj;
                if (this.A00 != c0v5.A00 || !Arrays.equals(this.A04, c0v5.A04) || !Arrays.equals(this.A01, c0v5.A01) || !Arrays.equals(this.A02, c0v5.A02) || !Arrays.equals(this.A05, c0v5.A05)) {
                }
            }
            return false;
        }
        return true;
    }

    public final int hashCode() {
        int i = ((this.A00 * 31) - 1) * 31;
        int iA04 = AnonymousClass000.A04(0L);
        return (((((((((((i + iA04) * 31) + Arrays.hashCode(this.A04)) * 31) + Arrays.hashCode(this.A01)) * 31) + Arrays.hashCode(this.A02)) * 31) + iA04) * 31 * 31) + Arrays.hashCode(this.A05)) * 31;
    }
}
