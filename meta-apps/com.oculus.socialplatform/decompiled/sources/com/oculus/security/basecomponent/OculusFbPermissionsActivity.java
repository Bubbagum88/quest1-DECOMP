package com.oculus.security.basecomponent;

import android.annotation.SuppressLint;
import android.app.Activity;
import android.os.Bundle;
import com.oculus.errorreporting.interfaces.IErrorReporter;
import javax.annotation.Nullable;
import kotlin.AnonymousClass001;
import kotlin.C15D;
import kotlin.C1q1;
import kotlin.C1ys;
import kotlin.C1z4;
import kotlin.C24n;
import kotlin.C24q;

@SuppressLint({"EndpointWithoutSwitchOff"})
/* loaded from: classes2.dex */
public abstract class OculusFbPermissionsActivity extends Activity {
    public static final String TAG = "OculusFbPermissionsActivity";
    public C24q _UL_mInjectionContext;

    @Nullable
    public C1q1<IErrorReporter> mErrorReporter;
    public C15D mFbPermissionReporter;

    @Nullable
    public OculusIntentLogger mIntentLogger;

    public abstract void doCreate(Bundle bundle);

    public abstract String getFbPermission();

    public boolean onCheckPermissions() {
        getIntent();
        throw AnonymousClass001.A0O("getFbPermission");
    }

    @Override // android.app.Activity
    public void onCreate(Bundle bundle) {
        super.onCreate(bundle);
        this.mIntentLogger = (OculusIntentLogger) C24n.A00(this, null, C1z4.A1F);
        this.mErrorReporter = new C1ys(this, C1z4.A1W);
        this.mFbPermissionReporter = new C15D() { // from class: com.oculus.security.basecomponent.OculusFbPermissionsActivity.1
            @Override // kotlin.C15D
            public void report(String str, String str2, @Nullable Throwable th) {
                IErrorReporter iErrorReporter = OculusFbPermissionsActivity.this.mErrorReporter.get();
                if (th == null) {
                    iErrorReporter.softError(str, str2);
                } else {
                    iErrorReporter.softError(str, str2, th);
                }
            }

            @Override // kotlin.C15D
            public void report(String str) {
                OculusFbPermissionsActivity.this.mErrorReporter.get().softError(OculusFbPermissionsActivity.TAG, str);
            }
        };
        onCheckPermissions();
        throw null;
    }
}
