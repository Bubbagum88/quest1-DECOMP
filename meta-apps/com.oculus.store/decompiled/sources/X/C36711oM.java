package X;

import java.util.Arrays;

/* renamed from: X.1oM, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C36711oM {
    public int A00;
    public EnumC36701oL A01;
    public boolean A02;
    public boolean A03;
    public boolean A04;
    public boolean A05;
    public boolean A06;
    public boolean A07;
    public boolean A08;

    public final boolean equals(Object obj) {
        if (obj != this) {
            if (obj instanceof C36711oM) {
                C36711oM c36711oM = (C36711oM) obj;
                if (this.A01 != c36711oM.A01 || this.A04 != c36711oM.A04 || this.A03 != c36711oM.A03 || this.A05 != c36711oM.A05 || this.A06 != c36711oM.A06 || this.A07 != c36711oM.A07 || this.A08 != c36711oM.A08 || this.A00 != c36711oM.A00 || this.A02 != c36711oM.A02) {
                }
            }
            return false;
        }
        return true;
    }

    public final int hashCode() {
        return Arrays.hashCode(new Object[]{this.A01, Boolean.valueOf(this.A04), Boolean.valueOf(this.A03), Boolean.valueOf(this.A05), Boolean.valueOf(this.A06), Boolean.valueOf(this.A07), Boolean.valueOf(this.A08), Integer.valueOf(this.A00), Boolean.valueOf(this.A02)});
    }

    public final String toString() {
        StringBuilder sbA0o = AnonymousClass000.A0o("CachedMetadata{mType=");
        sbA0o.append(this.A01);
        sbA0o.append(", mIs360=");
        sbA0o.append(this.A04);
        sbA0o.append(", mIs180=");
        sbA0o.append(this.A03);
        sbA0o.append(", mIs3D=");
        sbA0o.append(this.A05);
        sbA0o.append(", mIsFullPixel=");
        sbA0o.append(this.A06);
        sbA0o.append(", mIsMultiView=");
        sbA0o.append(this.A07);
        sbA0o.append(", mIsTopBotton=");
        sbA0o.append(this.A08);
        sbA0o.append(", mOrientation=");
        sbA0o.append(this.A00);
        sbA0o.append(", mHasAudio=");
        sbA0o.append(this.A02);
        return AnonymousClass002.A0q(sbA0o);
    }
}
