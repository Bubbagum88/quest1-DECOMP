package X;

import android.graphics.Bitmap;

/* renamed from: X.1RA, reason: invalid class name */
/* loaded from: classes.dex */
public final class C1RA {
    public final int A00;
    public final int A01;
    public final long A02;
    public final long A03;
    public final long A04;
    public final Bitmap A05;

    public C1RA(Bitmap bitmap, int i, int i2, long j, long j2, long j3) {
        this.A05 = bitmap;
        this.A00 = i;
        this.A01 = i2;
        this.A02 = j;
        this.A03 = j2;
        this.A04 = j3;
    }

    public final boolean equals(Object obj) {
        if (this != obj) {
            if (obj instanceof C1RA) {
                C1RA c1ra = (C1RA) obj;
                if (!this.A05.equals(c1ra.A05) || this.A00 != c1ra.A00 || this.A01 != c1ra.A01 || this.A02 != c1ra.A02 || this.A03 != c1ra.A03 || this.A04 != c1ra.A04) {
                }
            }
            return false;
        }
        return true;
    }

    public final int hashCode() {
        int iA04 = AnonymousClass002.A04(AnonymousClass002.A04((((AnonymousClass000.A05(this.A05) + this.A00) * 31) + this.A01) * 31, this.A02), this.A03);
        long j = this.A04;
        return iA04 + ((int) (j ^ (j >>> 32)));
    }

    public final String toString() {
        Bitmap bitmap = this.A05;
        int i = this.A00;
        int i2 = this.A01;
        long j = this.A02;
        long j2 = this.A03;
        long j3 = this.A04;
        StringBuilder sbA0n = AnonymousClass000.A0n(bitmap, "FrameData(bitmap=");
        sbA0n.append(", frameId=");
        sbA0n.append(i);
        sbA0n.append(", threadId=");
        sbA0n.append(i2);
        sbA0n.append(", beginTimestamp=");
        sbA0n.append(j);
        sbA0n.append(", endTimestamp=");
        sbA0n.append(j2);
        return AnonymousClass003.A0f(", vsyncIntervalNanos=", sbA0n, j3);
    }
}
