package com.oculus.security.basecomponent;

import android.annotation.SuppressLint;
import android.content.BroadcastReceiver;
import android.content.Context;
import android.content.Intent;
import com.facebook.common.stringformat.StringFormatUtil;
import javax.annotation.Nullable;
import kotlin.AnonymousClass00;
import kotlin.C0228fR;
import kotlin.Oe;
import kotlin.PF;

@SuppressLint({"BadSuperClassBroadcastReceiver.SecureBroadcastReceiver", "EndpointWithoutSwitchOff"})
/* loaded from: classes.dex */
public abstract class BroadcastReceiverWithIntentLogging extends BroadcastReceiver {
    public Oe _UL_mInjectionContext;

    @Nullable
    public OculusIntentLogger mOculusIntentLogger;

    @Override // android.content.BroadcastReceiver
    public final void onReceive(Context context, Intent intent) {
        OculusIntentLogger oculusIntentLogger = (OculusIntentLogger) PF.A00(context, null, C0228fR.A0K);
        this.mOculusIntentLogger = oculusIntentLogger;
        oculusIntentLogger.A01(intent, StringFormatUtil.formatStrLocaleSafe("%s/%s", context.getPackageName(), AnonymousClass00.A0E(this)), null, null);
        throw AnonymousClass00.A0B("doReceive");
    }
}
