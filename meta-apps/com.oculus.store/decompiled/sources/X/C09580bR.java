package X;

import android.media.AudioTrack;

/* renamed from: X.0bR, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C09580bR {
    public int A00;
    public long A01;
    public long A02;
    public long A03;
    public long A04;
    public final C09660bZ A05;

    public C09580bR(AudioTrack audioTrack) {
        this.A05 = new C09660bZ(audioTrack);
        A00();
    }

    public final void A00() {
        this.A00 = 0;
        this.A03 = 0L;
        this.A01 = -1L;
        this.A02 = System.nanoTime() / 1000;
        this.A04 = 5000L;
    }
}
