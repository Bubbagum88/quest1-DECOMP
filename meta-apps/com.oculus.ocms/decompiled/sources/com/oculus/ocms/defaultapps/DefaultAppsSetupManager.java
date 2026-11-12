package com.oculus.ocms.defaultapps;

import android.content.Context;
import android.content.Intent;
import android.content.SharedPreferences;
import android.net.Uri;
import android.os.Bundle;
import android.os.ResultReceiver;
import android.util.Log;
import androidx.annotation.Nullable;
import androidx.annotation.VisibleForTesting;
import com.facebook.ultralight.Dependencies;
import com.facebook.ultralight.Inject;
import com.oculus.common.packagescache.PackageManagerUtils;
import com.oculus.coreapps.CoreApp;
import com.oculus.coreapps.CoreAppManager;
import com.oculus.device.DeviceType;
import com.oculus.errorreporting.interfaces.IErrorReporter;
import com.oculus.libraryapi.OVRLibrary;
import com.oculus.logging.utils.EventManager;
import com.oculus.nuxpreferencesapi.OVRNuxPreferences;
import com.oculus.ocms.defaultapps.net.DefaultAppsMethods;
import com.oculus.ocms.defaultapps.net.DefaultAppsResponse;
import com.oculus.oculustestsettings.OculusTestSettings;
import com.oculus.userserver.api.OculusUserHelper;
import com.oculus.userserver.api.OculusUserHelperContract;
import com.oculus.util.device.DeviceUtils;
import com.oculus.util.thread.ThreadUtils;
import java.util.Arrays;
import java.util.Collections;
import java.util.HashSet;
import java.util.Iterator;
import java.util.List;
import java.util.Set;
import java.util.concurrent.atomic.AtomicBoolean;
import kotlin.AnonymousClass000;
import kotlin.C01190He;
import kotlin.C01780Ob;
import kotlin.C04780kz;
import kotlin.C04790l0;
import kotlin.C0HF;
import kotlin.C0HN;
import kotlin.C0LP;
import kotlin.C0NL;
import kotlin.C0xV;
import kotlin.C1T5;
import kotlin.InterfaceC02590Uh;
import kotlin.InterfaceC02600Ui;

@Dependencies({})
/* loaded from: classes2.dex */
public class DefaultAppsSetupManager {
    public static final String ACTION_HIGH_PRI_APPS_PACKAGES = "com.oculus.defaultapps.HIGH_PRI_APP_PACKAGES";
    public static final String APP_LIST = "app_list";
    public static final String DEFAULT_APP_FETCH_FAILURE = "default_app_fetch_failure";
    public static final String DEFAULT_APP_FETCH_SUCCESS = "default_app_fetch_success";
    public static final String EMPTY_PACKAGE_LIST_SENTINEL = "$";
    public static final String EXCEPTION = "exception";
    public static final String IS_HIGH_PRIORITY_APP = "is_high_priority_app";
    public static final String KEY_PACKAGE_NAMES = "package_names";
    public static final String KEY_PROGRESS = "progress";
    public static final int MAX_SETUP_ATTEMPTS = 3;
    public static final String TAG = "DefaultAppsSetupManager";
    public C0NL _UL_mInjectionContext;

    @Nullable
    public List<DefaultAppsHighPriApp> mAppsList;
    public final InterfaceC02590Uh<Context> mContext;
    public final InterfaceC02590Uh<DefaultAppsMethods> mDefaultAppsMethods;
    public final InterfaceC02590Uh<IErrorReporter> mErrorReporter;
    public final InterfaceC02590Uh<EventManager> mEventManager;
    public final InterfaceC02590Uh<OVRLibrary> mOVRLibrary;
    public final InterfaceC02590Uh<OculusTestSettings> mOculusTestSettings;
    public final InterfaceC02590Uh<DefaultAppsPrefs> mPrefs;
    public final InterfaceC02590Uh<ThreadUtils> mThreadUtils;
    public static final AtomicBoolean isDefaultAppsSetupJobScheduled = new AtomicBoolean(false);
    public static final HashSet<String> PRELOAD_REQUIRED_HIGH_PRI_APP_PACKAGE_NAMES = new HashSet<>(Arrays.asList("com.oculus.MontereySetup", "com.oculus.MiramarSetupRetail"));
    public final InterfaceC02590Uh<CoreAppManager> mCoreAppManager = C04780kz.A0J(C0xV.A1E);
    public final InterfaceC02590Uh<PackageManagerUtils> mPackageManagerUtils = C04780kz.A0J(C0xV.A3O);

