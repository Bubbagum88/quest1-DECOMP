package androidx.media;

import X.C0DW;
import android.media.AudioAttributes;

/* loaded from: classes.dex */
public class AudioAttributesImplApi21Parcelizer {
    public static AudioAttributesImplApi21 read(C0DW parcel) {
        AudioAttributesImplApi21 audioAttributesImplApi21 = new AudioAttributesImplApi21();
        audioAttributesImplApi21.A01 = (AudioAttributes) parcel.A02(audioAttributesImplApi21.A01, 1);
        audioAttributesImplApi21.A00 = parcel.A01(audioAttributesImplApi21.A00, 2);
        return audioAttributesImplApi21;
    }

    public static void write(AudioAttributesImplApi21 obj, C0DW parcel) {
        parcel.A07(obj.A01, 1);
        parcel.A06(obj.A00, 2);
    }
}
