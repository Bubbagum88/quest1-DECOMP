package X;

import android.content.BroadcastReceiver;
import android.content.Context;
import android.content.Intent;
import android.content.IntentFilter;

/* renamed from: X.0hp, reason: invalid class name */
/* loaded from: classes2.dex */
public abstract class C0hp {
    public BroadcastReceiver A00;
    public final /* synthetic */ C1HP A01;

    public C0hp(C1HP c1hp) {
        this.A01 = c1hp;
    }

    public final void A02() {
        BroadcastReceiver broadcastReceiver = this.A00;
        if (broadcastReceiver != null) {
            try {
                this.A01.A0g.unregisterReceiver(broadcastReceiver);
            } catch (IllegalArgumentException unused) {
            }
            this.A00 = null;
        }
    }

    public final void A01() {
        IntentFilter intentFilter;
        String str;
        A02();
        if (this instanceof C0sR) {
            intentFilter = new IntentFilter();
            intentFilter.addAction("android.intent.action.TIME_SET");
            intentFilter.addAction("android.intent.action.TIMEZONE_CHANGED");
            str = "android.intent.action.TIME_TICK";
        } else {
            intentFilter = new IntentFilter();
            str = "android.os.action.POWER_SAVE_MODE_CHANGED";
        }
        intentFilter.addAction(str);
        if (intentFilter.countActions() != 0) {
            BroadcastReceiver broadcastReceiver = this.A00;
            if (broadcastReceiver == null) {
                broadcastReceiver = new BroadcastReceiver() { // from class: X.0ht
                    @Override // android.content.BroadcastReceiver
                    public final void onReceive(Context context, Intent intent) {
                        C0hp c0hp = C0hp.this;
                        C1HP.A0B(c0hp instanceof C0sR ? ((C0sR) c0hp).A01 : ((C06780ho) c0hp).A01, true);
                    }
                };
                this.A00 = broadcastReceiver;
            }
            this.A01.A0g.registerReceiver(broadcastReceiver, intentFilter);
        }
    }
}
