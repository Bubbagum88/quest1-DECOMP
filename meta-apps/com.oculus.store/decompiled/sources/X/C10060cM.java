package X;

import android.graphics.Rect;
import java.util.Arrays;

/* renamed from: X.0cM, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C10060cM {
    public int A02;
    public int A03;
    public Rect A04;
    public boolean A05;
    public boolean A06;
    public int[] A07;
    public final int[] A08 = new int[4];
    public int A00 = -1;
    public int A01 = -1;

    public static void A00(Rect rect, C0YE c0ye, C10060cM c10060cM, int[] iArr, boolean z) {
        int i;
        int iWidth = rect.width();
        int iHeight = rect.height();
        int i2 = !z ? 1 : 0;
        int i3 = i2 * iWidth;
        while (true) {
            int i4 = 0;
            do {
                int i5 = iWidth;
                int iA07 = 0;
                for (int i6 = 1; iA07 < i6 && i6 <= 64; i6 <<= 2) {
                    if (c0ye.A05() < 4) {
                        i = -1;
                        i5 = 0;
                        break;
                    }
                    iA07 = (iA07 << 4) | c0ye.A07(4);
                }
                i = iA07 & 3;
                if (iA07 >= 4) {
                    i5 = iA07 >> 2;
                }
                int iA03 = AnonymousClass000.A03(iWidth, i4, i5);
                if (iA03 > 0) {
                    int i7 = i3 + iA03;
                    Arrays.fill(iArr, i3, i7, c10060cM.A08[i]);
                    i4 += iA03;
                    i3 = i7;
                }
            } while (i4 < iWidth);
            i2 += 2;
            if (i2 >= iHeight) {
                return;
            }
            i3 = i2 * iWidth;
            c0ye.A08();
        }
    }
}
