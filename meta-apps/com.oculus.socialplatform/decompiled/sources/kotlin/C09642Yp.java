package kotlin;

import android.os.SystemClock;

/* renamed from: X.2Yp, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public class C09642Yp {
    public final /* synthetic */ C2YT A00;

    public C09642Yp(C2YT c2yt) {
        this.A00 = c2yt;
    }

    public final void A00() {
        C2YT c2yt = this.A00;
        synchronized (c2yt) {
            c2yt.notifyAll();
        }
    }

    public final void A01(String str, String str2) {
        C2YT c2yt = this.A00;
        c2yt.A0S = SystemClock.elapsedRealtime();
        c2yt.A0B.A01(String.format("O %s%s", str, str2));
        c2yt.A0C.A05(str, str2, c2yt.A0Z);
        c2yt.A09.A00();
    }

    public final void A02(Throwable th) {
        C2ZY c2zy = this.A00.A0W;
        if (c2zy != null) {
            c2zy.A01.A07.post(new C2a2(c2zy, th));
        }
    }
}
