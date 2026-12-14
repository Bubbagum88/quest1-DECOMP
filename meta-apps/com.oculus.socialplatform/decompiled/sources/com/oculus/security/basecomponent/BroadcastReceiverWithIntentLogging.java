package com.oculus.security.basecomponent;

import android.annotation.SuppressLint;
import android.content.BroadcastReceiver;
import android.content.Context;
import android.content.Intent;
import com.facebook.common.stringformat.StringFormatUtil;
import javax.annotation.Nullable;
import kotlin.AnonymousClass001;
import kotlin.C1z4;
import kotlin.C24q;

@SuppressLint({"BadSuperClassBroadcastReceiver.SecureBroadcastReceiver", "EndpointWithoutSwitchOff"})
/* loaded from: classes2.dex */
public abstract class BroadcastReceiverWithIntentLogging extends BroadcastReceiver {
    public C24q _UL_mInjectionContext;

    @Nullable
    public OculusIntentLogger mOculusIntentLogger;

    public abstract void doReceive(Context context, Intent intent);

    @Override // android.content.BroadcastReceiver
    public final void onReceive(Context context, Intent intent) {
        OculusIntentLogger A00 = C1z4.A00(context);
        this.mOculusIntentLogger = A00;
        A00.logIntent(StringFormatUtil.formatStrLocaleSafe("%s/%s", context.getPackageName(), AnonymousClass001.A0U(this)), intent);
        throw AnonymousClass001.A0O("doReceive");
    }
}
