package androidx.media;

import X.C0EQ;

/* loaded from: classes.dex */
public class AudioAttributesImplBaseParcelizer {
    public static AudioAttributesImplBase read(C0EQ parcel) {
        AudioAttributesImplBase audioAttributesImplBase = new AudioAttributesImplBase();
        audioAttributesImplBase.A03 = parcel.A01(audioAttributesImplBase.A03, 1);
        audioAttributesImplBase.A00 = parcel.A01(audioAttributesImplBase.A00, 2);
        audioAttributesImplBase.A01 = parcel.A01(audioAttributesImplBase.A01, 3);
        audioAttributesImplBase.A02 = parcel.A01(audioAttributesImplBase.A02, 4);
        return audioAttributesImplBase;
    }

    public static void write(AudioAttributesImplBase obj, C0EQ parcel) {
        parcel.A06(obj.A03, 1);
        parcel.A06(obj.A00, 2);
        parcel.A06(obj.A01, 3);
        parcel.A06(obj.A02, 4);
    }
}
