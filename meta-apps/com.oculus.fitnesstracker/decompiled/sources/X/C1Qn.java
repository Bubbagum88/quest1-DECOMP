package X;

import android.content.BroadcastReceiver;
import android.content.Context;
import android.content.Intent;
import android.content.IntentFilter;

/* renamed from: X.1Qn, reason: invalid class name */
/* loaded from: classes2.dex */
public abstract class C1Qn extends AbstractC16761Qc {
    public final BroadcastReceiver A00;

    static {
        C16v.A01("BrdcstRcvrCnstrntTrckr");
    }

    public final IntentFilter A02() {
        IntentFilter intentFilter;
        String str;
        if (this instanceof C1Qh) {
            intentFilter = new IntentFilter();
            intentFilter.addAction("android.intent.action.DEVICE_STORAGE_OK");
            str = "android.intent.action.DEVICE_STORAGE_LOW";
        } else if (this instanceof C16801Qg) {
            intentFilter = new IntentFilter();
            intentFilter.addAction("android.intent.action.BATTERY_OKAY");
            str = "android.intent.action.BATTERY_LOW";
        } else {
            intentFilter = new IntentFilter();
            intentFilter.addAction("android.os.action.CHARGING");
            str = "android.os.action.DISCHARGING";
        }
        intentFilter.addAction(str);
        return intentFilter;
    }

    public C1Qn(Context context, C0yM taskExecutor) {
        super(context, taskExecutor);
        this.A00 = new BroadcastReceiver() { // from class: X.1RN
            @Override // android.content.BroadcastReceiver
            public final void onReceive(Context context2, Intent intent) {
                String action;
                boolean z;
                boolean z2;
                String str;
                String str2;
                Boolean valueOf;
                if (intent != null) {
                    C1Qn c1Qn = C1Qn.this;
                    if (c1Qn instanceof C1Qh) {
                        if (intent.getAction() != null) {
                            C16v.A00();
                            z2 = true;
                            intent.getAction();
                            z = false;
                            action = intent.getAction();
                            if (!action.equals("android.intent.action.DEVICE_STORAGE_LOW")) {
                                str = "android.intent.action.DEVICE_STORAGE_OK";
                                if (!action.equals(str)) {
                                    return;
                                }
                                valueOf = Boolean.valueOf(z2);
                                c1Qn.A01(valueOf);
                            }
                            valueOf = Boolean.valueOf(z);
                            c1Qn.A01(valueOf);
                        }
                        return;
                    }
                    if (c1Qn instanceof C16801Qg) {
                        if (intent.getAction() != null) {
                            C16v.A00();
                            z2 = true;
                            intent.getAction();
                            z = false;
                            action = intent.getAction();
                            if (!action.equals("android.intent.action.BATTERY_OKAY")) {
                                str2 = "android.intent.action.BATTERY_LOW";
                            }
                            valueOf = Boolean.valueOf(z2);
                            c1Qn.A01(valueOf);
                        }
                        return;
                    }
                    action = intent.getAction();
                    if (action != null) {
                        C16v.A00();
                        z = true;
                        z2 = false;
                        switch (action.hashCode()) {
                            case -1886648615:
                                str = "android.intent.action.ACTION_POWER_DISCONNECTED";
                                if (!action.equals(str)) {
                                }
                                valueOf = Boolean.valueOf(z2);
                                c1Qn.A01(valueOf);
                                break;
                            case -54942926:
                                str = "android.os.action.DISCHARGING";
                                if (!action.equals(str)) {
                                }
                                valueOf = Boolean.valueOf(z2);
                                c1Qn.A01(valueOf);
                                break;
                            case 948344062:
                                str2 = "android.os.action.CHARGING";
                                break;
                            case 1019184907:
                                str2 = "android.intent.action.ACTION_POWER_CONNECTED";
                                break;
                        }
                    }
                    return;
                    if (!action.equals(str2)) {
                        return;
                    }
                    valueOf = Boolean.valueOf(z);
                    c1Qn.A01(valueOf);
                }
            }
        };
    }
}
