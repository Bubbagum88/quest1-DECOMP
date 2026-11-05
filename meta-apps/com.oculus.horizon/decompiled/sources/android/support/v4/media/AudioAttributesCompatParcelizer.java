package android.support.v4.media;

import androidx.annotation.RestrictTo;
import androidx.media.AudioAttributesCompat;
import kotlin.C02h;
import kotlin.C0H9;

@RestrictTo({C02h.LIBRARY})
/* loaded from: classes.dex */
public final class AudioAttributesCompatParcelizer extends androidx.media.AudioAttributesCompatParcelizer {
    public static AudioAttributesCompat read(C0H9 c0h9) {
        return androidx.media.AudioAttributesCompatParcelizer.read(c0h9);
    }

    public static void write(AudioAttributesCompat audioAttributesCompat, C0H9 c0h9) throws Throwable {
        androidx.media.AudioAttributesCompatParcelizer.write(audioAttributesCompat, c0h9);
    }
}
