package androidx.media;

import androidx.annotation.RestrictTo;
import kotlin.C2g;
import kotlin.GG;
import kotlin.GI;

@RestrictTo({C2g.LIBRARY})
/* loaded from: classes.dex */
public class AudioAttributesCompatParcelizer {
    public static AudioAttributesCompat read(GG gg) {
        AudioAttributesCompat audioAttributesCompat = new AudioAttributesCompat();
        GI gi = audioAttributesCompat.A00;
        if (gg.A09(1)) {
            gi = gg.A04();
        }
        audioAttributesCompat.A00 = (AudioAttributesImpl) gi;
        return audioAttributesCompat;
    }

    public static void write(AudioAttributesCompat audioAttributesCompat, GG gg) {
        AudioAttributesImpl audioAttributesImpl = audioAttributesCompat.A00;
        gg.A05(1);
        gg.A08(audioAttributesImpl);
    }
}
