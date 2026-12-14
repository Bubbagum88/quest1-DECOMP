package androidx.media;

import androidx.annotation.RestrictTo;
import kotlin.C02r;
import kotlin.C0H9;
import kotlin.C0HC;

@RestrictTo({C02r.LIBRARY})
/* loaded from: classes.dex */
public class AudioAttributesCompatParcelizer {
    public static AudioAttributesCompat read(C0H9 parcel) {
        AudioAttributesCompat audioAttributesCompat = new AudioAttributesCompat();
        C0HC c0hc = audioAttributesCompat.A00;
        if (parcel.A09(1)) {
            c0hc = parcel.A04();
        }
        audioAttributesCompat.A00 = (AudioAttributesImpl) c0hc;
        return audioAttributesCompat;
    }

    public static void write(AudioAttributesCompat obj, C0H9 parcel) {
        AudioAttributesImpl audioAttributesImpl = obj.A00;
        parcel.A05(1);
        parcel.A08(audioAttributesImpl);
    }
}
