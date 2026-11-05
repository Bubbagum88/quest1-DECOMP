package androidx.media;

import androidx.annotation.RestrictTo;
import kotlin.C02h;
import kotlin.C0H9;

@RestrictTo({C02h.LIBRARY})
/* loaded from: classes.dex */
public class AudioAttributesImplBaseParcelizer {
    public static AudioAttributesImplBase read(C0H9 c0h9) {
        AudioAttributesImplBase audioAttributesImplBase = new AudioAttributesImplBase();
        audioAttributesImplBase.A03 = c0h9.A01(audioAttributesImplBase.A03, 1);
        audioAttributesImplBase.A00 = c0h9.A01(audioAttributesImplBase.A00, 2);
        audioAttributesImplBase.A01 = c0h9.A01(audioAttributesImplBase.A01, 3);
        audioAttributesImplBase.A02 = c0h9.A01(audioAttributesImplBase.A02, 4);
        return audioAttributesImplBase;
    }

    public static void write(AudioAttributesImplBase audioAttributesImplBase, C0H9 c0h9) {
        c0h9.A06(audioAttributesImplBase.A03, 1);
        c0h9.A06(audioAttributesImplBase.A00, 2);
        c0h9.A06(audioAttributesImplBase.A01, 3);
        c0h9.A06(audioAttributesImplBase.A02, 4);
    }
}
