package android.support.v4.media;

import androidx.annotation.RestrictTo;
import androidx.media.AudioAttributesImplApi21;
import kotlin.C02h;
import kotlin.C0GT;

@RestrictTo({C02h.LIBRARY})
/* loaded from: classes.dex */
public final class AudioAttributesImplApi21Parcelizer extends androidx.media.AudioAttributesImplApi21Parcelizer {
    public static AudioAttributesImplApi21 read(C0GT c0gt) {
        return androidx.media.AudioAttributesImplApi21Parcelizer.read(c0gt);
    }

    public static void write(AudioAttributesImplApi21 audioAttributesImplApi21, C0GT c0gt) {
        androidx.media.AudioAttributesImplApi21Parcelizer.write(audioAttributesImplApi21, c0gt);
    }
}
