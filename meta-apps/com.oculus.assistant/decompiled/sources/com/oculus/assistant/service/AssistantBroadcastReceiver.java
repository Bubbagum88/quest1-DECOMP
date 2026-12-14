package com.oculus.assistant.service;

import X.C02940Rv;
import android.content.BroadcastReceiver;
import android.content.Context;
import android.content.Intent;

/* loaded from: classes2.dex */
public final class AssistantBroadcastReceiver extends BroadcastReceiver {
    @Override // android.content.BroadcastReceiver
    public final void onReceive(Context context, Intent intent) {
        C02940Rv.A08(context, intent);
        Intent intent2 = new Intent(intent.getAction());
        intent2.putExtras(intent);
        intent2.setClass(context, AssistantIntentService.class);
        context.startForegroundService(intent2);
    }
}
