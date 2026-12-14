package androidx.media;

import android.media.AudioAttributes;
import androidx.annotation.RestrictTo;
import kotlin.C2e;
import kotlin.Fy;

@RestrictTo({C2e.LIBRARY})
/* loaded from: classes.dex */
public class AudioAttributesImplApi26Parcelizer {
    public static AudioAttributesImplApi26 read(Fy fy) {
        AudioAttributesImplApi26 audioAttributesImplApi26 = new AudioAttributesImplApi26();
        audioAttributesImplApi26.A01 = (AudioAttributes) fy.A02(audioAttributesImplApi26.A01, 1);
        audioAttributesImplApi26.A00 = fy.A01(audioAttributesImplApi26.A00, 2);
        return audioAttributesImplApi26;
    }

    public static void write(AudioAttributesImplApi26 audioAttributesImplApi26, Fy fy) {
        fy.A07(audioAttributesImplApi26.A01, 1);
        fy.A06(audioAttributesImplApi26.A00, 2);
    }
}
