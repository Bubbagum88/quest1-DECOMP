package X;

import android.media.AudioFormat;
import android.media.AudioTrack;
import androidx.media3.common.util.Util;

/* renamed from: X.04z, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC011004z {
    public static int A00(AnonymousClass050 anonymousClass050, int i) {
        int i2 = 10;
        do {
            int iA00 = Util.A00(i2);
            if (iA00 != 0) {
                AudioFormat audioFormatBuild = new AudioFormat.Builder().setEncoding(2).setSampleRate(i).setChannelMask(iA00).build();
                C06C c06c = anonymousClass050.A00;
                if (c06c == null) {
                    c06c = new C06C(anonymousClass050);
                    anonymousClass050.A00 = c06c;
                }
                if (AudioTrack.isDirectPlaybackSupported(audioFormatBuild, c06c.A00)) {
                    return i2;
                }
            }
            i2--;
        } while (i2 > 0);
        return 0;
    }
}
