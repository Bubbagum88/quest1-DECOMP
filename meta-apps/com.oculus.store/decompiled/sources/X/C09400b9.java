package X;

import android.media.AudioTrack;
import androidx.media3.common.util.Util;

/* renamed from: X.0b9, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C09400b9 {
    public int A00;
    public long A01;
    public long A02;
    public long A03;
    public long A04;
    public long A05;
    public final int A06;
    public final C09650bY A07;
    public final InterfaceC09760bj A08;

    public C09400b9(AudioTrack audioTrack, InterfaceC09760bj interfaceC09760bj) {
        this.A07 = new C09650bY(audioTrack);
        this.A06 = audioTrack.getSampleRate();
        this.A08 = interfaceC09760bj;
        A01(this, 0);
    }

    public static long A00(C09400b9 c09400b9, float f, long j) {
        C09650bY c09650bY = c09400b9.A07;
        return Util.A0F(c09650bY.A01, c09400b9.A06) + Util.A0A(f, j - AnonymousClass000.A0C(c09650bY.A05.nanoTime));
    }

    public static void A01(C09400b9 c09400b9, int i) {
        c09400b9.A00 = i;
        long j = 10000;
        if (i == 0) {
            c09400b9.A04 = 0L;
            c09400b9.A01 = -1L;
            c09400b9.A02 = -9223372036854775807L;
            c09400b9.A03 = AnonymousClass000.A0C(System.nanoTime());
        } else if (i != 1) {
            j = (i == 2 || i == 3) ? 10000000L : 500000L;
        }
        c09400b9.A05 = j;
    }
}
