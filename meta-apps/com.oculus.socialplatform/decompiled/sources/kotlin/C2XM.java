package kotlin;

import android.content.BroadcastReceiver;
import android.content.Context;
import android.content.Intent;
import android.content.IntentFilter;
import android.os.Handler;
import android.os.SystemClock;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.rti.common.time.RealtimeSinceBootClock;
import java.util.concurrent.atomic.AtomicLong;
import java.util.concurrent.atomic.AtomicReference;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.2XM, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C2XM {
    public static final IntentFilter A06;
    public final BroadcastReceiver A00;
    public final Context A01;
    public final Handler A02;
    public final C2XT A03;
    public final AtomicLong A04 = new AtomicLong(-1);
    public final AtomicReference<Boolean> A05 = new AtomicReference<>(null);

    static {
        IntentFilter intentFilter = new IntentFilter();
        A06 = intentFilter;
        intentFilter.addAction("android.intent.action.SCREEN_ON");
        intentFilter.addAction("android.intent.action.SCREEN_OFF");
        intentFilter.setPriority(AbstractC10882mR.MAX_BIND_PARAMETER_CNT);
    }

    public C2XM(Context context, Handler handler, final RealtimeSinceBootClock realtimeSinceBootClock, C2XT c2xt) {
        this.A01 = context;
        this.A03 = c2xt;
        this.A02 = handler;
        BroadcastReceiver broadcastReceiver = new BroadcastReceiver() { // from class: X.2XN
            @Override // android.content.BroadcastReceiver
            public final void onReceive(Context context2, Intent intent) {
                if (intent != null) {
                    if ("android.intent.action.SCREEN_ON".equals(intent.getAction()) || "android.intent.action.SCREEN_OFF".equals(intent.getAction())) {
                        Boolean valueOf = Boolean.valueOf("android.intent.action.SCREEN_ON".equals(intent.getAction()));
                        C2XM c2xm = this;
                        if (valueOf.equals(c2xm.A05.getAndSet(valueOf))) {
                            return;
                        }
                        c2xm.A04.set(SystemClock.elapsedRealtime());
                    }
                }
            }
        };
        this.A00 = broadcastReceiver;
        this.A01.registerReceiver(broadcastReceiver, A06, null, this.A02);
    }
}
