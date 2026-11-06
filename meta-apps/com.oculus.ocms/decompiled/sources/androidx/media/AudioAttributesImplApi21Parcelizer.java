package androidx.media;

import android.media.AudioAttributes;
import androidx.annotation.RestrictTo;
import kotlin.C02h;
import kotlin.C0GT;

@RestrictTo({C02h.LIBRARY})
/* loaded from: classes.dex */
public class AudioAttributesImplApi21Parcelizer {
    public static AudioAttributesImplApi21 read(C0GT c0gt) {
        AudioAttributesImplApi21 audioAttributesImplApi21 = new AudioAttributesImplApi21();
        audioAttributesImplApi21.A01 = (AudioAttributes) c0gt.A02(audioAttributesImplApi21.A01, 1);
        audioAttributesImplApi21.A00 = c0gt.A01(audioAttributesImplApi21.A00, 2);
        return audioAttributesImplApi21;
    }

    public static void write(AudioAttributesImplApi21 audioAttributesImplApi21, C0GT c0gt) {
        c0gt.A07(audioAttributesImplApi21.A01, 1);
        c0gt.A06(audioAttributesImplApi21.A00, 2);
    }
}
