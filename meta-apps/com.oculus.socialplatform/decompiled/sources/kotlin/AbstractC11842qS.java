package kotlin;

import android.content.BroadcastReceiver;
import android.content.Context;
import android.content.Intent;
import android.content.IntentFilter;
import androidx.annotation.RestrictTo;
import androidx.annotation.VisibleForTesting;

@RestrictTo({C02r.LIBRARY})
@VisibleForTesting
/* renamed from: X.2qS, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public abstract class AbstractC11842qS {
    public BroadcastReceiver A00;
    public final /* synthetic */ C4V9 A01;

    public AbstractC11842qS(C4V9 c4v9) {
        this.A01 = c4v9;
    }

    public final void A02() {
        BroadcastReceiver broadcastReceiver = this.A00;
        if (broadcastReceiver != null) {
            try {
                this.A01.A0i.unregisterReceiver(broadcastReceiver);
            } catch (IllegalArgumentException unused) {
            }
            this.A00 = null;
        }
    }

    public final void A01() {
        IntentFilter intentFilter;
        String str;
        A02();
        if (this instanceof C11802qO) {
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
                broadcastReceiver = new BroadcastReceiver() { // from class: X.2qT
                    @Override // android.content.BroadcastReceiver
                    public final void onReceive(Context context, Intent intent) {
                        AbstractC11842qS abstractC11842qS = AbstractC11842qS.this;
                        C4V9.A0A(abstractC11842qS instanceof C11802qO ? ((C11802qO) abstractC11842qS).A01 : ((C11792qN) abstractC11842qS).A01, true);
                    }
                };
                this.A00 = broadcastReceiver;
            }
            this.A01.A0i.registerReceiver(broadcastReceiver, intentFilter);
        }
    }
}
