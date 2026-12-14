package androidx.media;

import android.media.AudioAttributes;
import androidx.annotation.RestrictTo;
import kotlin.C02r;
import kotlin.C0H9;

@RestrictTo({C02r.LIBRARY})
/* loaded from: classes.dex */
public class AudioAttributesImplApi21Parcelizer {
    public static AudioAttributesImplApi21 read(C0H9 parcel) {
        AudioAttributesImplApi21 audioAttributesImplApi21 = new AudioAttributesImplApi21();
        audioAttributesImplApi21.A01 = (AudioAttributes) parcel.A02(audioAttributesImplApi21.A01, 1);
        audioAttributesImplApi21.A00 = parcel.A01(audioAttributesImplApi21.A00, 2);
        return audioAttributesImplApi21;
    }

    public static void write(AudioAttributesImplApi21 obj, C0H9 parcel) {
        parcel.A07(obj.A01, 1);
        parcel.A06(obj.A00, 2);
    }
}
