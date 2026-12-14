package com.oculus.security.basecomponent;

import android.annotation.SuppressLint;
import android.app.Activity;
import android.os.Bundle;
import com.facebook.common.stringformat.StringFormatUtil;
import javax.annotation.Nullable;
import kotlin.AnonymousClass00;
import kotlin.C0228fR;
import kotlin.Oe;
import kotlin.PF;

@SuppressLint({"EndpointWithoutSwitchOff"})
/* loaded from: classes.dex */
public class OculusPublicActivity extends Activity {
    public Oe _UL_mInjectionContext;

    @Nullable
    public OculusIntentLogger mOculusIntentLogger;

    @Override // android.app.Activity
    public final void onCreate(Bundle bundle) {
        super.onCreate(bundle);
        OculusIntentLogger oculusIntentLogger = (OculusIntentLogger) PF.A00(this, null, C0228fR.A0K);
        this.mOculusIntentLogger = oculusIntentLogger;
        oculusIntentLogger.A01(getIntent(), StringFormatUtil.formatStrLocaleSafe("%s/%s", getPackageName(), AnonymousClass00.A0E(this)), null, null);
    }
}
