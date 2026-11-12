package android.support.v4.media;

import androidx.annotation.RestrictTo;
import androidx.media.AudioAttributesImplBase;
import kotlin.C02h;
import kotlin.C0GT;

@RestrictTo({C02h.LIBRARY})
/* loaded from: classes.dex */
public final class AudioAttributesImplBaseParcelizer extends androidx.media.AudioAttributesImplBaseParcelizer {
    public static AudioAttributesImplBase read(C0GT c0gt) {
        return androidx.media.AudioAttributesImplBaseParcelizer.read(c0gt);
    }

    public static void write(AudioAttributesImplBase audioAttributesImplBase, C0GT c0gt) {
        androidx.media.AudioAttributesImplBaseParcelizer.write(audioAttributesImplBase, c0gt);
    }
}
