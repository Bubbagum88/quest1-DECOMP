package android.support.v4.media;

import androidx.annotation.RestrictTo;
import androidx.media.AudioAttributesImplApi26;
import kotlin.C2e;
import kotlin.Fy;

@RestrictTo({C2e.LIBRARY})
/* loaded from: classes.dex */
public final class AudioAttributesImplApi26Parcelizer extends androidx.media.AudioAttributesImplApi26Parcelizer {
    public static AudioAttributesImplApi26 read(Fy fy) {
        return androidx.media.AudioAttributesImplApi26Parcelizer.read(fy);
    }

    public static void write(AudioAttributesImplApi26 audioAttributesImplApi26, Fy fy) {
        androidx.media.AudioAttributesImplApi26Parcelizer.write(audioAttributesImplApi26, fy);
    }
}
