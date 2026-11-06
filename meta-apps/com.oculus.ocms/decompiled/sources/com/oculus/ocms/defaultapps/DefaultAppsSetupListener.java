package com.oculus.ocms.defaultapps;

import android.content.ContentResolver;
import android.content.ContentValues;
import android.content.Context;
import android.content.SharedPreferences;
import android.database.Cursor;
import android.net.Uri;
import android.text.TextUtils;
import com.facebook.ultralight.Dependencies;
import com.facebook.ultralight.Inject;
import com.google.common.collect.ImmutableMap;
import com.oculus.auth.credentials.Credentials;
import com.oculus.auth.handler.LoginHandler;
import com.oculus.common.init.INeedInit;
import com.oculus.device.DeviceType;
import com.oculus.errorreporting.interfaces.IErrorReporter;
import com.oculus.graphql.oculus.calls.HmdTypeEnum;
import com.oculus.horizon.api.common.Item;
import com.oculus.nuxpreferencesapi.OVRNuxPreferences;
import com.oculus.ocms.defaultapps.net.DefaultAppsConfigResponse;
import com.oculus.ocms.defaultapps.net.DefaultAppsMethods;
import com.oculus.ocms.defaultapps.net.DefaultAppsResponse;
import com.oculus.ocms.defaultapps.net.InstallTrigger;
import com.oculus.ocms.net.GraphQLMethods;
import com.oculus.ocms.net.graphql.DefaultAppsConfigQueryImpl;
import com.oculus.ocms.net.graphql.DefaultAppsConfigResponse;
import com.oculus.ocms.net.graphql.DefaultAppsConfigResponseImpl;
import com.oculus.os.SettingsManager;
import com.oculus.provider.OculusContent;
import com.oculus.util.constants.OculusConstants;
import java.util.ArrayList;
import java.util.Collections;
import java.util.HashSet;
import java.util.Iterator;
import java.util.Set;
import java.util.concurrent.Callable;
import java.util.concurrent.TimeUnit;
import java.util.concurrent.atomic.AtomicBoolean;
import javax.annotation.Nullable;
import kotlin.AnonymousClass000;
import kotlin.C01750Nw;
import kotlin.C04780kz;
import kotlin.C04790l0;
import kotlin.C0HE;
import kotlin.C0HF;
import kotlin.C0HN;
import kotlin.C0LP;
import kotlin.C0NL;
import kotlin.C0xV;
import kotlin.C1CJ;
import kotlin.InterfaceC02590Uh;
import kotlin.InterfaceC02600Ui;
import kotlin.InterfaceC03370bJ;

@Dependencies({})
/* loaded from: classes2.dex */
public class DefaultAppsSetupListener implements INeedInit, LoginHandler {
    public static final String ERROR_CATEGORY_FETCH_HIGH_PRI_LIST_EXCEPTION = "fetch_high_pri_wait_exception";
    public static final String ERROR_CATEGORY_FETCH_HIGH_PRI_LIST_MALFORMED_RESPONSE = "fetch_high_pri_wait_malformed";
    public static final String ERROR_CATEGORY_FETCH_WAIT_TIME_MALFORMED_RESPONSE = "fetch_high_pri_wait_malformed";
    public static final int MAX_FETCH_RETRIES = 5;
    public static final String SENTINEL_ENV_PACKAGE_NAME = "_sentinel_env_package_name_";
    public static final String SENTINEL_ENV_PATH = "_sentinel_env_path_";
    public static final String TAG = "DefaultAppsSetupListener";
    public static final AtomicBoolean isDefaultAppsSetupInProgress = new AtomicBoolean(false);
    public C0NL _UL_mInjectionContext;
    public final Context mContext;
    public final DefaultAppsMethods mDefaultAppsMethods;
    public final InterfaceC02590Uh<DefaultAppsPostNuxInstaller> mDefaultAppsPostNuxInstallerLazy;
    public final DefaultAppsSetupManager mDefaultAppsSetupManager;
    public final InterfaceC02590Uh<IErrorReporter> mErrorReporter;
    public final DefaultAppsPrefs mPrefs;
    public final InterfaceC02590Uh<SettingsManager> mSettingsManager;
    public final InterfaceC03370bJ<Credentials> mCredentialsProvider = new InterfaceC03370bJ<Credentials>() { // from class: com.oculus.ocms.defaultapps.DefaultAppsSetupListener.1
        /* JADX WARN: Type inference failed for: r0v2, types: [com.oculus.auth.credentials.Credentials, java.lang.Object] */
        @Override // kotlin.InterfaceC03370bJ
        public final /* bridge */ /* synthetic */ Credentials get() {
            return C04780kz.A0m(DefaultAppsSetupListener.this._UL_mInjectionContext, C0xV.A01);
        }
    };
    public int mFetchWaitTimeRetries = 0;
    public int mFetchAppListRetries = 0;

