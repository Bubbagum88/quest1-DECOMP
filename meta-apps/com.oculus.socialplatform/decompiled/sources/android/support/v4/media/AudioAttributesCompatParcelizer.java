package android.support.v4.media;

import androidx.annotation.RestrictTo;
import androidx.media.AudioAttributesCompat;
import kotlin.C02r;
import kotlin.C0H9;

@RestrictTo({C02r.LIBRARY})
/* loaded from: classes.dex */
public final class AudioAttributesCompatParcelizer extends androidx.media.AudioAttributesCompatParcelizer {
    public static AudioAttributesCompat read(C0H9 parcel) {
        return androidx.media.AudioAttributesCompatParcelizer.read(parcel);
    }

    public static void write(AudioAttributesCompat obj, C0H9 parcel) {
        androidx.media.AudioAttributesCompatParcelizer.write(obj, parcel);
    }
}
