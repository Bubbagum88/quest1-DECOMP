package X;

import com.facebook.common.util.TriState;
import java.util.List;
import java.util.concurrent.TimeUnit;
import java.util.concurrent.locks.ReentrantLock;

/* renamed from: X.1BU, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1BU {
    public C1BP A00;
    public final C0GZ A01;
    public final C1BW A02;
    public final C15471Bj A03;
    public final C15471Bj A04;
    public final C15551Bt A05;
    public final InterfaceC05670da A06;
    public final InterfaceC05680db A07;
    public final InterfaceC05710de A08;
    public volatile Boolean A09;

    public static long A00(int i, int i2) {
        return (i & 4294967295L) | (i2 << 32);
    }

    public static ReentrantLock A01(C1BU c1bu) {
        ReentrantLock reentrantLock = c1bu.A03.A01;
        reentrantLock.lock();
        return reentrantLock;
    }

    public C1BU(C0GZ c0gz, C15551Bt c15551Bt, InterfaceC05680db interfaceC05680db, InterfaceC05710de interfaceC05710de) {
        this.A05 = c15551Bt;
        this.A01 = c0gz;
        this.A03 = new C15471Bj(c0gz);
        C15471Bj c15471Bj = new C15471Bj(c0gz);
        this.A04 = c15471Bj;
        this.A06 = new C140410w();
        TriState.NO.asBooleanObject();
        this.A07 = interfaceC05680db;
        this.A08 = interfaceC05710de;
        this.A02 = new C1BW(c15471Bj);
    }

    public static void A02(C1BU c1bu, C1BP c1bp, TimeUnit timeUnit, long j, short s) {
        c1bp.A09 = timeUnit.toNanos(j) - c1bp.A0C;
        if (c1bp.A0M) {
            List list = (List) c1bu.A06.get((short) (c1bp.A03 >> 16));
            if (list != null && !list.isEmpty()) {
                c1bp.A0S.addAll(list);
            }
        }
        c1bp.A0K = s;
    }
}
