package kotlin;

import android.content.BroadcastReceiver;
import android.content.Context;
import java.util.List;
import java.util.concurrent.ScheduledExecutorService;
import java.util.concurrent.ScheduledFuture;
import javax.annotation.concurrent.ThreadSafe;

@ThreadSafe
/* renamed from: X.1X9, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1X9 extends C1XA<List<C1X6>> {
    public BroadcastReceiver A00;
    public C1X2 A01;
    public ScheduledFuture A02;
    public boolean A03;
    public final Context A04;
    public final C0Jm A05;
    public final InterfaceC01490Jq A06;
    public final C1Rx A07;
    public final C1Xo A08;
    public final ScheduledExecutorService A09;

    public static void A00(C1X9 c1x9) {
        c1x9.A03 = false;
        BroadcastReceiver broadcastReceiver = c1x9.A00;
        if (broadcastReceiver != null) {
            c1x9.A04.unregisterReceiver(broadcastReceiver);
            c1x9.A00 = null;
        }
        ScheduledFuture scheduledFuture = c1x9.A02;
        if (scheduledFuture != null) {
            scheduledFuture.cancel(false);
            c1x9.A02 = null;
        }
    }

    public C1X9(Context context, C0Jm c0Jm, InterfaceC01490Jq interfaceC01490Jq, C1X2 c1x2, C1Rx c1Rx, C1Xo c1Xo, ScheduledExecutorService scheduledExecutorService) {
        this.A01 = c1x2;
        this.A04 = context;
        this.A07 = c1Rx;
        this.A05 = c0Jm;
        this.A08 = c1Xo;
        this.A06 = interfaceC01490Jq;
        this.A09 = scheduledExecutorService;
    }

    /* JADX WARN: Multi-variable type inference failed */
    public static void A01(C1X9 c1x9, List list) {
        A00(c1x9);
        synchronized (c1x9) {
            if (!((C1XA) c1x9).A02) {
                ((C1XA) c1x9).A00 = list;
                ((C1XA) c1x9).A02 = true;
                ((C1XA) c1x9).A04.A01();
                c1x9.notifyAll();
            }
        }
    }
}
