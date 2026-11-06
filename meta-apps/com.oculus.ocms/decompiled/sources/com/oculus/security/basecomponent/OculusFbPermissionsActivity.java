package com.oculus.security.basecomponent;

import android.annotation.SuppressLint;
import android.app.Activity;
import android.os.Bundle;
import com.oculus.errorreporting.interfaces.IErrorReporter;
import javax.annotation.Nullable;
import kotlin.AnonymousClass000;
import kotlin.C04780kz;
import kotlin.C04790l0;
import kotlin.C0LP;
import kotlin.C0NL;
import kotlin.C0VK;
import kotlin.C0xV;
import kotlin.InterfaceC02590Uh;

@SuppressLint({"EndpointWithoutSwitchOff"})
/* loaded from: classes2.dex */
public abstract class OculusFbPermissionsActivity extends Activity {
    public static final String TAG = "OculusFbPermissionsActivity";
    public C0NL _UL_mInjectionContext;

    @Nullable
    public InterfaceC02590Uh<IErrorReporter> mErrorReporter;
    public C0VK mFbPermissionReporter;

    @Nullable
    public OculusIntentLogger mIntentLogger;

    @Override // android.app.Activity
    public final void onCreate(Bundle bundle) {
        super.onCreate(bundle);
        this.mIntentLogger = (OculusIntentLogger) C04780kz.A0k(this, C0xV.A3t);
        this.mErrorReporter = C04790l0.A0C(this, C0xV.A1e);
        this.mFbPermissionReporter = new C0VK() { // from class: com.oculus.security.basecomponent.OculusFbPermissionsActivity.1
            @Override // kotlin.C0VK
            public final void report(String str) {
                C0LP.A0D(str, OculusFbPermissionsActivity.TAG, "error: %s");
                C04780kz.A0Y(OculusFbPermissionsActivity.this.mErrorReporter).A6Q(OculusFbPermissionsActivity.TAG, str);
            }

            @Override // kotlin.C0VK
            public final void report(String str, String str2, @Nullable Throwable th) {
                C0LP.A0D(str2, OculusFbPermissionsActivity.TAG, "error: %s");
                IErrorReporter iErrorReporterA0Y = C04780kz.A0Y(OculusFbPermissionsActivity.this.mErrorReporter);
                if (th == null) {
                    iErrorReporterA0Y.A6Q(str, str2);
                } else {
                    iErrorReporterA0Y.A6R(str, str2, th);
                }
            }
        };
        getIntent();
        throw AnonymousClass000.A0I("getFbPermission");
    }
}
