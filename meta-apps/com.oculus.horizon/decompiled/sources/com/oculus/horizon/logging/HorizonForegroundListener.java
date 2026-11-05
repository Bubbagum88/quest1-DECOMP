package com.oculus.horizon.logging;

import android.content.Context;
import android.content.pm.PackageInfo;
import android.content.pm.PackageManager;
import com.facebook.inject.ForAppContext;
import com.facebook.ultralight.Dependencies;
import com.facebook.ultralight.Inject;
import com.oculus.horizon.foreground.ApplicationForegroundListener;
import com.oculus.logging.utils.EventManager;
import kotlin.AnonymousClass123;
import kotlin.C08520qb;
import kotlin.C0Tp;
import kotlin.InterfaceC04230eN;
import kotlin.InterfaceC04240eO;

@Dependencies({"_UL__ULSEP_android_content_Context_ULSEP_com_facebook_inject_ForAppContext_ULSEP_BINDING_ID", "_UL__ULSEP_com_oculus_horizon_logging_OculusLogger_ULSEP_BINDING_ID"})
/* loaded from: classes2.dex */
public class HorizonForegroundListener implements ApplicationForegroundListener {
    public C0Tp _UL_mInjectionContext;
    public final InterfaceC04230eN<EventManager> mEventManager;
    public final OculusLogger mOculusLogger;
    public String mPackageName;
    public int mVersionCode;
    public String mVersionName;

    @Inject
    public HorizonForegroundListener(Context context, @ForAppContext InterfaceC04240eO interfaceC04240eO, OculusLogger oculusLogger) throws PackageManager.NameNotFoundException {
        this.mVersionCode = -1;
        this.mEventManager = C08520qb.A0O(this._UL_mInjectionContext, AnonymousClass123.A5R);
        this._UL_mInjectionContext = new C0Tp(interfaceC04240eO, 0);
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
