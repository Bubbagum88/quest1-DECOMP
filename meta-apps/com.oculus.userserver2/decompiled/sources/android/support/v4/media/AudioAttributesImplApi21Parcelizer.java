package android.support.v4.media;

import androidx.annotation.RestrictTo;
import androidx.media.AudioAttributesImplApi21;
import kotlin.C2g;
import kotlin.GG;

@RestrictTo({C2g.LIBRARY})
/* loaded from: classes.dex */
public final class AudioAttributesImplApi21Parcelizer extends androidx.media.AudioAttributesImplApi21Parcelizer {
    public static AudioAttributesImplApi21 read(GG gg) {
        return androidx.media.AudioAttributesImplApi21Parcelizer.read(gg);
    }

    public static void write(AudioAttributesImplApi21 audioAttributesImplApi21, GG gg) {
        androidx.media.AudioAttributesImplApi21Parcelizer.write(audioAttributesImplApi21, gg);
    }
}
