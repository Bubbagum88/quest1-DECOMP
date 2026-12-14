package android.support.v4.media;

import X.C0DW;
import androidx.media.AudioAttributesCompat;

/* loaded from: classes.dex */
public final class AudioAttributesCompatParcelizer extends androidx.media.AudioAttributesCompatParcelizer {
    public static AudioAttributesCompat read(C0DW parcel) {
        return androidx.media.AudioAttributesCompatParcelizer.read(parcel);
    }

    public static void write(AudioAttributesCompat obj, C0DW parcel) {
        androidx.media.AudioAttributesCompatParcelizer.write(obj, parcel);
    }
}
