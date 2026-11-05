package androidx.media;

import androidx.annotation.RestrictTo;
import kotlin.C02h;
import kotlin.C0H9;
import kotlin.C0HC;

@RestrictTo({C02h.LIBRARY})
/* loaded from: classes.dex */
public class AudioAttributesCompatParcelizer {
    public static AudioAttributesCompat read(C0H9 c0h9) throws Throwable {
        AudioAttributesCompat audioAttributesCompat = new AudioAttributesCompat();
        C0HC c0hcA04 = audioAttributesCompat.A00;
        if (c0h9.A09(1)) {
            c0hcA04 = c0h9.A04();
        }
        audioAttributesCompat.A00 = (AudioAttributesImpl) c0hcA04;
        return audioAttributesCompat;
    }

    public static void write(AudioAttributesCompat audioAttributesCompat, C0H9 c0h9) throws Throwable {
        AudioAttributesImpl audioAttributesImpl = audioAttributesCompat.A00;
        c0h9.A05(1);
        c0h9.A08(audioAttributesImpl);
    }
}
