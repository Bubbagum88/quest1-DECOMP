package com.oculus.ocms.defaultapps;

import android.content.BroadcastReceiver;
import android.content.Context;
import android.content.Intent;
import android.content.SharedPreferences;
import java.util.Collections;
import java.util.Iterator;
import java.util.Set;
import java.util.concurrent.Callable;
import javax.annotation.Nullable;
import kotlin.AnonymousClass000;
import kotlin.C04780kz;
import kotlin.C04790l0;
import kotlin.C0HN;
import kotlin.C0LP;
import kotlin.C0NK;
import kotlin.C0NL;
import kotlin.C0xV;
import kotlin.InterfaceC02590Uh;

/* loaded from: classes2.dex */
public class DefaultAppsBroadcastReceiver extends BroadcastReceiver implements C0NK {
    public static final String ACTION_INSTALL_COMPLETE = "com.oculus.preloader.INSTALL_COMPLETE";
    public static final String ACTION_NUX_OTA_DOWNLOAD_HIGH_PRI_APPS = "com.oculus.nux.ota.NUX_OTA_DOWNLOAD_HIGH_PRI_APPS";
    public static final String PACKAGE_INSTALLER_EXTRA_LEGACY_STATUS = "android.content.pm.extra.LEGACY_STATUS";
    public static final int PACKAGE_MANAGER_INSTALL_FAILED_INTERNAL_ERROR = -110;
    public static final int PACKAGE_MANAGER_INSTALL_FAILED_VERSION_DOWNGRADE = -25;
    public static final String PRELOAD_INSTALLER_COMPLETE = "com.oculus.preloader.ALL_INSTALLS_COMPLETE";
    public static final String TAG = "DefaultAppsBroadcastReceiver";
    public C0NL _UL_mInjectionContext;

    @Nullable
    public InterfaceC02590Uh<DefaultAppsPrefs> mDefaultAppsPrefs;

    @Nullable
    public InterfaceC02590Uh<DefaultAppsSetupListener> mDefaultAppsSetupListener;

    @Nullable
    public InterfaceC02590Uh<DefaultAppsSetupManager> mDefaultAppsSetupManager;

