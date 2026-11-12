package X;

import androidx.media3.common.DrmInitData;

/* renamed from: X.0QH, reason: invalid class name */
/* loaded from: classes.dex */
public class C0QH implements Comparable<Long> {
    public final int A00;
    public final long A01;
    public final long A02;
    public final long A03;
    public final long A04;
    public final DrmInitData A05;
    public final C0Q7 A06;
    public final String A07;
    public final String A08;
    public final String A09;
    public final boolean A0A;

    public C0QH(DrmInitData drmInitData, C0Q7 c0q7, String str, String str2, String str3, int i, long j, long j2, long j3, long j4, boolean z) {
        this.A09 = str;
        this.A06 = c0q7;
        this.A03 = j;
        this.A00 = i;
        this.A04 = j2;
        this.A05 = drmInitData;
        this.A08 = str2;
        this.A07 = str3;
        this.A02 = j3;
        this.A01 = j4;
        this.A0A = z;
    }

    @Override // java.lang.Comparable
    public final /* bridge */ /* synthetic */ int compareTo(Long l) {
        long j = this.A04;
        long jLongValue = l.longValue();
        if (j > jLongValue) {
            return 1;
        }
        return j < jLongValue ? -1 : 0;
    }
}
