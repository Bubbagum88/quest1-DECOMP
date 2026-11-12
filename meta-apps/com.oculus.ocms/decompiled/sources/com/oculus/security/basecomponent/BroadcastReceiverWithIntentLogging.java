package com.oculus.security.basecomponent;

import android.annotation.SuppressLint;
import android.content.BroadcastReceiver;
import android.content.Context;
import android.content.Intent;
import com.facebook.common.stringformat.StringFormatUtil;
import javax.annotation.Nullable;
import kotlin.AnonymousClass000;
import kotlin.C01750Nw;
import kotlin.C0NL;
import kotlin.C0xV;

@SuppressLint({"BadSuperClassBroadcastReceiver.SecureBroadcastReceiver", "EndpointWithoutSwitchOff"})
/* loaded from: classes2.dex */
public abstract class BroadcastReceiverWithIntentLogging extends BroadcastReceiver {
    public C0NL _UL_mInjectionContext;

    @Nullable
    public OculusIntentLogger mOculusIntentLogger;

    @Override // android.content.BroadcastReceiver
    public final void onReceive(Context context, Intent intent) {
        OculusIntentLogger oculusIntentLogger = (OculusIntentLogger) C01750Nw.A01(context, null, C0xV.A3t);
        this.mOculusIntentLogger = oculusIntentLogger;
        oculusIntentLogger.A00(intent, StringFormatUtil.formatStrLocaleSafe("%s/%s", context.getPackageName(), AnonymousClass000.A0M(this)), null, null);
        throw AnonymousClass000.A0I("doReceive");
    }
}
