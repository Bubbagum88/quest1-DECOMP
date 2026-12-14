package com.oculus.assistant.service.startup;

import X.C02940Rv;
import X.C0LX;
import X.C0U1;
import android.content.BroadcastReceiver;
import android.content.Context;
import android.content.Intent;
import com.oculus.os.Version;

/* loaded from: classes2.dex */
public final class WakeWordStartupReceiver extends BroadcastReceiver {
    @Override // android.content.BroadcastReceiver
    public final void onReceive(Context context, Intent intent) {
        C02940Rv.A07(intent, 1);
        String action = intent.getAction();
        if (Version.CURRENT_SDK_VERSION < 52 || !"android.intent.action.BOOT_COMPLETED".equals(action)) {
            return;
        }
        C0LX.A0F("WakeWordStartupReceiver", "Got boot completed action");
        C0U1.A00();
    }
}
