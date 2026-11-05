package kotlin;

import android.content.BroadcastReceiver;
import android.content.Context;
import android.content.Intent;
import android.content.IntentFilter;
import android.os.Handler;
import android.os.PowerManager;
import android.os.SystemClock;
import com.facebook.infer.annotation.Nullsafe;
import java.util.concurrent.atomic.AtomicLong;
import java.util.concurrent.atomic.AtomicReference;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.0bM, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C03160bM {
    public static final IntentFilter A06;
    public final BroadcastReceiver A00;
    public final Context A01;
    public final Handler A02;
    public final AtomicLong A03 = new AtomicLong(-1);
    public final AtomicReference<Boolean> A04 = new AtomicReference<>(null);
    public final C04310eW A05;

    static {
        IntentFilter intentFilter = new IntentFilter();
        A06 = intentFilter;
        intentFilter.addAction("android.intent.action.SCREEN_ON");
        IntentFilter intentFilter2 = A06;
        intentFilter2.addAction("android.intent.action.SCREEN_OFF");
        intentFilter2.setPriority(AnonymousClass295.MAX_BIND_PARAMETER_CNT);
    }

    public final boolean A00() {
        Boolean bool = this.A04.get();
        if (bool != null) {
            return bool.booleanValue();
        }
        try {
            AbstractC02310Oy abstractC02310OyA00 = this.A05.A00(PowerManager.class, "power");
            if (abstractC02310OyA00.A04()) {
                return ((PowerManager) abstractC02310OyA00.A03()).isInteractive();
            }
            return false;
        } catch (RuntimeException unused) {
            return false;
        }
    }

    public C03160bM(Context context, Handler handler, final InterfaceC03090az interfaceC03090az, C04310eW c04310eW) {
        this.A01 = context;
        this.A05 = c04310eW;
        this.A02 = handler;
        BroadcastReceiver broadcastReceiver = new BroadcastReceiver() { // from class: X.0QD
            @Override // android.content.BroadcastReceiver
            public final void onReceive(Context context2, Intent intent) {
                if (intent != null) {
                    if ("android.intent.action.SCREEN_ON".equals(intent.getAction()) || "android.intent.action.SCREEN_OFF".equals(intent.getAction())) {
                        Boolean boolValueOf = Boolean.valueOf("android.intent.action.SCREEN_ON".equals(intent.getAction()));
                        C03160bM c03160bM = this;
                        if (boolValueOf.equals(c03160bM.A04.getAndSet(boolValueOf))) {
                            return;
                        }
                        c03160bM.A03.set(SystemClock.elapsedRealtime());
                    }
                }
            }
        };
        this.A00 = broadcastReceiver;
        this.A01.registerReceiver(broadcastReceiver, A06, null, this.A02);
    }
}