    /* renamed from: com.oculus.ocms.defaultapps.DefaultAppsSetupManager$1, reason: invalid class name */
    public class AnonymousClass1 implements C0HF<DefaultAppsResponse, C0HN<CoreApp[]>> {
        public final /* synthetic */ boolean val$isHighPriorityAppsList;

        public AnonymousClass1(boolean z) {
            this.val$isHighPriorityAppsList = z;
        }

        /* JADX WARN: Removed duplicated region for block: B:109:0x01af A[SYNTHETIC] */
        /* JADX WARN: Removed duplicated region for block: B:55:0x01a2  */
        @Override // kotlin.C0HF
        /*
            Code decompiled incorrectly, please refer to instructions dump.
            To view partially-correct add '--show-bad-code' argument
        */
        public final /* bridge */ /* synthetic */ kotlin.C0HN<com.oculus.coreapps.CoreApp[]> then(kotlin.C0HN<com.oculus.ocms.defaultapps.net.DefaultAppsResponse> r12) throws java.lang.Exception {
            /*
                Method dump skipped, instructions count: 534
                To view this dump add '--comments-level debug' option
            */
            throw new UnsupportedOperationException("Method not decompiled: com.oculus.ocms.defaultapps.DefaultAppsSetupManager.AnonymousClass1.then(X.0HN):java.lang.Object");
        }
    }

