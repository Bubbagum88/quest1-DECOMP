package X;

import android.content.Intent;
import android.content.IntentFilter;
import android.util.Log;

/* renamed from: X.1el, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C31281el extends AbstractC31331eq<Boolean> {
    @Override // X.AbstractC31291em
    public final /* bridge */ /* synthetic */ Boolean A00() {
        Intent intentRegisterReceiver = this.A01.registerReceiver(null, new IntentFilter("android.intent.action.BATTERY_CHANGED"));
        boolean z = false;
        if (intentRegisterReceiver == null) {
            C31661fW.A01();
            Log.e(AbstractC31381ev.A00, "getInitialState - null intent received");
        } else {
            float intExtra = intentRegisterReceiver.getIntExtra("level", -1) / intentRegisterReceiver.getIntExtra("scale", -1);
            if (intentRegisterReceiver.getIntExtra("status", -1) == 1 || intExtra > 0.15f) {
                z = true;
            }
        }
        return Boolean.valueOf(z);
    }

    @Override // X.AbstractC31331eq
    public final IntentFilter A01() {
        IntentFilter intentFilter = new IntentFilter();
        intentFilter.addAction("android.intent.action.BATTERY_OKAY");
        intentFilter.addAction("android.intent.action.BATTERY_LOW");
        return intentFilter;
    }
}
