package android.support.v4.media;

import androidx.annotation.RestrictTo;
import androidx.media.AudioAttributesImplApi21;
import kotlin.C02h;
import kotlin.C0H9;

@RestrictTo({C02h.LIBRARY})
/* loaded from: classes.dex */
public final class AudioAttributesImplApi21Parcelizer extends androidx.media.AudioAttributesImplApi21Parcelizer {
    public static AudioAttributesImplApi21 read(C0H9 c0h9) {
        return androidx.media.AudioAttributesImplApi21Parcelizer.read(c0h9);
    }

    public static void write(AudioAttributesImplApi21 audioAttributesImplApi21, C0H9 c0h9) {
        androidx.media.AudioAttributesImplApi21Parcelizer.write(audioAttributesImplApi21, c0h9);
    }
}