    @Override // android.content.BroadcastReceiver
    public final void onReceive(Context context, final Intent intent) {
        this.mDefaultAppsSetupListener = C04790l0.A0C(context, C0xV.A4Q);
        this.mDefaultAppsPrefs = C04790l0.A0C(context, C0xV.A3b);
        this.mDefaultAppsSetupManager = C04790l0.A0C(context, C0xV.A1c);
        String action = intent.getAction();
        if (action == null) {
            C0LP.A0H(TAG, "null action received");
            return;
        }
        String str = TAG;
        C0LP.A0E(action, str, "started with action %s");
        int iHashCode = action.hashCode();
        if (iHashCode != -1772754168) {
            if (iHashCode != -1197564142) {
                if (iHashCode == 1278124685 && action.equals(ACTION_INSTALL_COMPLETE)) {
                    C0HN.A04(new Callable<Void>() { // from class: com.oculus.ocms.defaultapps.DefaultAppsBroadcastReceiver.1
                        /* JADX WARN: Removed duplicated region for block: B:8:0x001e  */
                        @Override // java.util.concurrent.Callable
                        /*
                            Code decompiled incorrectly, please refer to instructions dump.
                            To view partially-correct add '--show-bad-code' argument
                        */
                        public final /* bridge */ /* synthetic */ java.lang.Void call() throws java.lang.Exception {
                            /*
                                r9 = this;
                                com.oculus.ocms.defaultapps.DefaultAppsBroadcastReceiver r5 = r2
                                android.content.Intent r3 = r1
                                r1 = 1
                                java.lang.String r0 = "android.content.pm.extra.STATUS"
                                int r2 = r3.getIntExtra(r0, r1)
                                java.lang.String r1 = "android.content.pm.extra.LEGACY_STATUS"
                                r0 = -110(0xffffffffffffff92, float:NaN)
                                int r1 = r3.getIntExtra(r1, r0)
                                r4 = 0
                                if (r2 == 0) goto L1e
                                r0 = 5
                                if (r2 == r0) goto L1e
                                r0 = -25
                                r8 = 0
                                if (r1 != r0) goto L1f
                            L1e:
                                r8 = 1
                            L1f:
                                java.lang.String r0 = "android.content.pm.extra.PACKAGE_NAME"
                                java.lang.String r7 = r3.getStringExtra(r0)
                                java.lang.String r3 = com.oculus.ocms.defaultapps.DefaultAppsBroadcastReceiver.TAG
                                if (r8 == 0) goto Le3
                                java.lang.String r6 = ""
                            L2b:
                                java.lang.String r2 = "Got app install result broadcast. Install of package %s was%s successful."
                                X.0JO r1 = kotlin.C0LP.A01
                                r0 = 2
                                boolean r0 = r1.A45(r0)
                                if (r0 == 0) goto L3d
                                java.lang.String r0 = com.facebook.common.stringformat.StringFormatUtil.formatStrLocaleSafe(r2, r7, r6)
                                kotlin.C0LP.A0J(r3, r0)
                            L3d:
                                X.0Uh<com.oculus.ocms.defaultapps.DefaultAppsPrefs> r0 = r5.mDefaultAppsPrefs
                                com.oculus.ocms.defaultapps.DefaultAppsPrefs r0 = kotlin.C04790l0.A0V(r0)
                                android.content.SharedPreferences r1 = r0.mPrefs
                                java.util.Set r0 = java.util.Collections.EMPTY_SET
                                if (r8 == 0) goto Ldf
                                java.lang.String r6 = "completed_preload_app_list"
                            L4b:
                                java.util.Set r0 = r1.getStringSet(r6, r0)
                                java.util.HashSet r2 = kotlin.C04210iy.A02(r0)
                                r2.add(r7)
                                X.0Uh<com.oculus.ocms.defaultapps.DefaultAppsPrefs> r0 = r5.mDefaultAppsPrefs
                                android.content.SharedPreferences r0 = kotlin.C04780kz.A0C(r0)
                                android.content.SharedPreferences$Editor r1 = r0.edit()
                                java.util.HashSet r0 = kotlin.C04210iy.A02(r2)
                                android.content.SharedPreferences$Editor r0 = r1.putStringSet(r6, r0)
                                r0.apply()
                                X.0Uh<com.oculus.ocms.defaultapps.DefaultAppsPrefs> r0 = r5.mDefaultAppsPrefs
                                android.content.SharedPreferences r1 = kotlin.C04780kz.A0C(r0)
                                java.lang.String r0 = "high_pri_apps_fetch"
                                boolean r0 = r1.getBoolean(r0, r4)
                                if (r0 == 0) goto Lfd
                                X.0Uh<com.oculus.ocms.defaultapps.DefaultAppsPrefs> r0 = r5.mDefaultAppsPrefs
                                android.content.SharedPreferences r2 = kotlin.C04780kz.A0C(r0)
                                java.lang.String r1 = "modifiable_high_pri_app_list"
                                r0 = 0
                                java.util.Set r6 = r2.getStringSet(r1, r0)
                                if (r6 != 0) goto L91
                                java.lang.String r0 = "The high Priority Apps List is null after the fetch is complete!"
                                kotlin.C0LP.A0K(r3, r0)
                                java.util.HashSet r6 = kotlin.C04780kz.A11()
                            L91:
                                X.0Uh<com.oculus.ocms.defaultapps.DefaultAppsPrefs> r0 = r5.mDefaultAppsPrefs
                                android.content.SharedPreferences r1 = kotlin.C04780kz.A0C(r0)
                                java.util.Set r2 = java.util.Collections.EMPTY_SET
                                java.lang.String r0 = "completed_preload_app_list"
                                java.util.Set r8 = r1.getStringSet(r0, r2)
                                X.0Uh<com.oculus.ocms.defaultapps.DefaultAppsPrefs> r0 = r5.mDefaultAppsPrefs
                                android.content.SharedPreferences r1 = kotlin.C04780kz.A0C(r0)
                                java.lang.String r0 = "failed_preload_app_list"
                                java.util.Set r7 = r1.getStringSet(r0, r2)
                                X.0Uh<com.oculus.ocms.defaultapps.DefaultAppsPrefs> r0 = r5.mDefaultAppsPrefs
                                android.content.SharedPreferences r2 = kotlin.C04780kz.A0C(r0)
                                java.lang.String r1 = "default_environment_package_name"
                                java.lang.String r0 = ""
                                java.lang.String r3 = r2.getString(r1, r0)
                                java.util.Iterator r2 = r6.iterator()
                            Lbd:
                                boolean r0 = r2.hasNext()
                                if (r0 == 0) goto Le7
                                java.lang.String r1 = kotlin.AnonymousClass000.A0T(r2)
                                boolean r0 = r7.contains(r1)
                                if (r0 == 0) goto Ld1
                                r2.remove()
                                goto Lbd
                            Ld1:
                                boolean r0 = r1.equals(r3)
                                if (r0 != 0) goto Lbd
                                boolean r0 = r8.contains(r1)
                                if (r0 != 0) goto Lbd
                                r4 = 1
                                goto Lbd
                            Ldf:
                                java.lang.String r6 = "failed_preload_app_list"
                                goto L4b
                            Le3:
                                java.lang.String r6 = " not"
                                goto L2b
                            Le7:
                                X.0Uh<com.oculus.ocms.defaultapps.DefaultAppsPrefs> r0 = r5.mDefaultAppsPrefs
                                com.oculus.ocms.defaultapps.DefaultAppsPrefs r0 = kotlin.C04790l0.A0V(r0)
                                r0.A01(r6)
                                if (r4 != 0) goto Lfd
                                X.0Uh<com.oculus.ocms.defaultapps.DefaultAppsSetupManager> r0 = r5.mDefaultAppsSetupManager
                                java.lang.Object r0 = r0.get()
                                com.oculus.ocms.defaultapps.DefaultAppsSetupManager r0 = (com.oculus.ocms.defaultapps.DefaultAppsSetupManager) r0
                                r0.A03()
                            Lfd:
                                r0 = 0
                                return r0
                            */
                            throw new UnsupportedOperationException("Method not decompiled: com.oculus.ocms.defaultapps.DefaultAppsBroadcastReceiver.AnonymousClass1.call():java.lang.Object");
                        }
                    });
                    return;
                }
            } else if (action.equals(PRELOAD_INSTALLER_COMPLETE)) {
                C0HN.A04(new Callable<Void>() { // from class: com.oculus.ocms.defaultapps.DefaultAppsBroadcastReceiver.2
                    @Override // java.util.concurrent.Callable
                    public final /* bridge */ /* synthetic */ Void call() throws Exception {
                        DefaultAppsBroadcastReceiver defaultAppsBroadcastReceiver = DefaultAppsBroadcastReceiver.this;
                        C04790l0.A16(C04790l0.A0V(defaultAppsBroadcastReceiver.mDefaultAppsPrefs).mPrefs.edit(), DefaultAppsPrefs.PRELOAD_INSTALLER_COMPLETE, true);
                        if (!C04780kz.A0C(defaultAppsBroadcastReceiver.mDefaultAppsPrefs).getBoolean(DefaultAppsPrefs.HIGH_PRIORITY_APPS_FETCH, false)) {
                            return null;
                        }
                        Set<String> stringSet = C04780kz.A0C(defaultAppsBroadcastReceiver.mDefaultAppsPrefs).getStringSet(DefaultAppsPrefs.MODIFIABLE_HIGH_PRI_APP_LIST, null);
                        if (stringSet == null) {
                            C0LP.A0K(DefaultAppsBroadcastReceiver.TAG, "The high Priority Apps List is null after the fetch is complete!");
                            stringSet = C04780kz.A11();
                        }
                        SharedPreferences sharedPreferencesA0C = C04780kz.A0C(defaultAppsBroadcastReceiver.mDefaultAppsPrefs);
                        Set<String> set = Collections.EMPTY_SET;
                        Set<String> stringSet2 = sharedPreferencesA0C.getStringSet(DefaultAppsPrefs.COMPLETED_PRELOAD_APP_LIST, set);
                        Set<String> stringSet3 = C04780kz.A0C(defaultAppsBroadcastReceiver.mDefaultAppsPrefs).getStringSet(DefaultAppsPrefs.FAILED_PRELOAD_APP_LIST, set);
                        String string = C04780kz.A0C(defaultAppsBroadcastReceiver.mDefaultAppsPrefs).getString(DefaultAppsPrefs.DEFAULT_ENVIRONMENT_PACKAGE_NAME, "");
                        Iterator<String> it = stringSet.iterator();
                        while (it.hasNext()) {
                            String strA0T = AnonymousClass000.A0T(it);
                            if (!strA0T.equals(string) && (stringSet3.contains(strA0T) || !stringSet2.contains(strA0T))) {
                                it.remove();
                            }
                        }
                        C04790l0.A0V(defaultAppsBroadcastReceiver.mDefaultAppsPrefs).A01(stringSet);
                        defaultAppsBroadcastReceiver.mDefaultAppsSetupManager.get().A03();
                        return null;
                    }
                });
                return;
            }
        } else if (action.equals(ACTION_NUX_OTA_DOWNLOAD_HIGH_PRI_APPS)) {
            C0HN.A04(new Callable<Void>() { // from class: com.oculus.ocms.defaultapps.DefaultAppsBroadcastReceiver.3
                @Override // java.util.concurrent.Callable
                public final /* bridge */ /* synthetic */ Void call() throws Exception {
                    boolean z = C04780kz.A0C(DefaultAppsBroadcastReceiver.this.mDefaultAppsPrefs).getBoolean(DefaultAppsPrefs.HIGH_PRIORITY_APPS_FETCH, false);
                    DefaultAppsBroadcastReceiver defaultAppsBroadcastReceiver = DefaultAppsBroadcastReceiver.this;
                    if (z) {
                        defaultAppsBroadcastReceiver.mDefaultAppsSetupManager.get().A02();
                        return null;
                    }
                    if (!C04780kz.A0C(defaultAppsBroadcastReceiver.mDefaultAppsPrefs).getBoolean(DefaultAppsPrefs.NUX_OTA_DOWNLOAD_HIGH_PRI_APPS_BROADCAST, false)) {
                        C04790l0.A16(C04790l0.A0V(DefaultAppsBroadcastReceiver.this.mDefaultAppsPrefs).mPrefs.edit(), DefaultAppsPrefs.NUX_OTA_DOWNLOAD_HIGH_PRI_APPS_BROADCAST, true);
                    }
                    DefaultAppsBroadcastReceiver.this.mDefaultAppsSetupListener.get().A01();
                    return null;
                }
            });
            return;
        }
        C0LP.A0T(str, "Unrecognized broadcast action: %s", action);
    }
}
