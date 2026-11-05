package androidx.media;

import android.media.AudioAttributes;
import androidx.annotation.RestrictTo;
import kotlin.C02h;
import kotlin.C0H9;

@RestrictTo({C02h.LIBRARY})
/* loaded from: classes.dex */
public class AudioAttributesImplApi26Parcelizer {
    public static AudioAttributesImplApi26 read(C0H9 c0h9) {
        AudioAttributesImplApi26 audioAttributesImplApi26 = new AudioAttributesImplApi26();
        audioAttributesImplApi26.A01 = (AudioAttributes) c0h9.A02(audioAttributesImplApi26.A01, 1);
        audioAttributesImplApi26.A00 = c0h9.A01(audioAttributesImplApi26.A00, 2);
        return audioAttributesImplApi26;
    }

    public static void write(AudioAttributesImplApi26 audioAttributesImplApi26, C0H9 c0h9) {
        c0h9.A07(audioAttributesImplApi26.A01, 1);
        c0h9.A06(audioAttributesImplApi26.A00, 2);
    }
}