    /* JADX WARN: Removed duplicated region for block: B:19:0x0048  */
    /* JADX WARN: Removed duplicated region for block: B:21:0x004e  */
    @androidx.annotation.Nullable
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final android.content.Intent A00(android.os.Bundle r12) {
        /*
            Method dump skipped, instructions count: 329
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.ocms.defaultapps.DefaultAppsSetupManager.A00(android.os.Bundle):android.content.Intent");
    }

    @VisibleForTesting
    public final void A01() {
        SharedPreferences.Editor editorEdit;
        String string;
        if (C04780kz.A0C(this.mPrefs).getBoolean(DefaultAppsPrefs.SETUP_COMPLETE, false)) {
            C0LP.A0J(TAG, "setup is already complete. Exiting");
            return;
        }
        int i = C04780kz.A0C(this.mPrefs).getInt(DefaultAppsPrefs.SETUP_ATTEMPT, 0);
        if (i >= 3) {
            C0LP.A0I(TAG, "Max setup attempts reached.");
            if (OVRNuxPreferences.Status.values()[C04790l0.A0V(this.mPrefs).mPrefs.getInt(DefaultAppsPrefs.HIGH_PRIORITY_APPS_DOWNLOAD_STATUS, 0)] == OVRNuxPreferences.Status.UNSET) {
                C04790l0.A0V(this.mPrefs).A02(true);
                A04(OVRNuxPreferences.Status.FAILED);
                return;
            }
            return;
        }
        int i2 = i + 1;
        C04790l0.A0V(this.mPrefs).mPrefs.edit().putInt(DefaultAppsPrefs.SETUP_ATTEMPT, i2).apply();
        String str = TAG;
        C0LP.A0E(Integer.valueOf(i2), str, "Default apps install attempt %s");
        Set<String> stringSet = C04780kz.A0C(this.mPrefs).getStringSet(DefaultAppsPrefs.MODIFIABLE_HIGH_PRI_APP_LIST, null);
        if (stringSet == null) {
            stringSet = C04780kz.A11();
        }
        if (stringSet.isEmpty()) {
            stringSet.add(EMPTY_PACKAGE_LIST_SENTINEL);
        }
        this.mContext.get();
        DefaultAppsPrefs defaultAppsPrefsA0V = C04790l0.A0V(this.mPrefs);
        if (stringSet.isEmpty()) {
            editorEdit = defaultAppsPrefsA0V.mPrefs.edit();
            string = "";
        } else {
            StringBuilder sbA0U = AnonymousClass000.A0U();
            Iterator<String> it = stringSet.iterator();
            while (it.hasNext()) {
                sbA0U.append(AnonymousClass000.A0T(it));
                sbA0U.append(',');
            }
            sbA0U.deleteCharAt(sbA0U.length() - 1);
            editorEdit = defaultAppsPrefsA0V.mPrefs.edit();
            string = sbA0U.toString();
        }
        editorEdit.putString(DefaultAppsPrefs.HIGH_PRIORITY_APPS_PACKAGES, string).apply();
        A02();
        C04790l0.A0V(this.mPrefs).A00(0);
        C0LP.A0I(str, "Triggering DefaultAppsSetupJobService");
        Context contextA0B = C04780kz.A0B(this.mContext);
        DefaultAppsSetupJobService.A01(DefaultAppsSetupJobService.A00(contextA0B).build(), contextA0B);
    }

    public final void A02() {
        C0LP.A0G(TAG, "Broadcasting download packages");
        Intent intent = new Intent();
        intent.setAction(ACTION_HIGH_PRI_APPS_PACKAGES);
        intent.putExtra("package_names", C04780kz.A0C(this.mPrefs).getString(DefaultAppsPrefs.HIGH_PRIORITY_APPS_PACKAGES, ""));
        C1T5.A00().A02(C01780Ob.A01(C01190He.A1O, Collections.singleton(DeviceUtils.NUX_OTA_PACKAGE))).A04(C04780kz.A0B(this.mContext), intent);
    }

    public final void A04(OVRNuxPreferences.Status status) {
        C04780kz.A0C(this.mPrefs).edit().putInt(DefaultAppsPrefs.HIGH_PRIORITY_APPS_DOWNLOAD_STATUS, status.ordinal()).apply();
    }

    @Inject
    public DefaultAppsSetupManager(InterfaceC02600Ui interfaceC02600Ui) {
        this.mEventManager = C04780kz.A0L(this._UL_mInjectionContext, C0xV.A2s);
        this.mErrorReporter = C04780kz.A0L(this._UL_mInjectionContext, C0xV.A1e);
        this.mPrefs = C04780kz.A0L(this._UL_mInjectionContext, C0xV.A3b);
        this.mDefaultAppsMethods = C04780kz.A0L(this._UL_mInjectionContext, C0xV.A1L);
        this.mThreadUtils = C04780kz.A0L(this._UL_mInjectionContext, C0xV.A0e);
        this.mContext = C04780kz.A0L(this._UL_mInjectionContext, C0xV.A4g);
        this.mOculusTestSettings = C04780kz.A0L(this._UL_mInjectionContext, C0xV.A3u);
        this.mOVRLibrary = C04780kz.A0L(this._UL_mInjectionContext, C0xV.A35);
        this._UL_mInjectionContext = C04780kz.A0K(interfaceC02600Ui);
    }

    public final void A03() {
        String str;
        String str2;
        if (DeviceType.is6DOF()) {
            try {
                Bundle bundleCall = C04780kz.A0B(this.mContext).getApplicationContext().getContentResolver().call(new Uri.Builder().scheme("content").authority(OculusUserHelperContract.AUTHORITY).build(), OculusUserHelperContract.METHOD_IS_USER_FOREGROUND, (String) null, (Bundle) null);
                if (bundleCall == null) {
                    Log.e(OculusUserHelper.TAG, "Could not resolve provider!");
                } else if (bundleCall.getBoolean(OculusUserHelperContract.EXTRA_IS_USER_FOREGROUND, true)) {
                    if (isDefaultAppsSetupJobScheduled.compareAndSet(false, true)) {
                        C04790l0.A0U(this.mOVRLibrary).A0C(new ResultReceiver() { // from class: com.oculus.ocms.defaultapps.DefaultAppsSetupManager.2
                            @Override // android.os.ResultReceiver
                            public final void onReceiveResult(int i, Bundle bundle) {
                                if (i != 0) {
                                    C0LP.A0H(DefaultAppsSetupManager.TAG, "Failed to refresh library prior to triggering setup installs");
                                }
                                DefaultAppsSetupManager.this.A01();
                            }
                        });
                        return;
                    } else {
                        str = TAG;
                        str2 = "default apps setup blocked due to job being scheduled";
                    }
                }
            } catch (IllegalArgumentException e) {
                Log.e(OculusUserHelper.TAG, "Could not resolve provider!", e);
            }
            C0LP.A0I(TAG, "triggerSetupInstalls - Skipping for the background user process");
            return;
        }
        str = TAG;
        str2 = "triggerSetupInstalls should only be called on 6DOF devices";
        C0LP.A0K(str, str2);
    }
}
