package androidx.media;

import X.C0DW;
import X.C0DZ;

/* loaded from: classes.dex */
public class AudioAttributesCompatParcelizer {
    public static AudioAttributesCompat read(C0DW parcel) {
        AudioAttributesCompat audioAttributesCompat = new AudioAttributesCompat();
        C0DZ c0dz = audioAttributesCompat.A00;
        if (parcel.A09(1)) {
            c0dz = parcel.A04();
        }
        audioAttributesCompat.A00 = (AudioAttributesImpl) c0dz;
        return audioAttributesCompat;
    }

    public static void write(AudioAttributesCompat obj, C0DW parcel) {
        AudioAttributesImpl audioAttributesImpl = obj.A00;
        parcel.A05(1);
        parcel.A08(audioAttributesImpl);
    }
}
