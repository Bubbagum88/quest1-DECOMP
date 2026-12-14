package androidx.media;

import X.C0EQ;
import X.C0ES;

/* loaded from: classes.dex */
public class AudioAttributesCompatParcelizer {
    public static AudioAttributesCompat read(C0EQ parcel) {
        AudioAttributesCompat audioAttributesCompat = new AudioAttributesCompat();
        C0ES c0es = audioAttributesCompat.A00;
        if (parcel.A09(1)) {
            c0es = parcel.A04();
        }
        audioAttributesCompat.A00 = (AudioAttributesImpl) c0es;
        return audioAttributesCompat;
    }

    public static void write(AudioAttributesCompat obj, C0EQ parcel) {
        AudioAttributesImpl audioAttributesImpl = obj.A00;
        parcel.A05(1);
        parcel.A08(audioAttributesImpl);
    }
}
