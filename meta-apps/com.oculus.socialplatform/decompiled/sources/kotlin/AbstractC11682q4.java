package kotlin;

import android.content.BroadcastReceiver;
import android.content.Context;
import android.content.Intent;
import android.content.IntentFilter;
import androidx.annotation.NonNull;
import androidx.annotation.RestrictTo;

@RestrictTo({C02r.LIBRARY_GROUP})
/* renamed from: X.2q4, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public abstract class AbstractC11682q4<T> extends C2q6<T> {
    public final BroadcastReceiver A00;

    static {
        AbstractC11092nF.A01("BrdcstRcvrCnstrntTrckr");
    }

    public final IntentFilter A02() {
        IntentFilter intentFilter;
        String str;
        if (this instanceof C11672q3) {
            intentFilter = new IntentFilter();
            intentFilter.addAction("android.intent.action.DEVICE_STORAGE_OK");
            str = "android.intent.action.DEVICE_STORAGE_LOW";
        } else if (this instanceof C2q1) {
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

    public AbstractC11682q4(@NonNull Context context, @NonNull InterfaceC11562pY taskExecutor) {
        super(context, taskExecutor);
        this.A00 = new BroadcastReceiver() { // from class: X.2qH
            @Override // android.content.BroadcastReceiver
            public final void onReceive(Context context2, Intent intent) {
                String action;
                boolean z;
                boolean z2;
                String str;
                String str2;
                Boolean valueOf;
                if (intent != null) {
                    AbstractC11682q4 abstractC11682q4 = AbstractC11682q4.this;
                    if (abstractC11682q4 instanceof C11672q3) {
                        if (intent.getAction() != null) {
                            AbstractC11092nF.A00();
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
                                abstractC11682q4.A01(valueOf);
                            }
                            valueOf = Boolean.valueOf(z);
                            abstractC11682q4.A01(valueOf);
                        }
                        return;
                    }
                    if (abstractC11682q4 instanceof C2q1) {
                        if (intent.getAction() != null) {
                            AbstractC11092nF.A00();
                            z2 = true;
                            intent.getAction();
                            z = false;
                            action = intent.getAction();
                            if (!action.equals("android.intent.action.BATTERY_OKAY")) {
                                str2 = "android.intent.action.BATTERY_LOW";
                            }
                            valueOf = Boolean.valueOf(z2);
                            abstractC11682q4.A01(valueOf);
                        }
                        return;
                    }
                    action = intent.getAction();
                    if (action != null) {
                        AbstractC11092nF.A00();
                        z = true;
                        z2 = false;
                        switch (action.hashCode()) {
                            case -1886648615:
                                str = "android.intent.action.ACTION_POWER_DISCONNECTED";
                                if (!action.equals(str)) {
                                }
                                valueOf = Boolean.valueOf(z2);
                                abstractC11682q4.A01(valueOf);
                                break;
                            case -54942926:
                                str = "android.os.action.DISCHARGING";
                                if (!action.equals(str)) {
                                }
                                valueOf = Boolean.valueOf(z2);
                                abstractC11682q4.A01(valueOf);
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
                    abstractC11682q4.A01(valueOf);
                }
            }
        };
    }
}
