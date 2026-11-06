package X;

/* renamed from: X.03f, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C007203f {
    public final int A00;
    public final int A01;
    public final int A02;
    public final int A03;
    public final int A04;
    public final int A05;

    public C007203f(int i, int i2, int i3, int i4, int i5) {
        this.A02 = i;
        this.A04 = i2;
        this.A01 = i3;
        this.A00 = i4;
        this.A05 = i5;
        this.A03 = (((((((i * 31) + i2) * 31) + i3) * 31) + i4) * 31 * 31) + i5;
    }

    public final boolean equals(Object obj) {
        if (this != obj) {
            if (obj != null && getClass() == obj.getClass()) {
                C007203f c007203f = (C007203f) obj;
                if (this.A02 != c007203f.A02 || this.A04 != c007203f.A04 || this.A01 != c007203f.A01 || this.A00 != c007203f.A00 || this.A05 != c007203f.A05) {
                }
            }
            return false;
        }
        return true;
    }

    public final int hashCode() {
        return this.A03;
    }

    public final String toString() {
        StringBuilder sbA0o = AnonymousClass000.A0o("AudioTrackKey{encoding=");
        sbA0o.append(this.A02);
        sbA0o.append(", sampleRate=");
        sbA0o.append(this.A04);
        sbA0o.append(", channelConfig=");
        sbA0o.append(this.A01);
        sbA0o.append(", bufferSize=");
        sbA0o.append(this.A00);
        sbA0o.append(", contentType=");
        sbA0o.append(0);
        sbA0o.append(", usage=");
        sbA0o.append(this.A05);
        return AnonymousClass002.A0q(sbA0o);
    }
}