    @Nullable
    public final DefaultAppsResponse A00(boolean z) {
        DefaultAppsResponse defaultAppsResponseA00 = this.mDefaultAppsMethods.A00(z ? InstallTrigger.NUX_BLOCKING : InstallTrigger.NUX_NON_BLOCKING);
        String str = TAG;
        C0LP.A0G(str, "Persisted graphql default applications:");
        if (defaultAppsResponseA00 != null) {
            for (Item item : defaultAppsResponseA00.node.default_applications) {
                C0LP.A0B(item.id, item.display_name, str, "id: %s | display name: %s");
            }
        }
        return defaultAppsResponseA00;
    }

    /* JADX WARN: Type inference failed for: r0v23, types: [T, java.lang.Boolean] */
    /* JADX WARN: Type inference failed for: r0v28, types: [T, java.lang.Boolean] */
    public final void A01() {
        OVRNuxPreferences.ClientPreferenceData clientPreferenceData;
        String str;
        String str2 = TAG;
        C0LP.A0I(str2, "checking for first boot setup");
        if (this.mPrefs.mPrefs.getBoolean(DefaultAppsPrefs.HIGH_PRIORITY_APPS_FETCH_FAILURE, false)) {
            C04790l0.A16(this.mPrefs.mPrefs.edit(), DefaultAppsPrefs.HIGH_PRIORITY_APPS_FETCH_FAILURE, false);
            this.mDefaultAppsSetupManager.A04(OVRNuxPreferences.Status.UNSET);
            this.mPrefs.A02(false);
        }
        if (this.mPrefs.mPrefs.getBoolean(DefaultAppsPrefs.SETUP_COMPLETE, false)) {
            str = "setup is already complete. Exiting";
        } else {
            if (this.mPrefs.mPrefs.getBoolean(DefaultAppsPrefs.NUX_OTA_DOWNLOAD_HIGH_PRI_APPS_BROADCAST, false)) {
                if (isDefaultAppsSetupInProgress.compareAndSet(false, true)) {
                    if (this.mPrefs.mPrefs.getBoolean(DefaultAppsPrefs.HIGH_PRIORITY_APPS_FETCH_FAILURE, false)) {
                        this.mDefaultAppsSetupManager.A04(OVRNuxPreferences.Status.UNSET);
                        this.mPrefs.A02(false);
                        C04790l0.A16(this.mPrefs.mPrefs.edit(), DefaultAppsPrefs.HIGH_PRIORITY_APPS_FETCH_FAILURE, false);
                    }
                    ArrayList arrayListA0c = AnonymousClass000.A0c();
                    Cursor cursorQuery = this.mContext.getContentResolver().query(OculusContent.Profile.CONTENT_URI, null, null, null, null);
                    if (cursorQuery == null) {
                        clientPreferenceData = new OVRNuxPreferences.ClientPreferenceData(OVRNuxPreferences.Status.UNSET, null, null, null, null, null, null, 0, 0L, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false);
                    } else {
                        cursorQuery.moveToFirst();
                        String strA0m = C04790l0.A0m(cursorQuery, OculusContent.Profile.DEFAULT_BROWSER);
                        String strA0m2 = C04790l0.A0m(cursorQuery, OculusContent.Profile.NUX_RESULT);
                        int columnIndex = cursorQuery.getColumnIndex(OculusContent.Profile.NUX_SEEN_COUNT);
                        int i = columnIndex >= 0 ? cursorQuery.getInt(columnIndex) : 0;
                        String strA0m3 = C04790l0.A0m(cursorQuery, OculusContent.Profile.NUX_STATE);
                        String strA0m4 = C04790l0.A0m(cursorQuery, "id");
                        boolean zA1W = C04780kz.A1W(cursorQuery, OculusContent.Profile.HAS_SEEN_CONFIRM_QUIT);
                        boolean zA1W2 = C04780kz.A1W(cursorQuery, OculusContent.Profile.HAS_SEEN_CONFIRM_QUIT_NOTIF);
                        boolean zA1W3 = C04780kz.A1W(cursorQuery, OculusContent.Profile.HAS_SEEN_FOCUS);
                        boolean zA1W4 = C04780kz.A1W(cursorQuery, OculusContent.Profile.HAS_SEEN_INTERNET_BROWSER_PROMPT);
                        boolean zA1W5 = C04780kz.A1W(cursorQuery, OculusContent.Profile.HAS_SEEN_TUTORIAL_PROMPT);
                        boolean zA1W6 = C04780kz.A1W(cursorQuery, OculusContent.Profile.HAS_SEEN_PARTY_CALLS_NUX);
                        boolean zA1W7 = C04780kz.A1W(cursorQuery, OculusContent.Profile.HAS_SEEN_SAVED_PROMPT);
                        boolean zA1W8 = C04780kz.A1W(cursorQuery, OculusContent.Profile.HAS_SEEN_LONG_HSW);
                        boolean zA1W9 = C04780kz.A1W(cursorQuery, OculusContent.Profile.HAS_OPTED_OUT_HSW);
                        boolean zA1W10 = C04780kz.A1W(cursorQuery, OculusContent.Profile.HAS_OPTED_OUT_OF_MALIBU_RECENTER);
                        int columnIndex2 = cursorQuery.getColumnIndex(OculusContent.Profile.HIGH_PRIORITY_APPS_DOWNLOAD_STATUS);
                        OVRNuxPreferences.Status status = OVRNuxPreferences.Status.UNSET;
                        if (columnIndex2 >= 0) {
                            status = OVRNuxPreferences.Status.values()[cursorQuery.getInt(columnIndex2)];
                        }
                        int columnIndex3 = cursorQuery.getColumnIndex(OculusContent.Profile.HIGH_PRIORITY_APPS_DOWNLOAD_WAITTIME);
                        long j = columnIndex3 >= 0 ? cursorQuery.getLong(columnIndex3) : 0L;
                        boolean zA1W11 = C04780kz.A1W(cursorQuery, OculusContent.Profile.HAS_DOCKED);
                        boolean zA1W12 = C04780kz.A1W(cursorQuery, OculusContent.Profile.HAS_SEEN_HAND_TRACKING_NUX);
                        boolean zA1W13 = C04780kz.A1W(cursorQuery, OculusContent.Profile.HAS_FINISHED_FULL_VR_NUX);
                        boolean zA1W14 = C04780kz.A1W(cursorQuery, OculusContent.Profile.HAS_FINISHED_NUX);
                        boolean zA1W15 = C04780kz.A1W(cursorQuery, OculusContent.Profile.HAS_SEEN_NUX);
                        boolean zA1W16 = C04780kz.A1W(cursorQuery, OculusContent.Profile.HAS_FINISHED_IPD_ADJUST);
                        boolean zA1W17 = C04780kz.A1W(cursorQuery, OculusContent.Profile.HAS_FINISHED_MONTEREY_NUX);
                        String strA0m5 = C04790l0.A0m(cursorQuery, OculusContent.Profile.ROLLOUT_TOKEN);
                        String strA0m6 = C04790l0.A0m(cursorQuery, OculusContent.Profile.HIGH_PRIORITY_APP_DOWNLOAD_PACKAGES);
                        cursorQuery.close();
                        clientPreferenceData = new OVRNuxPreferences.ClientPreferenceData(status, strA0m, strA0m2, strA0m3, strA0m4, strA0m5, strA0m6, i, j, zA1W12, zA1W13, zA1W14, zA1W, zA1W2, zA1W3, zA1W4, zA1W15, zA1W5, zA1W6, zA1W7, zA1W8, zA1W9, zA1W10, zA1W16, zA1W17, zA1W11);
                    }
                    if (0 == clientPreferenceData.highPriorityAppsDownloadWaitTime) {
                        C0LP.A0J(str2, "Default wait time not set in OVRNuxPrefs, attempting to fetch now");
                        final C0HE c0he = new C0HE();
                        c0he.A00 = false;
                        this.mFetchWaitTimeRetries = 0;
                        arrayListA0c.add(C0HN.A07.A0A(new C0HF<Void, C0HN<Void>>() { // from class: com.oculus.ocms.defaultapps.DefaultAppsSetupListener.8
                            /* JADX WARN: Type inference failed for: r0v22, types: [T, java.lang.Boolean] */
                            @Override // kotlin.C0HF
                            public final /* bridge */ /* synthetic */ C0HN<Void> then(C0HN<Void> c0hn) throws Exception {
                                DefaultAppsConfigResponse defaultAppsConfigResponse;
                                DefaultAppsConfigResponse.DefaultAppsConfig defaultAppsConfig;
                                try {
                                    DefaultAppsSetupListener defaultAppsSetupListener = this;
                                    if (DeviceType.current() == DeviceType.Monterey) {
                                        defaultAppsConfigResponse = new DefaultAppsConfigResponse();
                                    } else {
                                        DefaultAppsMethods defaultAppsMethods = defaultAppsSetupListener.mDefaultAppsMethods;
                                        defaultAppsConfigResponse = null;
                                        try {
                                            if (ImmutableMap.A04(DefaultAppsMethods.HMD, HmdTypeEnum.PACIFIC).get(DefaultAppsMethods.HMD) == null) {
                                                C0LP.A0H(DefaultAppsMethods.TAG, "Failed to get default apps config graphql");
                                            } else {
                                                GraphQLMethods graphQLMethods = defaultAppsMethods.mGraphQLMethods.get();
                                                String str3 = (String) ImmutableMap.A04(DefaultAppsMethods.HMD, HmdTypeEnum.PACIFIC).get(DefaultAppsMethods.HMD);
                                                DefaultAppsConfigQueryImpl.Builder builder = new DefaultAppsConfigQueryImpl.Builder();
                                                builder.mParams.A00(DefaultAppsMethods.HMD, str3);
                                                builder.isHmdSet = AnonymousClass000.A1I(str3);
                                                Object obj = (com.oculus.ocms.net.graphql.DefaultAppsConfigResponse) GraphQLMethods.A00(builder.A1Q(), graphQLMethods);
                                                C1CJ c1cj = (C1CJ) obj;
                                                if (c1cj.A0D(DefaultAppsConfigResponseImpl.DefaultAppsNuxConfig.class, "default_apps_nux_config") == null || obj == null) {
                                                    C0LP.A0H(DefaultAppsMethods.TAG, "Failed to get default apps config graphql");
                                                } else {
                                                    defaultAppsConfigResponse = new DefaultAppsConfigResponse();
                                                    defaultAppsConfigResponse.default_apps_nux_config = new DefaultAppsConfigResponse.DefaultAppsConfig();
                                                    if (c1cj.A0D(DefaultAppsConfigResponseImpl.DefaultAppsNuxConfig.class, "default_apps_nux_config") == null) {
                                                        C0LP.A0H(DefaultAppsMethods.TAG, "Default apps config response does not have a nux config");
                                                        defaultAppsConfigResponse = null;
                                                    } else {
                                                        defaultAppsConfigResponse.default_apps_nux_config.hi_pri_apps_wait_timeout = ((C1CJ) ((DefaultAppsConfigResponse.DefaultAppsNuxConfig) c1cj.A0D(DefaultAppsConfigResponseImpl.DefaultAppsNuxConfig.class, "default_apps_nux_config"))).mRawModel.optInt("hi_pri_apps_wait_timeout");
                                                    }
                                                }
                                            }
                                        } catch (Exception e) {
                                            throw new IllegalStateException("Exception thrown while fetching default apps config: ", e);
                                        }
                                    }
                                    if (DeviceType.current() == DeviceType.Pacific) {
                                        if (defaultAppsConfigResponse == null || (defaultAppsConfig = defaultAppsConfigResponse.default_apps_nux_config) == null) {
                                            C0LP.A0H(DefaultAppsSetupListener.TAG, "Got unexpected result from high pri download wait time");
                                            C04780kz.A0Y(this.mErrorReporter).A6Q("fetch_high_pri_wait_malformed", "Got unexpected result from high pri download wait time");
                                            return null;
                                        }
                                        long millis = TimeUnit.SECONDS.toMillis(defaultAppsConfig.hi_pri_apps_wait_timeout);
                                        String str4 = DefaultAppsSetupListener.TAG;
                                        Long lValueOf = Long.valueOf(millis);
                                        C0LP.A0F(lValueOf, str4, "Successfully fetched high pri apps download wait time. Saving to OVRNuxPrefs now. Value is %d ms");
                                        ContentResolver contentResolver = this.mContext.getContentResolver();
                                        Uri uri = OculusContent.Profile.CONTENT_URI;
                                        ContentValues contentValues = new ContentValues();
                                        contentValues.put(OculusContent.Profile.HIGH_PRIORITY_APPS_DOWNLOAD_WAITTIME, lValueOf);
                                        contentResolver.update(uri, contentValues, null, null);
                                    }
                                    c0he.A00 = true;
                                    return null;
                                } catch (Exception e2) {
                                    C0LP.A0M(DefaultAppsSetupListener.TAG, "Failed to fetch the high-pri apps download wait time", e2);
                                    return null;
                                }
                            }
                        }, new Callable<Boolean>() { // from class: com.oculus.ocms.defaultapps.DefaultAppsSetupListener.7
                            /* JADX WARN: Removed duplicated region for block: B:6:0x0016  */
                            @Override // java.util.concurrent.Callable
                            /*
                                Code decompiled incorrectly, please refer to instructions dump.
                                To view partially-correct add '--show-bad-code' argument
                            */
                            public final /* bridge */ /* synthetic */ java.lang.Boolean call() throws java.lang.Exception {
                                /*
                                    r3 = this;
                                    X.0HE r0 = r1
                                    T r0 = r0.A00
                                    boolean r0 = kotlin.C04780kz.A1Z(r0)
                                    if (r0 != 0) goto L16
                                    com.oculus.ocms.defaultapps.DefaultAppsSetupListener r1 = r2
                                    int r2 = r1.mFetchWaitTimeRetries
                                    int r0 = r2 + 1
                                    r1.mFetchWaitTimeRetries = r0
                                    r1 = 5
                                    r0 = 1
                                    if (r2 <= r1) goto L17
                                L16:
                                    r0 = 0
                                L17:
                                    java.lang.Boolean r0 = java.lang.Boolean.valueOf(r0)
                                    return r0
                                */
                                throw new UnsupportedOperationException("Method not decompiled: com.oculus.ocms.defaultapps.DefaultAppsSetupListener.AnonymousClass7.call():java.lang.Object");
                            }
                        }).A07(new C0HF<Void, Void>() { // from class: com.oculus.ocms.defaultapps.DefaultAppsSetupListener.6
                            @Override // kotlin.C0HF
                            public final /* bridge */ /* synthetic */ Void then(C0HN<Void> c0hn) throws Exception {
                                if (C04780kz.A1Z(c0he.A00)) {
                                    return null;
                                }
                                this.mDefaultAppsSetupManager.A04(OVRNuxPreferences.Status.FAILED);
                                this.mPrefs.A02(true);
                                throw AnonymousClass000.A0H("failed to fetch high pri app wait time");
                            }
                        }));
                    }
                    if (this.mPrefs.mPrefs.getStringSet(DefaultAppsPrefs.MODIFIABLE_HIGH_PRI_APP_LIST, null) == null) {
                        C0LP.A0J(str2, "High pri apps list not found in internal prefs, attempting to fetch now");
                        final C0HE c0he2 = new C0HE();
                        c0he2.A00 = false;
                        this.mFetchAppListRetries = 0;
                        arrayListA0c.add(C0HN.A07.A0A(new C0HF<Void, C0HN<Void>>() { // from class: com.oculus.ocms.defaultapps.DefaultAppsSetupListener.5
                            /* JADX WARN: Type inference failed for: r0v21, types: [T, java.lang.Boolean] */
                            @Override // kotlin.C0HF
                            public final /* bridge */ /* synthetic */ C0HN<Void> then(C0HN<Void> c0hn) throws Exception {
                                String str3;
                                try {
                                    DefaultAppsResponse defaultAppsResponseA00 = this.A00(true);
                                    if (defaultAppsResponseA00 == null) {
                                        C0LP.A0H(DefaultAppsSetupListener.TAG, "Got unexpected result from high pri download app list");
                                        C04780kz.A0Y(this.mErrorReporter).A6Q("fetch_high_pri_wait_malformed", "Got unexpected result from high pri download app list");
                                        return null;
                                    }
                                    HashSet hashSetA11 = C04780kz.A11();
                                    Iterator<Item> it = defaultAppsResponseA00.node.default_applications.iterator();
                                    while (it.hasNext()) {
                                        hashSetA11.add(it.next().getPackageName());
                                    }
                                    if (DeviceType.is6DOF()) {
                                        Item item = defaultAppsResponseA00.node.default_environment;
                                        String packageName = item != null ? item.getPackageName() : DefaultAppsSetupListener.SENTINEL_ENV_PACKAGE_NAME;
                                        Item item2 = defaultAppsResponseA00.node.default_environment;
                                        if (item2 == null || (str3 = item2.environment_path) == null) {
                                            str3 = DefaultAppsSetupListener.SENTINEL_ENV_PATH;
                                        }
                                        C0LP.A0A(packageName, str3, Boolean.valueOf(this.mSettingsManager.get().setString(OculusConstants.SETTINGS_KEY_ENVIRONMENT_DEFAULT, str3)), DefaultAppsSetupListener.TAG, "Received default environment: [%s, %s], environment set: %b");
                                        if (!TextUtils.equals(DefaultAppsSetupListener.SENTINEL_ENV_PACKAGE_NAME, packageName)) {
                                            hashSetA11.add(packageName);
                                            this.mPrefs.mPrefs.edit().putString(DefaultAppsPrefs.DEFAULT_ENVIRONMENT_PACKAGE_NAME, packageName).apply();
                                        }
                                    }
                                    C0LP.A0F(Integer.valueOf(hashSetA11.size()), DefaultAppsSetupListener.TAG, "Successfully fetched high pri app list. Saving to internal prefs now. size: %d");
                                    C04790l0.A16(this.mPrefs.mPrefs.edit(), DefaultAppsPrefs.HIGH_PRIORITY_APPS_FETCH, true);
                                    this.mPrefs.A01(hashSetA11);
                                    c0he2.A00 = true;
                                    return null;
                                } catch (Exception e) {
                                    C0LP.A0M(DefaultAppsSetupListener.TAG, "Failed to fetch the high-pri app list", e);
                                    C04780kz.A0Y(this.mErrorReporter).A6R(DefaultAppsSetupListener.ERROR_CATEGORY_FETCH_HIGH_PRI_LIST_EXCEPTION, "Failed to fetch the high-pri app list", e);
                                    return null;
                                }
                            }
                        }, new Callable<Boolean>() { // from class: com.oculus.ocms.defaultapps.DefaultAppsSetupListener.4
                            /* JADX WARN: Removed duplicated region for block: B:6:0x0016  */
                            @Override // java.util.concurrent.Callable
                            /*
                                Code decompiled incorrectly, please refer to instructions dump.
                                To view partially-correct add '--show-bad-code' argument
                            */
                            public final /* bridge */ /* synthetic */ java.lang.Boolean call() throws java.lang.Exception {
                                /*
                                    r3 = this;
                                    X.0HE r0 = r1
                                    T r0 = r0.A00
                                    boolean r0 = kotlin.C04780kz.A1Z(r0)
                                    if (r0 != 0) goto L16
                                    com.oculus.ocms.defaultapps.DefaultAppsSetupListener r1 = r2
                                    int r2 = r1.mFetchAppListRetries
                                    int r0 = r2 + 1
                                    r1.mFetchAppListRetries = r0
                                    r1 = 5
                                    r0 = 1
                                    if (r2 <= r1) goto L17
                                L16:
                                    r0 = 0
                                L17:
                                    java.lang.Boolean r0 = java.lang.Boolean.valueOf(r0)
                                    return r0
                                */
                                throw new UnsupportedOperationException("Method not decompiled: com.oculus.ocms.defaultapps.DefaultAppsSetupListener.AnonymousClass4.call():java.lang.Object");
                            }
                        }).A07(new C0HF<Void, Void>() { // from class: com.oculus.ocms.defaultapps.DefaultAppsSetupListener.3
                            @Override // kotlin.C0HF
                            public final /* bridge */ /* synthetic */ Void then(C0HN<Void> c0hn) throws Exception {
                                if (!c0hn.A0H() && C04780kz.A1Z(c0he2.A00)) {
                                    return null;
                                }
                                this.mDefaultAppsSetupManager.A04(OVRNuxPreferences.Status.FAILED);
                                this.mPrefs.A02(true);
                                C04790l0.A16(this.mPrefs.mPrefs.edit(), DefaultAppsPrefs.HIGH_PRIORITY_APPS_FETCH_FAILURE, true);
                                throw new IllegalStateException("failed to fetch high pri app list", c0hn.A0C());
                            }
                        }));
                    }
                    C0HN.A03(arrayListA0c).A07(new C0HF<Void, Void>() { // from class: com.oculus.ocms.defaultapps.DefaultAppsSetupListener.9
                        @Override // kotlin.C0HF
                        public final /* bridge */ /* synthetic */ Void then(C0HN<Void> c0hn) throws Exception {
                            String str3 = DefaultAppsSetupListener.TAG;
                            C0LP.A0J(str3, "All pre-flight tasks completed, evaluating if setup-installs can now begin.");
                            boolean z = false;
                            if (c0hn.A0H()) {
                                C0LP.A0M(str3, "Unable to continue setup due to failure in pre-flight tasks", c0hn.A0C());
                                DefaultAppsSetupListener.isDefaultAppsSetupInProgress.compareAndSet(true, false);
                                return null;
                            }
                            if (DeviceType.current() == DeviceType.Pacific) {
                                C0LP.A0I(str3, "No errors found, trying to begin setup-installs.");
                                DefaultAppsSetupListener.this.mDefaultAppsSetupManager.A01();
                                return null;
                            }
                            boolean z2 = DefaultAppsSetupListener.this.mPrefs.mPrefs.getBoolean(DefaultAppsPrefs.PRELOAD_INSTALLER_COMPLETE, false);
                            Set<String> stringSet = DefaultAppsSetupListener.this.mPrefs.mPrefs.getStringSet(DefaultAppsPrefs.MODIFIABLE_HIGH_PRI_APP_LIST, null);
                            if (stringSet == null) {
                                C0LP.A0K(str3, "The high Priority Apps List is null after the fetch is complete!");
                                stringSet = C04780kz.A11();
                            }
                            SharedPreferences sharedPreferences = DefaultAppsSetupListener.this.mPrefs.mPrefs;
                            Set<String> set = Collections.EMPTY_SET;
                            Set<String> stringSet2 = sharedPreferences.getStringSet(DefaultAppsPrefs.COMPLETED_PRELOAD_APP_LIST, set);
                            Set<String> stringSet3 = DefaultAppsSetupListener.this.mPrefs.mPrefs.getStringSet(DefaultAppsPrefs.FAILED_PRELOAD_APP_LIST, set);
                            String string = DefaultAppsSetupListener.this.mPrefs.mPrefs.getString(DefaultAppsPrefs.DEFAULT_ENVIRONMENT_PACKAGE_NAME, "");
                            Iterator<String> it = stringSet.iterator();
                            while (it.hasNext()) {
                                String strA0T = AnonymousClass000.A0T(it);
                                if (!stringSet3.contains(strA0T)) {
                                    if (!strA0T.equals(string) && !stringSet2.contains(strA0T)) {
                                        if (!z2) {
                                            z = true;
                                        }
                                    }
                                }
                                it.remove();
                            }
                            DefaultAppsSetupListener.this.mPrefs.A01(stringSet);
                            if (!z2 && z) {
                                return null;
                            }
                            DefaultAppsSetupListener.this.mDefaultAppsSetupManager.A03();
                            return null;
                        }
                    });
                    return;
                }
                return;
            }
            str = "NUX OTA Broadcast is not received, will retry after receiving it";
        }
        C0LP.A0I(str2, str);
    }

