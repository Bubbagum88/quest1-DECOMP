package com.oculus.security.basecomponent;

import android.annotation.SuppressLint;
import android.app.Activity;
import android.os.Bundle;
import com.facebook.common.stringformat.StringFormatUtil;
import javax.annotation.Nullable;
import kotlin.AnonymousClass001;
import kotlin.C1z4;
import kotlin.C24q;

@SuppressLint({"EndpointWithoutSwitchOff"})
/* loaded from: classes2.dex */
public class OculusPublicActivity extends Activity {
    public C24q _UL_mInjectionContext;

    @Nullable
    public OculusIntentLogger mOculusIntentLogger;

    public void doCreate(Bundle bundle) {
    }

    @Override // android.app.Activity
    public final void onCreate(Bundle bundle) {
        super.onCreate(bundle);
        OculusIntentLogger A00 = C1z4.A00(this);
        this.mOculusIntentLogger = A00;
        A00.logIntent(StringFormatUtil.formatStrLocaleSafe("%s/%s", getPackageName(), AnonymousClass001.A0U(this)), getIntent());
    }
}
