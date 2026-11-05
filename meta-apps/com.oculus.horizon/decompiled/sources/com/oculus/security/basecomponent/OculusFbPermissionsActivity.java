package com.oculus.security.basecomponent;

import android.annotation.SuppressLint;
import android.app.Activity;
import android.os.Bundle;
import com.oculus.errorreporting.interfaces.IErrorReporter;
import javax.annotation.Nullable;
import kotlin.AnonymousClass000;
import kotlin.AnonymousClass123;
import kotlin.C08520qb;
import kotlin.C08530qc;
import kotlin.C0Tp;
import kotlin.InterfaceC04230eN;
import kotlin.InterfaceC06580m2;

@SuppressLint({"EndpointWithoutSwitchOff"})
/* loaded from: classes2.dex */
public abstract class OculusFbPermissionsActivity extends Activity {
    public static final String TAG = "OculusFbPermissionsActivity";
    public C0Tp _UL_mInjectionContext;

    @Nullable
    public InterfaceC04230eN<IErrorReporter> mErrorReporter;
    public InterfaceC06580m2 mFbPermissionReporter;

    @Nullable
    public OculusIntentLogger mIntentLogger;

    @Override // android.app.Activity
    public final void onCreate(Bundle bundle) {
        super.onCreate(bundle);
        this.mIntentLogger = (OculusIntentLogger) C08520qb.A0g(this, AnonymousClass123.A2g);
        this.mErrorReporter = C08530qc.A0H(this, AnonymousClass123.A4g);
        this.mFbPermissionReporter = new InterfaceC06580m2() { // from class: com.oculus.security.basecomponent.OculusFbPermissionsActivity.1
            @Override // kotlin.InterfaceC06580m2
            public final void report(String str, String str2, @Nullable Throwable th) {
                IErrorReporter iErrorReporterA0R = C08530qc.A0R(OculusFbPermissionsActivity.this.mErrorReporter);
                if (th == null) {
                    iErrorReporterA0R.A81(str, str2);
                } else {
                    iErrorReporterA0R.A82(str, str2, th);
                }
            }

            @Override // kotlin.InterfaceC06580m2
            public final void report(String str) {
                C08530qc.A0R(OculusFbPermissionsActivity.this.mErrorReporter).A81(OculusFbPermissionsActivity.TAG, str);
            }
        };
        getIntent();
        throw AnonymousClass000.A0K("getFbPermission");
    }
}
