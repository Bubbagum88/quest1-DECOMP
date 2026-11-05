package kotlin;

import com.facebook.infer.annotation.Nullsafe;
import java.util.Arrays;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.1vV, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1vV {
    public final int A00;
    public final int A01;
    public final int A02;
    public final int A03 = 48000;

    public C1vV(int i, int i2, int i3) {
        this.A00 = i;
        this.A01 = i2;
        this.A02 = i3;
    }

    public final boolean equals(@Nullable Object obj) {
        if (this != obj) {
            if (obj == null || getClass() != obj.getClass()) {
                return false;
            }
            C1vV c1vV = (C1vV) obj;
            if (this.A00 != c1vV.A00 || this.A01 != c1vV.A01 || this.A02 != c1vV.A02) {
                return false;
            }
        }
        return true;
    }

    public final int hashCode() {
        Object[] objArr = new Object[8];
        AnonymousClass000.A1E(objArr, 64000);
        AnonymousClass000.A1F(objArr, 48000);
        C08540qd.A1S(objArr, this.A00);
        objArr[3] = 409600;
        objArr[4] = 2;
        objArr[5] = 100;
        objArr[6] = Integer.valueOf(this.A01);
        objArr[7] = Integer.valueOf(this.A02);
        return Arrays.hashCode(objArr);
    }

    public final String toString() {
        StringBuilder sbA0f = AnonymousClass000.A0f("AudioEncoderConfig{bitRate=");
        sbA0f.append(64000);
        sbA0f.append(", sampleRate=");
        sbA0f.append(48000);
        sbA0f.append(", channelCount=");
        sbA0f.append(this.A00);
        sbA0f.append(", bufferSize=");
        sbA0f.append(409600);
        sbA0f.append(", pcmEncoding=");
        sbA0f.append(2);
        sbA0f.append(", dequeueInputBufferTimeoutMs=");
        sbA0f.append(100);
        sbA0f.append(", endOfStreamDequeueOutputBufferTimeoutUs=");
        sbA0f.append(this.A01);
        sbA0f.append(", maxTryAgainLaterRetries=");
        sbA0f.append(this.A02);
        return AnonymousClass000.A0X(sbA0f);
    }
}
