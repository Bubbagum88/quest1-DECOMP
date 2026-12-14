package android.support.v4.media;

import androidx.annotation.RestrictTo;
import androidx.media.AudioAttributesImplBase;
import kotlin.C2g;
import kotlin.GG;

@RestrictTo({C2g.LIBRARY})
/* loaded from: classes.dex */
public final class AudioAttributesImplBaseParcelizer extends androidx.media.AudioAttributesImplBaseParcelizer {
    public static AudioAttributesImplBase read(GG gg) {
        return androidx.media.AudioAttributesImplBaseParcelizer.read(gg);
    }

    public static void write(AudioAttributesImplBase audioAttributesImplBase, GG gg) {
        androidx.media.AudioAttributesImplBaseParcelizer.write(audioAttributesImplBase, gg);
    }
}
