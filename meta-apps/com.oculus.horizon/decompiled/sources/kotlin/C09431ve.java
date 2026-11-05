package kotlin;

import com.facebook.infer.annotation.Nullsafe;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.1ve, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C09431ve {
    public final int A00;
    public final int A01;
    public final int A02;
    public final int A03;
    public final String A04;

    public final boolean equals(@Nullable Object obj) {
        if (this == obj) {
            return true;
        }
        if (!(obj instanceof C09431ve)) {
            return false;
        }
        C09431ve c09431ve = (C09431ve) obj;
        return this.A03 == c09431ve.A03 && this.A02 == c09431ve.A02 && this.A00 == c09431ve.A00 && this.A01 == c09431ve.A01 && this.A04.equals(c09431ve.A04);
    }

    public final int hashCode() {
        return ((((C08520qb.A07(this.A04, ((((((((this.A03 * 31) + this.A02) * 31) + this.A00) * 31) + this.A01) * 31) + 5) * 31) + 2) * 31) + 1) * 31) + 3;
    }

    public final String toString() {
        StringBuilder sbA0f = AnonymousClass000.A0f("VideoEncoderConfig{width=");
        sbA0f.append(this.A03);
        sbA0f.append(", height=");
        sbA0f.append(this.A02);
        sbA0f.append(", bitRate=");
        sbA0f.append(this.A00);
        sbA0f.append(", frameRate=");
        sbA0f.append(this.A01);
        sbA0f.append(", iFrameIntervalS=");
        sbA0f.append(5);
        sbA0f.append(", colorRange=");
        sbA0f.append(2);
        sbA0f.append(", colorStandard=");
        sbA0f.append(1);
        sbA0f.append(", colorTransfer=");
        sbA0f.append(3);
        sbA0f.append(", profile='");
        sbA0f.append(this.A04);
        sbA0f.append('\'');
        sbA0f.append(", configureBFrames=");
        sbA0f.append(false);
        sbA0f.append(", explicitlySetBaseline=");
        sbA0f.append(false);
        sbA0f.append(", explicitlySetColorEncoding=");
        sbA0f.append(false);
        return AnonymousClass000.A0X(sbA0f);
    }

    public C09431ve(C1w6 c1w6) {
        this.A03 = c1w6.A02;
        this.A02 = c1w6.A01;
        int i = c1w6.A00;
        this.A01 = i;
        this.A04 = c1w6.A04;
        Integer num = c1w6.A03;
        this.A00 = num != null ? num.intValue() : Math.min((int) (r3 * r2 * 0.07d * i * 2), 10000000);
    }
}
