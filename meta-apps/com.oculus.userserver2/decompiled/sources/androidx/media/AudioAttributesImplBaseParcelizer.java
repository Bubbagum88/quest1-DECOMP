package androidx.media;

import androidx.annotation.RestrictTo;
import kotlin.C2g;
import kotlin.GG;

@RestrictTo({C2g.LIBRARY})
/* loaded from: classes.dex */
public class AudioAttributesImplBaseParcelizer {
    public static AudioAttributesImplBase read(GG gg) {
        AudioAttributesImplBase audioAttributesImplBase = new AudioAttributesImplBase();
        audioAttributesImplBase.A03 = gg.A01(audioAttributesImplBase.A03, 1);
        audioAttributesImplBase.A00 = gg.A01(audioAttributesImplBase.A00, 2);
        audioAttributesImplBase.A01 = gg.A01(audioAttributesImplBase.A01, 3);
        audioAttributesImplBase.A02 = gg.A01(audioAttributesImplBase.A02, 4);
        return audioAttributesImplBase;
    }

    public static void write(AudioAttributesImplBase audioAttributesImplBase, GG gg) {
        gg.A06(audioAttributesImplBase.A03, 1);
        gg.A06(audioAttributesImplBase.A00, 2);
        gg.A06(audioAttributesImplBase.A01, 3);
        gg.A06(audioAttributesImplBase.A02, 4);
    }
}
