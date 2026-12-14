package android.support.v4.media;

import androidx.annotation.RestrictTo;
import androidx.media.AudioAttributesCompat;
import kotlin.C2e;
import kotlin.Fy;

@RestrictTo({C2e.LIBRARY})
/* loaded from: classes.dex */
public final class AudioAttributesCompatParcelizer extends androidx.media.AudioAttributesCompatParcelizer {
    public static AudioAttributesCompat read(Fy fy) {
        return androidx.media.AudioAttributesCompatParcelizer.read(fy);
    }

    public static void write(AudioAttributesCompat audioAttributesCompat, Fy fy) {
        androidx.media.AudioAttributesCompatParcelizer.write(audioAttributesCompat, fy);
    }
}
