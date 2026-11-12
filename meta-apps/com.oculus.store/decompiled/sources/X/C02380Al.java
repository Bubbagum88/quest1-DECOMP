package X;

import com.facebook.exoplayer.monitor.VpsEventCallback;
import java.util.concurrent.atomic.AtomicInteger;

/* renamed from: X.0Al, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C02380Al {
    public final C02600Bi A02;
    public final VpsEventCallback A03;
    public final C02560Be A04;
    public final C0BK A05;
    public final C0AZ A06;
    public final String A08;
    public volatile int A0A;
    public volatile C02320Af A0B;
    public volatile boolean A0C;
    public volatile boolean A0D;
    public final Object A07 = AnonymousClass000.A0b();
    public final AtomicInteger A09 = new AtomicInteger();
    public int A00 = 3;
    public Integer A01 = C1VU.A00;

    public C02380Al(C02600Bi c02600Bi, VpsEventCallback vpsEventCallback, C02560Be c02560Be, C0BK c0bk, C0AZ c0az, String str) {
        this.A06 = c0az;
        this.A05 = c0bk;
        this.A03 = vpsEventCallback;
        this.A08 = str;
        this.A02 = c02600Bi;
        this.A04 = c02560Be;
    }

    public final void A00(Integer num) {
        boolean z;
        C02320Af c02320Af;
        synchronized (this.A07) {
            if (this.A01 == C1VU.A00) {
                this.A01 = num;
                this.A06.A0F();
                z = true;
            } else {
                z = false;
            }
        }
        if (!z || (c02320Af = this.A0B) == null) {
            return;
        }
        c02320Af.A00();
    }
}
