package androidx.media;

import android.media.AudioAttributes;
import androidx.annotation.RestrictTo;
import kotlin.C2g;
import kotlin.GG;

@RestrictTo({C2g.LIBRARY})
/* loaded from: classes.dex */
public class AudioAttributesImplApi26Parcelizer {
    public static AudioAttributesImplApi26 read(GG gg) {
        AudioAttributesImplApi26 audioAttributesImplApi26 = new AudioAttributesImplApi26();
        audioAttributesImplApi26.A01 = (AudioAttributes) gg.A02(audioAttributesImplApi26.A01, 1);
        audioAttributesImplApi26.A00 = gg.A01(audioAttributesImplApi26.A00, 2);
        return audioAttributesImplApi26;
    }

    public static void write(AudioAttributesImplApi26 audioAttributesImplApi26, GG gg) {
        gg.A07(audioAttributesImplApi26.A01, 1);
        gg.A06(audioAttributesImplApi26.A00, 2);
    }
}