    @Override // com.oculus.common.init.INeedInit
    public final void A3p() {
        C0HN.A04(new Callable<Void>() { // from class: com.oculus.ocms.defaultapps.DefaultAppsSetupListener.2
            @Override // java.util.concurrent.Callable
            public final /* bridge */ /* synthetic */ Void call() throws Exception {
                DefaultAppsSetupListener.this.A01();
                return null;
            }
        });
    }

    @Inject
    public DefaultAppsSetupListener(InterfaceC02600Ui interfaceC02600Ui) {
        this.mContext = (Context) C01750Nw.A01(null, this._UL_mInjectionContext, C0xV.A4g);
        this.mPrefs = (DefaultAppsPrefs) C01750Nw.A01(null, this._UL_mInjectionContext, C0xV.A3b);
        this.mDefaultAppsPostNuxInstallerLazy = C04780kz.A0L(this._UL_mInjectionContext, C0xV.A4V);
        this.mDefaultAppsSetupManager = (DefaultAppsSetupManager) C01750Nw.A01(null, this._UL_mInjectionContext, C0xV.A1c);
        this.mErrorReporter = C04780kz.A0L(this._UL_mInjectionContext, C0xV.A1e);
        this.mDefaultAppsMethods = (DefaultAppsMethods) C01750Nw.A01(null, this._UL_mInjectionContext, C0xV.A1L);
        this.mSettingsManager = C04780kz.A0L(this._UL_mInjectionContext, C0xV.A20);
        this._UL_mInjectionContext = new C0NL(interfaceC02600Ui, 0);
    }

    @Override // com.oculus.auth.handler.LoginHandler
    public final C0HN<Void> afterLoginAsync() {
        return C0HN.A07;
    }
}
