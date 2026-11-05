package android.support.v4.media;

import androidx.annotation.RestrictTo;
import androidx.media.AudioAttributesImplBase;
import kotlin.C02h;
import kotlin.C0H9;

@RestrictTo({C02h.LIBRARY})
/* loaded from: classes.dex */
public final class AudioAttributesImplBaseParcelizer extends androidx.media.AudioAttributesImplBaseParcelizer {
    public static AudioAttributesImplBase read(C0H9 c0h9) {
        return androidx.media.AudioAttributesImplBaseParcelizer.read(c0h9);
    }

    public static void write(AudioAttributesImplBase audioAttributesImplBase, C0H9 c0h9) {
        androidx.media.AudioAttributesImplBaseParcelizer.write(audioAttributesImplBase, c0h9);
    }
}
