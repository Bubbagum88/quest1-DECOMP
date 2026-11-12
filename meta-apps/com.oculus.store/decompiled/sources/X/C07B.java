package X;

import android.media.AudioAttributes;
import android.media.AudioFormat;
import android.media.AudioTrack;

/* renamed from: X.07B, reason: invalid class name */
/* loaded from: classes.dex */
public final class C07B {
    public final int A00;
    public final int A01;
    public final int A02;
    public final int A03;
    public final int A04;
    public final int A05;
    public final int A06;
    public final C0SU A07;
    public final boolean A08;
    public final InterfaceC09570bQ[] A09;

    public C07B(C0SU c0su, InterfaceC09570bQ[] interfaceC09570bQArr, int i, int i2, int i3, int i4, int i5, int i6, int i7, boolean z) {
        this.A07 = c0su;
        this.A01 = i;
        this.A04 = i2;
        this.A05 = i3;
        this.A06 = i4;
        this.A02 = i5;
        this.A03 = i6;
        this.A00 = i7;
        this.A09 = interfaceC09570bQArr;
        this.A08 = z;
    }

    public static AudioTrack A00(AnonymousClass050 anonymousClass050, C07B c07b, int i, boolean z) {
        AudioAttributes audioAttributesBuild;
        int i2 = c07b.A06;
        AudioFormat audioFormatBuild = new AudioFormat.Builder().setSampleRate(i2).setChannelMask(c07b.A02).setEncoding(c07b.A03).build();
        if (z) {
            audioAttributesBuild = new AudioAttributes.Builder().setContentType(3).setFlags(16).setUsage(1).build();
        } else {
            C06C c06c = anonymousClass050.A00;
            if (c06c == null) {
                c06c = new C06C(anonymousClass050);
                anonymousClass050.A00 = c06c;
            }
            audioAttributesBuild = c06c.A00;
        }
        return new AudioTrack.Builder().setAudioAttributes(audioAttributesBuild).setAudioFormat(audioFormatBuild).setTransferMode(1).setBufferSizeInBytes(c07b.A00).setSessionId(i).setOffloadedPlayback(c07b.A04 == 1).build();
    }
}
