package android.support.v4.media;

import androidx.annotation.RestrictTo;
import androidx.media.AudioAttributesImplApi26;
import kotlin.C2g;
import kotlin.GG;

@RestrictTo({C2g.LIBRARY})
/* loaded from: classes.dex */
public final class AudioAttributesImplApi26Parcelizer extends androidx.media.AudioAttributesImplApi26Parcelizer {
    public static AudioAttributesImplApi26 read(GG gg) {
        return androidx.media.AudioAttributesImplApi26Parcelizer.read(gg);
    }

    public static void write(AudioAttributesImplApi26 audioAttributesImplApi26, GG gg) {
        androidx.media.AudioAttributesImplApi26Parcelizer.write(audioAttributesImplApi26, gg);
    }
}
