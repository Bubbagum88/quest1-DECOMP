package com.oculus.horizon.logging;

import android.content.Context;
import android.content.pm.PackageInfo;
import android.content.pm.PackageManager;
import com.facebook.inject.ForAppContext;
import com.facebook.ultralight.Dependencies;
import com.facebook.ultralight.Inject;
import com.oculus.horizon.foreground.ApplicationForegroundListener;
import com.oculus.logging.utils.EventManager;
import kotlin.C04780kz;
import kotlin.C0NL;
import kotlin.C0xV;
import kotlin.InterfaceC02590Uh;
import kotlin.InterfaceC02600Ui;

@Dependencies({"_UL__ULSEP_android_content_Context_ULSEP_com_facebook_inject_ForAppContext_ULSEP_BINDING_ID", "_UL__ULSEP_com_oculus_horizon_logging_OculusLogger_ULSEP_BINDING_ID"})
/* loaded from: classes2.dex */
public class HorizonForegroundListener implements ApplicationForegroundListener {
    public C0NL _UL_mInjectionContext;
    public final InterfaceC02590Uh<EventManager> mEventManager;
    public final OculusLogger mOculusLogger;
    public String mPackageName;
    public int mVersionCode;
    public String mVersionName;

    @Inject
    public HorizonForegroundListener(Context context, @ForAppContext InterfaceC02600Ui interfaceC02600Ui, OculusLogger oculusLogger) throws PackageManager.NameNotFoundException {
        this.mVersionCode = -1;
        this.mEventManager = C04780kz.A0L(this._UL_mInjectionContext, C0xV.A2s);
        this._UL_mInjectionContext = new C0NL(interfaceC02600Ui, 0);
        this.mOculusLogger = oculusLogger;
        this.mPackageName = context.getPackageName();
        try {
            PackageInfo packageInfo = context.getPackageManager().getPackageInfo(this.mPackageName, 0);
            this.mVersionName = packageInfo.versionName;
            this.mVersionCode = packageInfo.versionCode;
        } catch (PackageManager.NameNotFoundException unused) {
        }
    }
}
