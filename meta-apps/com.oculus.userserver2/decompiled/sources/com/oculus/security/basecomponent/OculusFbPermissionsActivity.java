package com.oculus.security.basecomponent;

import android.annotation.SuppressLint;
import android.app.Activity;
import android.os.Bundle;
import com.oculus.errorreporting.ErrorReporter;
import com.oculus.errorreporting.interfaces.IErrorReporter;
import javax.annotation.Nullable;
import kotlin.AnonymousClass00;
import kotlin.AnonymousClass79;
import kotlin.C0228fR;
import kotlin.C3L;
import kotlin.GK;
import kotlin.InterfaceC0094Jz;
import kotlin.K7;
import kotlin.Mc;
import kotlin.Oe;
import kotlin.PF;

@SuppressLint({"EndpointWithoutSwitchOff"})
/* loaded from: classes.dex */
public abstract class OculusFbPermissionsActivity extends Activity {
    public static final String TAG = "OculusFbPermissionsActivity";
    public Oe _UL_mInjectionContext;

    @Nullable
    public GK<IErrorReporter> mErrorReporter;
    public C3L mFbPermissionReporter;

    @Nullable
    public OculusIntentLogger mIntentLogger;

    @Override // android.app.Activity
    public final void onCreate(Bundle bundle) {
        super.onCreate(bundle);
        this.mIntentLogger = (OculusIntentLogger) PF.A00(this, null, C0228fR.A0K);
        this.mErrorReporter = new AnonymousClass79(this, C0228fR.A0k);
        this.mFbPermissionReporter = new C3L() { // from class: com.oculus.security.basecomponent.OculusFbPermissionsActivity.1
            @Override // kotlin.C3L
            public final void report(String str) {
                InterfaceC0094Jz interfaceC0094Jz = ((ErrorReporter) OculusFbPermissionsActivity.this.mErrorReporter.get()).mErrorReporter;
                Mc.A00(OculusFbPermissionsActivity.TAG, str);
                interfaceC0094Jz.A2y(new K7(OculusFbPermissionsActivity.TAG, str, null, 1));
            }

            @Override // kotlin.C3L
            public final void report(String str, String str2, @Nullable Throwable th) {
                K7 k7;
                InterfaceC0094Jz interfaceC0094Jz = ((ErrorReporter) OculusFbPermissionsActivity.this.mErrorReporter.get()).mErrorReporter;
                if (th == null) {
                    Mc.A00(str, str2);
                    k7 = new K7(str, str2, null, 1);
                } else {
                    Mc.A00(str, str2);
                    k7 = new K7(str, str2, th, 1);
                }
                interfaceC0094Jz.A2y(k7);
            }
        };
        getIntent();
        throw AnonymousClass00.A0B("getFbPermission");
    }
}
