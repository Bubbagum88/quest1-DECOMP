package android.support.v4.media;

import androidx.annotation.RestrictTo;
import androidx.media.AudioAttributesCompat;
import kotlin.C2g;
import kotlin.GG;

@RestrictTo({C2g.LIBRARY})
/* loaded from: classes.dex */
public final class AudioAttributesCompatParcelizer extends androidx.media.AudioAttributesCompatParcelizer {
    public static AudioAttributesCompat read(GG gg) {
        return androidx.media.AudioAttributesCompatParcelizer.read(gg);
    }

    public static void write(AudioAttributesCompat audioAttributesCompat, GG gg) {
        androidx.media.AudioAttributesCompatParcelizer.write(audioAttributesCompat, gg);
    }
}
