package com.oculus.security.basecomponent;

import android.annotation.SuppressLint;
import android.app.Activity;
import android.os.Bundle;
import com.facebook.GraphRequest;
import com.facebook.common.stringformat.StringFormatUtil;
import javax.annotation.Nullable;
import kotlin.AnonymousClass000;
import kotlin.AnonymousClass123;
import kotlin.C0Tp;
import kotlin.C0UQ;

@SuppressLint({"EndpointWithoutSwitchOff"})
/* loaded from: classes2.dex */
public class OculusPublicActivity extends Activity {
    public C0Tp _UL_mInjectionContext;

    @Nullable
    public OculusIntentLogger mOculusIntentLogger;

    @Override // android.app.Activity
    public final void onCreate(Bundle bundle) {
        super.onCreate(bundle);
        OculusIntentLogger oculusIntentLogger = (OculusIntentLogger) C0UQ.A00(this, null, AnonymousClass123.A2g);
        this.mOculusIntentLogger = oculusIntentLogger;
        oculusIntentLogger.A00(getIntent(), StringFormatUtil.formatStrLocaleSafe(GraphRequest.GRAPH_PATH_FORMAT, getPackageName(), AnonymousClass000.A0Q(this)), null, null);
    }
}
