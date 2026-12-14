package X;

import android.content.BroadcastReceiver;
import android.content.Context;
import android.content.Intent;
import android.content.IntentFilter;

/* renamed from: X.0rP, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public abstract class AbstractC10830rP {
    public BroadcastReceiver A00;
    public final /* synthetic */ C0p3 A01;

    public AbstractC10830rP(C0p3 c0p3) {
        this.A01 = c0p3;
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
        if (this instanceof C10810rN) {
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
                broadcastReceiver = new BroadcastReceiver() { // from class: X.0rR
                    @Override // android.content.BroadcastReceiver
                    public final void onReceive(Context context, Intent intent) {
                        AbstractC10830rP abstractC10830rP = AbstractC10830rP.this;
                        C0p3.A0B(abstractC10830rP instanceof C10810rN ? ((C10810rN) abstractC10830rP).A01 : ((C10820rO) abstractC10830rP).A01, true);
                    }
                };
                this.A00 = broadcastReceiver;
            }
            this.A01.A0g.registerReceiver(broadcastReceiver, intentFilter);
        }
    }
}
