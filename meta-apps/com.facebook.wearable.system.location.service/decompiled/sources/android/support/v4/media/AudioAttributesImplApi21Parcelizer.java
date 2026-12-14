package android.support.v4.media;

import androidx.annotation.RestrictTo;
import androidx.media.AudioAttributesImplApi21;
import kotlin.C2e;
import kotlin.Fy;

@RestrictTo({C2e.LIBRARY})
/* loaded from: classes.dex */
public final class AudioAttributesImplApi21Parcelizer extends androidx.media.AudioAttributesImplApi21Parcelizer {
    public static AudioAttributesImplApi21 read(Fy fy) {
        return androidx.media.AudioAttributesImplApi21Parcelizer.read(fy);
    }

    public static void write(AudioAttributesImplApi21 audioAttributesImplApi21, Fy fy) {
        androidx.media.AudioAttributesImplApi21Parcelizer.write(audioAttributesImplApi21, fy);
    }
}
