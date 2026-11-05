package kotlin;

import com.facebook.infer.annotation.Nullsafe;
import java.util.Arrays;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.1vz, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C09641vz {
    public final int A00 = 48000;

    public final boolean equals(@Nullable Object obj) {
        return this == obj || (obj != null && getClass() == obj.getClass());
    }

    public final int hashCode() {
        Object[] objArr = new Object[4];
        AnonymousClass000.A1E(objArr, 48000);
        AnonymousClass000.A1F(objArr, 16);
        objArr[2] = 2;
        objArr[3] = 409600;
        return Arrays.hashCode(objArr);
    }

    public final String toString() {
        Object[] objArr = new Object[4];
        AnonymousClass000.A1E(objArr, 48000);
        objArr[1] = "CHANNEL_IN_MONO";
        objArr[2] = "ENCODING_PCM_16BIT";
        objArr[3] = 409600;
        return String.format(null, "AudioRecorderConfig{sampleRateHz=%d, channelType=%s, encoding=%s, readBufferSizeInBytes=%d}", objArr);
    }
}
