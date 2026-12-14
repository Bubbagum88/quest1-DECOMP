package androidx.media;

import X.C0DW;
import android.media.AudioAttributes;

/* loaded from: classes.dex */
public class AudioAttributesImplApi26Parcelizer {
    public static AudioAttributesImplApi26 read(C0DW parcel) {
        AudioAttributesImplApi26 audioAttributesImplApi26 = new AudioAttributesImplApi26();
        audioAttributesImplApi26.A01 = (AudioAttributes) parcel.A02(audioAttributesImplApi26.A01, 1);
        audioAttributesImplApi26.A00 = parcel.A01(audioAttributesImplApi26.A00, 2);
        return audioAttributesImplApi26;
    }

    public static void write(AudioAttributesImplApi26 obj, C0DW parcel) {
        parcel.A07(obj.A01, 1);
        parcel.A06(obj.A00, 2);
    }
}
