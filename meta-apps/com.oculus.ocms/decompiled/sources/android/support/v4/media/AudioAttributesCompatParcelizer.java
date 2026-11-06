package android.support.v4.media;

import androidx.annotation.RestrictTo;
import androidx.media.AudioAttributesCompat;
import kotlin.C02h;
import kotlin.C0GT;

@RestrictTo({C02h.LIBRARY})
/* loaded from: classes.dex */
public final class AudioAttributesCompatParcelizer extends androidx.media.AudioAttributesCompatParcelizer {
    public static AudioAttributesCompat read(C0GT c0gt) {
        return androidx.media.AudioAttributesCompatParcelizer.read(c0gt);
    }

    public static void write(AudioAttributesCompat audioAttributesCompat, C0GT c0gt) throws Throwable {
        androidx.media.AudioAttributesCompatParcelizer.write(audioAttributesCompat, c0gt);
    }
}
