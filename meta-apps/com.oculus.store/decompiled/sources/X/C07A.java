package X;

import android.content.Context;
import android.media.AudioAttributes;
import android.media.AudioFormat;
import android.media.AudioTrack;
import android.os.Build;

/* renamed from: X.07A, reason: invalid class name */
/* loaded from: classes.dex */
public final class C07A implements C07D {
    public static void A00(AudioTrack.Builder builder, boolean z) {
        builder.setOffloadedPlayback(z);
    }

    @Override // X.C07D
    public final AudioTrack A5d(Context context, AnonymousClass050 anonymousClass050, C07C c07c, int i) throws IllegalArgumentException {
        AudioAttributes audioAttributesBuild;
        int i2 = c07c.A03;
        int i3 = c07c.A01;
        AudioFormat audioFormatBuild = new AudioFormat.Builder().setSampleRate(i2).setChannelMask(i3).setEncoding(c07c.A02).build();
        if (c07c.A05) {
            audioAttributesBuild = new AudioAttributes.Builder().setContentType(3).setFlags(16).setUsage(1).build();
        } else {
            C06C c06c = anonymousClass050.A00;
            if (c06c == null) {
                c06c = new C06C(anonymousClass050);
                anonymousClass050.A00 = c06c;
            }
            audioAttributesBuild = c06c.A00;
        }
        AudioTrack.Builder sessionId = new AudioTrack.Builder().setAudioAttributes(audioAttributesBuild).setAudioFormat(audioFormatBuild).setTransferMode(1).setBufferSizeInBytes(c07c.A00).setSessionId(i);
        int i4 = Build.VERSION.SDK_INT;
        if (i4 >= 29) {
            A00(sessionId, c07c.A04);
            if (i4 >= 34 && context != null) {
                sessionId.setContext(context);
            }
        }
        return sessionId.build();
    }
}
