package com.oculus.security.basecomponent;

import android.annotation.SuppressLint;
import android.content.BroadcastReceiver;
import android.content.Context;
import android.content.Intent;
import com.facebook.GraphRequest;
import com.facebook.common.stringformat.StringFormatUtil;
import javax.annotation.Nullable;
import kotlin.AnonymousClass000;
import kotlin.AnonymousClass123;
import kotlin.C0Tp;
import kotlin.C0UQ;

@SuppressLint({"BadSuperClassBroadcastReceiver.SecureBroadcastReceiver", "EndpointWithoutSwitchOff"})
/* loaded from: classes2.dex */
public abstract class BroadcastReceiverWithIntentLogging extends BroadcastReceiver {
    public C0Tp _UL_mInjectionContext;

    @Nullable
    public OculusIntentLogger mOculusIntentLogger;

    @Override // android.content.BroadcastReceiver
    public final void onReceive(Context context, Intent intent) {
        OculusIntentLogger oculusIntentLogger = (OculusIntentLogger) C0UQ.A00(context, null, AnonymousClass123.A2g);
        this.mOculusIntentLogger = oculusIntentLogger;
        oculusIntentLogger.A00(intent, StringFormatUtil.formatStrLocaleSafe(GraphRequest.GRAPH_PATH_FORMAT, context.getPackageName(), AnonymousClass000.A0Q(this)), null, null);
        throw AnonymousClass000.A0K("doReceive");
    }
}
