package androidx.media;

import androidx.annotation.RestrictTo;
import kotlin.C02h;
import kotlin.C0GT;
import kotlin.C0GW;

@RestrictTo({C02h.LIBRARY})
/* loaded from: classes.dex */
public class AudioAttributesCompatParcelizer {
    public static AudioAttributesCompat read(C0GT c0gt) throws Throwable {
        AudioAttributesCompat audioAttributesCompat = new AudioAttributesCompat();
        C0GW c0gwA04 = audioAttributesCompat.A00;
        if (c0gt.A09(1)) {
            c0gwA04 = c0gt.A04();
        }
        audioAttributesCompat.A00 = (AudioAttributesImpl) c0gwA04;
        return audioAttributesCompat;
    }

    public static void write(AudioAttributesCompat audioAttributesCompat, C0GT c0gt) throws Throwable {
        AudioAttributesImpl audioAttributesImpl = audioAttributesCompat.A00;
        c0gt.A05(1);
        c0gt.A08(audioAttributesImpl);
    }
}
