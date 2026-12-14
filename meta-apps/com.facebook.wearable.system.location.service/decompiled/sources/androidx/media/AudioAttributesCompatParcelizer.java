package androidx.media;

import androidx.annotation.RestrictTo;
import kotlin.C2e;
import kotlin.Fy;
import kotlin.G1;

@RestrictTo({C2e.LIBRARY})
/* loaded from: classes.dex */
public class AudioAttributesCompatParcelizer {
    public static AudioAttributesCompat read(Fy fy) {
        AudioAttributesCompat audioAttributesCompat = new AudioAttributesCompat();
        G1 g1 = audioAttributesCompat.A00;
        if (fy.A09(1)) {
            g1 = fy.A04();
        }
        audioAttributesCompat.A00 = (AudioAttributesImpl) g1;
        return audioAttributesCompat;
    }

    public static void write(AudioAttributesCompat audioAttributesCompat, Fy fy) {
        AudioAttributesImpl audioAttributesImpl = audioAttributesCompat.A00;
        fy.A05(1);
        fy.A08(audioAttributesImpl);
    }
}
