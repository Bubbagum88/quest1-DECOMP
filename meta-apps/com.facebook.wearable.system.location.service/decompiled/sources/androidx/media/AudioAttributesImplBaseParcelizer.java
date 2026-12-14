package androidx.media;

import androidx.annotation.RestrictTo;
import kotlin.C2e;
import kotlin.Fy;

@RestrictTo({C2e.LIBRARY})
/* loaded from: classes.dex */
public class AudioAttributesImplBaseParcelizer {
    public static AudioAttributesImplBase read(Fy fy) {
        AudioAttributesImplBase audioAttributesImplBase = new AudioAttributesImplBase();
        audioAttributesImplBase.A03 = fy.A01(audioAttributesImplBase.A03, 1);
        audioAttributesImplBase.A00 = fy.A01(audioAttributesImplBase.A00, 2);
        audioAttributesImplBase.A01 = fy.A01(audioAttributesImplBase.A01, 3);
        audioAttributesImplBase.A02 = fy.A01(audioAttributesImplBase.A02, 4);
        return audioAttributesImplBase;
    }

    public static void write(AudioAttributesImplBase audioAttributesImplBase, Fy fy) {
        fy.A06(audioAttributesImplBase.A03, 1);
        fy.A06(audioAttributesImplBase.A00, 2);
        fy.A06(audioAttributesImplBase.A01, 3);
        fy.A06(audioAttributesImplBase.A02, 4);
    }
}
