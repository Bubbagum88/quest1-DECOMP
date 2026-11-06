package X;

import androidx.media3.common.util.Util;

/* renamed from: X.0bI, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C09490bI {
    public static final C09490bI A04 = new C09490bI(-1, -1, -1);
    public final int A00;
    public final int A01;
    public final int A02;
    public final int A03;

    public C09490bI(int i, int i2, int i3) {
        this.A03 = i;
        this.A01 = i2;
        this.A02 = i3;
        this.A00 = Util.A0T(i3) ? Util.A01(i3) * i2 : -1;
    }

    public final boolean equals(Object obj) {
        if (this != obj) {
            if (obj instanceof C09490bI) {
                C09490bI c09490bI = (C09490bI) obj;
                if (this.A03 != c09490bI.A03 || this.A01 != c09490bI.A01 || this.A02 != c09490bI.A02) {
                }
            }
            return false;
        }
        return true;
    }

    public final int hashCode() {
        return AnonymousClass002.A0C(Integer.valueOf(this.A03), Integer.valueOf(this.A01), Integer.valueOf(this.A02));
    }

    public final String toString() {
        StringBuilder sbA0o = AnonymousClass000.A0o("AudioFormat[sampleRate=");
        sbA0o.append(this.A03);
        sbA0o.append(", channelCount=");
        sbA0o.append(this.A01);
        sbA0o.append(", encoding=");
        sbA0o.append(this.A02);
        return AnonymousClass002.A0p(sbA0o);
    }
}
