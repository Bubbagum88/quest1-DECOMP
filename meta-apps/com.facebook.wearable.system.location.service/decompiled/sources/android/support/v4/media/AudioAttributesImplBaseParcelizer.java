package android.support.v4.media;

import androidx.annotation.RestrictTo;
import androidx.media.AudioAttributesImplBase;
import kotlin.C2e;
import kotlin.Fy;

@RestrictTo({C2e.LIBRARY})
/* loaded from: classes.dex */
public final class AudioAttributesImplBaseParcelizer extends androidx.media.AudioAttributesImplBaseParcelizer {
    public static AudioAttributesImplBase read(Fy fy) {
        return androidx.media.AudioAttributesImplBaseParcelizer.read(fy);
    }

    public static void write(AudioAttributesImplBase audioAttributesImplBase, Fy fy) {
        androidx.media.AudioAttributesImplBaseParcelizer.write(audioAttributesImplBase, fy);
    }
}
