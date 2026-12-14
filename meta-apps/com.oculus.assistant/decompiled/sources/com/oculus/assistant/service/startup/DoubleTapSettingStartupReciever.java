package com.oculus.assistant.service.startup;

import X.C02940Rv;
import X.C0Hx;
import X.C0LX;
import X.C0S9;
import android.content.BroadcastReceiver;
import android.content.Context;
import android.content.Intent;
import android.content.SharedPreferences;
import com.oculus.os.SettingsManager;

/* loaded from: classes2.dex */
public final class DoubleTapSettingStartupReciever extends BroadcastReceiver {
    @Override // android.content.BroadcastReceiver
    public final void onReceive(Context context, Intent intent) {
        C02940Rv.A07(intent, 1);
        if ("android.intent.action.ACTION_POWER_DISCONNECTED".equals(intent.getAction())) {
            C0LX.A0F("DoubleTapSettingStartupReciever", "Got Power disconnected action");
            A00();
        }
    }

    public static final void A00() {
        SharedPreferences sharedPreferences = C0Hx.A00().getSharedPreferences("AssistantServiceConfig", 0);
        if (sharedPreferences.getBoolean("OCULUS_DOUBLE_TAP_SETTING_CHANGED", false)) {
            return;
        }
        new SettingsManager(C0Hx.A00()).setInt("oculus_button_doublepress_behavior", 2);
        C0S9.A0s(sharedPreferences.edit(), "OCULUS_DOUBLE_TAP_SETTING_CHANGED", true);
    }
}
