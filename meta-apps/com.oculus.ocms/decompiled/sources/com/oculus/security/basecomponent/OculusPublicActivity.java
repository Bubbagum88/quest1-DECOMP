package com.oculus.security.basecomponent;

import android.annotation.SuppressLint;
import android.app.Activity;
import android.os.Bundle;
import com.facebook.common.stringformat.StringFormatUtil;
import javax.annotation.Nullable;
import kotlin.AnonymousClass000;
import kotlin.C01750Nw;
import kotlin.C0NL;
import kotlin.C0xV;

@SuppressLint({"EndpointWithoutSwitchOff"})
/* loaded from: classes2.dex */
public class OculusPublicActivity extends Activity {
    public C0NL _UL_mInjectionContext;

    @Nullable
    public OculusIntentLogger mOculusIntentLogger;

    @Override // android.app.Activity
    public final void onCreate(Bundle bundle) {
        super.onCreate(bundle);
        OculusIntentLogger oculusIntentLogger = (OculusIntentLogger) C01750Nw.A01(this, null, C0xV.A3t);
        this.mOculusIntentLogger = oculusIntentLogger;
        oculusIntentLogger.A00(getIntent(), StringFormatUtil.formatStrLocaleSafe("%s/%s", getPackageName(), AnonymousClass000.A0M(this)), null, null);
    }
}
