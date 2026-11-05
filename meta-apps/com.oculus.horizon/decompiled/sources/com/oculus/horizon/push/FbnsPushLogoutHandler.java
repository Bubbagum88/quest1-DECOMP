package com.oculus.horizon.push;

import android.app.ActivityManager;
import android.content.ComponentName;
import android.content.Context;
import android.content.Intent;
import android.content.SharedPreferences;
import android.os.Bundle;
import com.facebook.acra.AppComponentStats;
import com.facebook.inject.ForAppContext;
import com.facebook.push.fbns.ipc.FbnsAIDLRequest;
import com.facebook.rti.push.service.FbnsServiceDelegate;
import com.facebook.ultralight.Dependencies;
import com.facebook.ultralight.Inject;
import com.oculus.auth.handler.LogoutHandler;
import java.util.Iterator;
import java.util.List;
import kotlin.AnonymousClass000;
import kotlin.C02900Yn;
import kotlin.C04050dl;
import kotlin.C07020nR;
import kotlin.C08520qb;
import kotlin.C08530qc;
import kotlin.C08540qd;
import kotlin.C0Qr;
import kotlin.C0nV;
import kotlin.EnumC02530Qo;
import kotlin.EnumC06960nG;
import kotlin.EnumC07010nO;

@Dependencies({"_UL__ULSEP_android_content_Context_ULSEP_com_facebook_inject_ForAppContext_ULSEP_BINDING_ID"})
/* loaded from: classes2.dex */
public class FbnsPushLogoutHandler implements LogoutHandler {
    public final Context mContext;

    @Override // com.oculus.auth.handler.LogoutHandler
    public final void beforeLogout() throws SecurityException {
        Context context = this.mContext;
        String strA01 = FbnsServiceDelegate.A01(null);
        String packageName = context.getPackageName();
        if (strA01 == null) {
            strA01 = FbnsServiceDelegate.A01(packageName);
        }
        Intent intentA07 = C08530qc.A07("com.facebook.rti.fbns.intent.UNREGISTER");
        C08520qb.A0x(intentA07, packageName, strA01);
        intentA07.putExtra("pkg_name", context.getPackageName());
        C08540qd.A17(context, intentA07);
        Context context2 = this.mContext;
        String strA012 = FbnsServiceDelegate.A01(context2.getPackageName());
        try {
            int componentEnabledSetting = context2.getPackageManager().getComponentEnabledSetting(new ComponentName(context2, strA012));
            if (componentEnabledSetting == 1 || componentEnabledSetting == 0) {
                String packageName2 = context2.getPackageName();
                try {
                    List<ActivityManager.RunningServiceInfo> runningServices = ((ActivityManager) C04050dl.A00.A00(context2, ActivityManager.class, AppComponentStats.TAG_ACTIVITY)).getRunningServices(Integer.MAX_VALUE);
                    if (runningServices != null) {
                        Iterator<ActivityManager.RunningServiceInfo> it = runningServices.iterator();
                        while (true) {
                            if (!it.hasNext()) {
                                break;
                            }
                            ActivityManager.RunningServiceInfo next = it.next();
                            String className = next.service.getClassName();
                            String packageName3 = next.service.getPackageName();
                            if (strA012.equals(className) && packageName2.equals(packageName3)) {
                                if (next.started) {
                                    Intent intentA072 = C08530qc.A07("Orca.STOP");
                                    C08520qb.A0x(intentA072, context2.getPackageName(), strA012);
                                    C08540qd.A17(context2, intentA072);
                                }
                            }
                        }
                    }
                } catch (NullPointerException e) {
                    C0Qr.A0I("RtiGracefulSystemMethodHelper", "Failed to getRunningServices", e);
                }
                ComponentName componentName = new ComponentName(context2, strA012);
                context2.getPackageManager().setComponentEnabledSetting(componentName, 2, 1);
                componentName.getShortClassName();
            }
        } catch (Exception unused) {
        }
        Context context3 = this.mContext;
        Bundle bundleA06 = AnonymousClass000.A06();
        EnumC06960nG.ANALYTIC_FB_UID.set(bundleA06, (Bundle) null);
        EnumC06960nG.ANALYTIC_IS_EMPLOYEE.set(bundleA06, (Bundle) false);
        C07020nR c07020nR = new C07020nR(context3);
        c07020nR.A05.submit(new C0nV(new FbnsAIDLRequest[]{new FbnsAIDLRequest(EnumC07010nO.SET_ANALYTICS_CONFIG.toOperationType(), bundleA06)}[0], c07020nR));
        SharedPreferences.Editor editor = new C02900Yn(this.mContext).A2V(EnumC02530Qo.TOKEN_STORE).A27().A00;
        editor.clear();
        editor.apply();
        C08530qc.A08(this.mContext, PushTokenSharedPreferencesHelper.SHARED_PREFS_NAME).clear().apply();
    }

    @Inject
    public FbnsPushLogoutHandler(@ForAppContext Context context) {
        this.mContext = context;
    }
}
