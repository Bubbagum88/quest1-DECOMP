package X;

import android.media.MediaCrypto;
import android.media.MediaFormat;
import android.view.Surface;

/* renamed from: X.0T3, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0T3 {
    public final MediaCrypto A00;
    public final MediaFormat A01;
    public final Surface A02;
    public final C0SU A03;
    public final C0SZ A04;

    public C0T3(MediaCrypto mediaCrypto, MediaFormat mediaFormat, Surface surface, C0SU c0su, C0SZ c0sz) {
        this.A04 = c0sz;
        this.A01 = mediaFormat;
        this.A03 = c0su;
        this.A02 = surface;
        this.A00 = mediaCrypto;
    }
}
