package androidx.media;

import androidx.annotation.RestrictTo;
import kotlin.C02h;
import kotlin.C0GT;

@RestrictTo({C02h.LIBRARY})
/* loaded from: classes.dex */
public class AudioAttributesImplBaseParcelizer {
    public static AudioAttributesImplBase read(C0GT c0gt) {
        AudioAttributesImplBase audioAttributesImplBase = new AudioAttributesImplBase();
        audioAttributesImplBase.A03 = c0gt.A01(audioAttributesImplBase.A03, 1);
        audioAttributesImplBase.A00 = c0gt.A01(audioAttributesImplBase.A00, 2);
        audioAttributesImplBase.A01 = c0gt.A01(audioAttributesImplBase.A01, 3);
        audioAttributesImplBase.A02 = c0gt.A01(audioAttributesImplBase.A02, 4);
        return audioAttributesImplBase;
    }

    public static void write(AudioAttributesImplBase audioAttributesImplBase, C0GT c0gt) {
        c0gt.A06(audioAttributesImplBase.A03, 1);
        c0gt.A06(audioAttributesImplBase.A00, 2);
        c0gt.A06(audioAttributesImplBase.A01, 3);
        c0gt.A06(audioAttributesImplBase.A02, 4);
    }
}
