package com.oculus.ocms.testing;

import android.annotation.SuppressLint;
import android.app.job.JobScheduler;
import android.content.ContentValues;
import android.database.Cursor;
import android.net.Uri;
import android.os.Binder;
import android.os.Bundle;
import android.os.ResultReceiver;
import android.text.TextUtils;
import com.facebook.secure.content.PublicContentProvider;
import com.google.common.base.MoreObjects;
import com.oculus.appmanager.info.model.InstallerResult;
import com.oculus.appmanager.info.model.InstallerResultError;
import com.oculus.appmanager.info.model.RequestOrigin;
import com.oculus.autoupdates.AutoUpdatesManager;
import com.oculus.common.init.AppInitLock;
import com.oculus.horizon.api.common.Item;
import com.oculus.library.model.App;
import com.oculus.library.sync.LibrarySyncMutationParams;
import com.oculus.libraryapi.OVRLibrary;
import com.oculus.ocms.defaultapps.DefaultAppsPrefs;
import com.oculus.ocms.defaultapps.DefaultAppsSetupListener;
import com.oculus.ocms.defaultapps.DefaultAppsSetupManager;
import com.oculus.ocms.defaultapps.net.DefaultAppsResponse;
import com.oculus.ocms.library.provider.contract.OCMSLibraryContract;
import com.oculus.ocms.testing.MC;
import com.oculus.testprovider.TestResult;
import com.oculus.testprovider.TestRunnable;
import com.oculus.util.constants.JobSchedulerIds;
import java.util.Collections;
import java.util.Iterator;
import java.util.Locale;
import java.util.Set;
import javax.annotation.Nullable;
import kotlin.AnonymousClass000;
import kotlin.AnonymousClass008;
import kotlin.C02660Uo;
import kotlin.C04780kz;
import kotlin.C04790l0;
import kotlin.C0F1;
import kotlin.C0LP;
import kotlin.C0NL;
import kotlin.C0xV;
import kotlin.C15s;
import kotlin.C16c;
import kotlin.C1hE;
import kotlin.InterfaceC01810Pe;
import kotlin.InterfaceC02590Uh;
import kotlin.InterfaceC03370bJ;

/* loaded from: classes2.dex */
public class TestProvider extends PublicContentProvider {
    public static final String APK_URI_KEY = "apk_uri";
    public static final String ASSET_URIS_FILENAMES_KEY = "asset_uris_filenames";
    public static final String CANCEL_PACKAGE = "cancel_package";
    public static final String CUSTOM_INSTALL_PACKAGE = "custom_install_package";
    public static final String DUMP_LIBRARY_TO_LOGCAT = "dump_library_to_logcat";
    public static final String FETCH_DEFAULT_APPS_LIST = "fetch_default_apps_list";
    public static final String GET_COMPLETED_DEFAULT_APP_INSTALLS_LIST = "get_completed_default_app_installs_list";
    public static final String INSTALL_ASSET_ID_SYNC = "install_asset_id_sync";
    public static final String INSTALL_ASSET_SYNC = "install_asset_sync";
    public static final String INSTALL_ID_KEY = "install_id";
    public static final String INSTALL_PACKAGE_SYNC = "install_package_sync";
    public static final String INVOKE_LIBRARY_REFRESH = "invoke_ovrlibrary_refresh";
    public static final String OBB_URI_KEY = "obb_uri";
    public static final String QUERY_LOCATION_SERVICE = "query_location_service";
    public static final String REQUEST_HEADERS_KEY = "request_headers";
    public static final String TAG = "TestProvider";
    public static final String TEST_AUTO_UPDATE = "test_auto_update";
    public static final String TEST_DEFAULT_APPS_INSTALL = "test_default_apps_install_async";
    public static final String UNINSTALL_PACKAGE_SYNC = "uninstall_package_sync";
    public C0NL _UL_mInjectionContext;

    @Nullable
    public InterfaceC02590Uh<AppInitLock> mAppInitLock;

    @Nullable
    public InterfaceC02590Uh<AutoUpdatesManager> mAutoUpdateManager;
    public InterfaceC02590Uh<DefaultAppsPrefs> mDefaultAppsPrefs;
    public InterfaceC02590Uh<DefaultAppsSetupListener> mDefaultAppsSetupListener;
    public final InterfaceC03370bJ<C0F1> mMobileConfigFactoryProvider = new InterfaceC03370bJ() { // from class: com.oculus.ocms.testing.-$$Lambda$TestProvider$7VpE7N2WcW3QGAkpX3KgbQ9UyCg
        @Override // kotlin.InterfaceC03370bJ
        public final Object get() {
            return TestProvider.lambda$new$0();
        }
    };
    public C15s mMobileConfigValueUtil;

    @Nullable
    public InterfaceC02590Uh<OVRLibrary> mOVRLibrary;

    /* renamed from: com.oculus.ocms.testing.TestProvider$10, reason: invalid class name */
    public class AnonymousClass10 implements TestRunnable<String> {
        public final /* synthetic */ String val$arg;

        public AnonymousClass10(String str) {
            this.val$arg = str;
        }

        /* JADX WARN: Type inference failed for: r0v5, types: [T, java.lang.String] */
        @Override // com.oculus.testprovider.TestRunnable
        public final void A5w(TestResult<String> testResult) {
            int i = 0;
            for (App app : C04790l0.A0U(TestProvider.this.mOVRLibrary).A0N()) {
                if (TextUtils.isEmpty(this.val$arg) || TextUtils.equals(this.val$arg, app.packageName)) {
                    MoreObjects.ToStringHelper stringHelper = MoreObjects.toStringHelper(App.class);
                    stringHelper.add("pkg", app.packageName);
                    stringHelper.add("id", app.id);
                    stringHelper.add("status", app.status.name());
                    stringHelper.add(OCMSLibraryContract.DOWNLOAD_PATH, app.downloadSizeBytes);
                    stringHelper.add("downloaded", app.downloadedSizeBytes);
                    stringHelper.add(LibrarySyncMutationParams.PARAM_VERSION_CODE, app.versionCode);
                    stringHelper.add("versionName", app.versionName);
                    stringHelper.add("latestCode", app.latestVersionCode);
                    stringHelper.add("latestName", app.latestVersionName);
                    i++;
                    C0LP.A0C(Integer.valueOf(i), stringHelper.toString(), TestProvider.TAG, "%s: %s");
                }
            }
            Locale locale = Locale.US;
            Object[] objArrA1R = C04790l0.A1R();
            AnonymousClass000.A16(objArrA1R, i, 0);
            testResult.mValue = TestProvider.createSuccessString(String.format(locale, "%s entitlements printed", objArrA1R));
            testResult.mLatch.countDown();
        }
    }

    /* renamed from: com.oculus.ocms.testing.TestProvider$11, reason: invalid class name */
    public class AnonymousClass11 implements TestRunnable<String> {
        public AnonymousClass11() {
        }

        /* JADX WARN: Type inference failed for: r0v11, types: [T, java.lang.String] */
        @Override // com.oculus.testprovider.TestRunnable
        public final void A5w(TestResult<String> testResult) {
            String str;
            DefaultAppsResponse defaultAppsResponseA00 = TestProvider.this.mDefaultAppsSetupListener.get().A00(false);
            if (defaultAppsResponseA00 == null) {
                str = "http request failed";
            } else {
                if (!defaultAppsResponseA00.node.default_applications.isEmpty()) {
                    StringBuilder sbA0U = AnonymousClass000.A0U();
                    for (Item item : defaultAppsResponseA00.node.default_applications) {
                        Item.AndroidBinary androidBinary = item.latest_supported_binary;
                        if (androidBinary == null) {
                            C0LP.A0T(TestProvider.TAG, "unsupported binary: %s", item.id);
                        } else {
                            sbA0U.append(androidBinary.package_name);
                            sbA0U.append(',');
                        }
                    }
                    if (sbA0U.length() > 0) {
                        sbA0U.deleteCharAt(sbA0U.length() - 1);
                    }
                    testResult.mValue = sbA0U.toString();
                    testResult.mLatch.countDown();
                }
                str = "empty default applications list";
            }
            testResult.mError = C04780kz.A0o(str);
            testResult.mLatch.countDown();
        }
    }

    /* renamed from: com.oculus.ocms.testing.TestProvider$12, reason: invalid class name */
    public class AnonymousClass12 implements TestRunnable<String> {
        public AnonymousClass12() {
        }

        @Override // com.oculus.testprovider.TestRunnable
        @SuppressLint({"NewApi"})
        public final void A5w(TestResult<String> testResult) {
            JobScheduler jobSchedulerA06 = C04790l0.A06(TestProvider.this.getContext());
            if (jobSchedulerA06 != null) {
                jobSchedulerA06.cancel(JobSchedulerIds.STANDALONE_SETUP);
            }
            DefaultAppsSetupManager.isDefaultAppsSetupJobScheduled.set(false);
            C04790l0.A16(C04780kz.A0C(TestProvider.this.mDefaultAppsPrefs).edit(), DefaultAppsPrefs.SETUP_COMPLETE, false);
            C04780kz.A0C(TestProvider.this.mDefaultAppsPrefs).edit().putInt(DefaultAppsPrefs.SETUP_ATTEMPT, 0).apply();
            C04790l0.A0V(TestProvider.this.mDefaultAppsPrefs).A00(0);
            DefaultAppsPrefs defaultAppsPrefsA0V = C04790l0.A0V(TestProvider.this.mDefaultAppsPrefs);
            defaultAppsPrefsA0V.mPrefs.edit().putStringSet(DefaultAppsPrefs.SETUP_COMPLETED_PACKAGES, Collections.EMPTY_SET).apply();
            C04790l0.A0V(TestProvider.this.mDefaultAppsPrefs).A02(true);
            C04790l0.A16(C04780kz.A0C(TestProvider.this.mDefaultAppsPrefs).edit(), DefaultAppsPrefs.NUX_OTA_DOWNLOAD_HIGH_PRI_APPS_BROADCAST, true);
            TestProvider.this.mDefaultAppsSetupListener.get().A01();
            testResult.mValue = "success";
            testResult.mLatch.countDown();
        }
    }

    /* renamed from: com.oculus.ocms.testing.TestProvider$7, reason: invalid class name */
    public class AnonymousClass7 implements TestRunnable<String> {
        public AnonymousClass7() {
        }

        @Override // com.oculus.testprovider.TestRunnable
        @SuppressLint({"NewApi"})
        public final void A5w(final TestResult<String> testResult) {
            C04790l0.A0U(TestProvider.this.mOVRLibrary).A0C(new ResultReceiver() { // from class: com.oculus.ocms.testing.TestProvider.7.1
                /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
                {
                    super(null);
                }

                /* JADX WARN: Type inference failed for: r0v3, types: [T, java.lang.String] */
                @Override // android.os.ResultReceiver
                public final void onReceiveResult(int i, Bundle bundle) {
                    if (i != 0) {
                        C1hE.A01(testResult, "library refresh failed", AnonymousClass008.A05("Error code: ", i));
                        return;
                    }
                    TestResult testResult2 = testResult;
                    testResult2.mValue = TestProvider.createSuccessString(null);
                    testResult2.mLatch.countDown();
                }
            });
        }
    }

    /* renamed from: com.oculus.ocms.testing.TestProvider$8, reason: invalid class name */
    public class AnonymousClass8 implements TestRunnable<String> {
        public AnonymousClass8() {
        }

        /* JADX WARN: Removed duplicated region for block: B:14:0x0052  */
        /* JADX WARN: Removed duplicated region for block: B:18:0x0060  */
        /* JADX WARN: Removed duplicated region for block: B:19:0x0069  */
        /* JADX WARN: Removed duplicated region for block: B:31:0x00bc  */
        /* JADX WARN: Type inference failed for: r0v13, types: [T, java.lang.String] */
        @Override // com.oculus.testprovider.TestRunnable
        /*
            Code decompiled incorrectly, please refer to instructions dump.
            To view partially-correct add '--show-bad-code' argument
        */
        public final void A5w(com.oculus.testprovider.TestResult<java.lang.String> r8) throws java.lang.InterruptedException {
            /*
                r7 = this;
                com.oculus.ocms.testing.TestProvider r0 = com.oculus.ocms.testing.TestProvider.this
                android.content.Context r0 = r0.getContext()
                if (r0 != 0) goto L16
                java.lang.String r0 = "Null context"
                java.lang.RuntimeException r0 = kotlin.C04780kz.A0o(r0)
                r8.mError = r0
            L10:
                java.util.concurrent.CountDownLatch r0 = r8.mLatch
                r0.countDown()
                return
            L16:
                com.oculus.ocms.locationservices.LocationRequestHelper r6 = new com.oculus.ocms.locationservices.LocationRequestHelper
                r6.<init>(r0)
                com.oculus.aidl.ILocationServiceInterface r0 = r6.mILocationServiceInterface
                r5 = 1
                if (r0 != 0) goto L4e
                java.util.concurrent.CountDownLatch r0 = new java.util.concurrent.CountDownLatch     // Catch: java.lang.Throwable -> L42
                r0.<init>(r5)     // Catch: java.lang.Throwable -> L42
                r6.mConnectionLatch = r0     // Catch: java.lang.Throwable -> L42
                android.content.Intent r2 = new android.content.Intent     // Catch: java.lang.Throwable -> L42
                r2.<init>()     // Catch: java.lang.Throwable -> L42
                java.lang.String r1 = "com.oculus.ocms"
                java.lang.String r0 = "com.oculus.ocms.locationservices.LocationService"
                kotlin.C04790l0.A15(r2, r1, r0)     // Catch: java.lang.Throwable -> L42
                android.content.Context r0 = r6.mAppContext     // Catch: java.lang.Throwable -> L42
                r0.bindService(r2, r6, r5)     // Catch: java.lang.Throwable -> L42
                java.util.concurrent.CountDownLatch r3 = r6.mConnectionLatch     // Catch: java.lang.Throwable -> L42
                r0 = 15
                java.util.concurrent.TimeUnit r2 = java.util.concurrent.TimeUnit.SECONDS     // Catch: java.lang.Throwable -> L42
                r3.await(r0, r2)     // Catch: java.lang.Throwable -> L42
                goto L4e
            L42:
                r1 = move-exception
                java.lang.String r0 = "Unhandled exception while trying connect to location service: "
                java.lang.StringBuilder r2 = kotlin.AnonymousClass000.A0Y(r0)
                java.lang.String r0 = r1.toString()
                goto Lb7
            L4e:
                com.oculus.aidl.ILocationServiceInterface r0 = r6.mILocationServiceInterface
                if (r0 != 0) goto L69
                java.lang.String r3 = "Failed to connect to LocationService"
            L54:
                java.lang.String r1 = ""
                r0 = 0
                com.oculus.ocms.locationservices.LocationRequestHelper$Result r2 = new com.oculus.ocms.locationservices.LocationRequestHelper$Result
                r2.<init>(r1, r3, r0)
            L5c:
                boolean r0 = r2.success
                if (r0 == 0) goto Lbc
                java.lang.String r0 = r2.output
                java.lang.String r0 = com.oculus.ocms.testing.TestProvider.createSuccessString(r0)
                r8.mValue = r0
                goto L10
            L69:
                boolean r0 = com.oculus.common.build.BuildConstants.DEBUG
                if (r0 == 0) goto L74
                java.lang.String r1 = com.oculus.ocms.locationservices.LocationRequestHelper.TAG
                java.lang.String r0 = "Connected to LocationService"
                kotlin.C0LP.A0G(r1, r0)
            L74:
                java.util.concurrent.CountDownLatch r0 = new java.util.concurrent.CountDownLatch
                r0.<init>(r5)
                r6.mResultLatch = r0
                com.oculus.aidl.ILocationServiceInterface r1 = r6.mILocationServiceInterface     // Catch: android.os.RemoteException -> La0
                r4 = 0
                com.oculus.ocms.locationservices.LocationRequestHelper$LocationCallback r0 = new com.oculus.ocms.locationservices.LocationRequestHelper$LocationCallback     // Catch: android.os.RemoteException -> La0
                r0.<init>()     // Catch: android.os.RemoteException -> La0
                r1.getLocationWithTimezoneUsingIPOnly(r0)     // Catch: android.os.RemoteException -> La0
                java.util.concurrent.CountDownLatch r3 = r6.mResultLatch     // Catch: java.lang.InterruptedException -> Lac
                r1 = 30
                java.util.concurrent.TimeUnit r0 = java.util.concurrent.TimeUnit.SECONDS     // Catch: java.lang.InterruptedException -> Lac
                r3.await(r1, r0)     // Catch: java.lang.InterruptedException -> Lac
                android.content.Context r0 = r6.mAppContext
                r0.unbindService(r6)
                r6.mILocationServiceInterface = r4
                java.lang.String r1 = r6.mOutput
                java.lang.String r0 = ""
                com.oculus.ocms.locationservices.LocationRequestHelper$Result r2 = new com.oculus.ocms.locationservices.LocationRequestHelper$Result
                r2.<init>(r1, r0, r5)
                goto L5c
            La0:
                r1 = move-exception
                java.lang.String r0 = "Unhandled exception while trying to get location: "
                java.lang.StringBuilder r2 = kotlin.AnonymousClass000.A0Y(r0)
                java.lang.String r0 = r1.toString()
                goto Lb7
            Lac:
                r1 = move-exception
                java.lang.String r0 = "Unhandled exception while waiting for location result: "
                java.lang.StringBuilder r2 = kotlin.AnonymousClass000.A0Y(r0)
                java.lang.String r0 = r1.toString()
            Lb7:
                java.lang.String r3 = kotlin.AnonymousClass000.A0Q(r0, r2)
                goto L54
            Lbc:
                java.lang.String r1 = r2.error
                java.lang.String r0 = "Error calling LocationService"
                kotlin.C1hE.A01(r8, r0, r1)
                return
            */
            throw new UnsupportedOperationException("Method not decompiled: com.oculus.ocms.testing.TestProvider.AnonymousClass8.A5w(com.oculus.testprovider.TestResult):void");
        }
    }

    public static String createErrorString(String str, @Nullable String str2) {
        Locale locale = Locale.US;
        Object[] objArrA1N = AnonymousClass000.A1N(str, 2);
        if (str2 == null) {
            str2 = "";
        }
        objArrA1N[1] = str2;
        return String.format(locale, "%s. Extra info: %s", objArrA1N);
    }

    public static String createSuccessString(@Nullable String str) {
        Locale locale = Locale.US;
        Object[] objArrA1R = C04790l0.A1R();
        if (str == null) {
            str = "";
        }
        objArrA1R[0] = str;
        return String.format(locale, "success. Extra info: %s", objArrA1R);
    }

    private TestResult<String> dumpLibraryToLogcat(String str, @Nullable String str2) {
        return C1hE.A00(new AnonymousClass10(str2));
    }

    private TestResult<String> fetchDefaultAppsList(String str) {
        return C1hE.A00(new AnonymousClass11());
    }

    private TestResult<String> getCompletedDefaultAppsList() {
        return C1hE.A00(new TestRunnable<String>() { // from class: com.oculus.ocms.testing.TestProvider.13
            /* JADX WARN: Type inference failed for: r0v6, types: [T, java.lang.String] */
            @Override // com.oculus.testprovider.TestRunnable
            public final void A5w(TestResult<String> testResult) {
                Set<String> stringSet = C04780kz.A0C(TestProvider.this.mDefaultAppsPrefs).getStringSet(DefaultAppsPrefs.SETUP_COMPLETED_PACKAGES, Collections.EMPTY_SET);
                StringBuilder sbA0U = AnonymousClass000.A0U();
                Iterator<String> it = stringSet.iterator();
                while (it.hasNext()) {
                    sbA0U.append(AnonymousClass000.A0T(it));
                    sbA0U.append(',');
                }
                if (sbA0U.length() > 0) {
                    sbA0U.deleteCharAt(sbA0U.length() - 1);
                }
                testResult.mValue = sbA0U.toString();
                testResult.mLatch.countDown();
            }
        });
    }

    /* JADX WARN: Type inference failed for: r2v2, types: [T, java.lang.String] */
    public static void handleInstallerResult(String str, InstallerResult installerResult, TestResult<String> testResult) {
        String str2;
        InstallerResultError installerResultError = installerResult.error;
        if (installerResultError == null) {
            ?? CreateSuccessString = createSuccessString(null);
            testResult.mValue = CreateSuccessString;
            str2 = CreateSuccessString;
        } else {
            String strCreateErrorString = createErrorString(str, installerResultError.name());
            testResult.mError = C04780kz.A0o(strCreateErrorString);
            str2 = strCreateErrorString;
        }
        testResult.mLatch.countDown();
        C0LP.A0C(str, str2, TAG, "Method: %s completed with result: %s");
    }

    private TestResult<String> invokeAppInstallSync(final String str, final String str2) {
        return C1hE.A00(new TestRunnable<String>() { // from class: com.oculus.ocms.testing.TestProvider.4
            @Override // com.oculus.testprovider.TestRunnable
            public final void A5w(TestResult<String> testResult) {
                TestProvider.handleInstallerResult(str, C04790l0.A0U(TestProvider.this.mOVRLibrary).A05(RequestOrigin.TEST_PROVIDER, str2), testResult);
            }
        });
    }

    private TestResult<String> invokeAppUninstallSync(final String str, final String str2) {
        return C1hE.A00(new TestRunnable<String>() { // from class: com.oculus.ocms.testing.TestProvider.5
            @Override // com.oculus.testprovider.TestRunnable
            public final void A5w(TestResult<String> testResult) {
                TestProvider.handleInstallerResult(str, C04790l0.A0U(TestProvider.this.mOVRLibrary).A06(RequestOrigin.TEST_PROVIDER, str2), testResult);
            }
        });
    }

    private TestResult<String> invokeAssetIdInstallSync(final String str, final String str2, final Bundle bundle) {
        return C1hE.A00(new TestRunnable<String>() { // from class: com.oculus.ocms.testing.TestProvider.3
            @Override // com.oculus.testprovider.TestRunnable
            public final void A5w(TestResult<String> testResult) {
                long jLongValue = Long.valueOf(bundle.getLong("asset_id")).longValue();
                if (jLongValue == 0) {
                    C1hE.A01(testResult, str, "Invalid asset id");
                    return;
                }
                TestProvider.handleInstallerResult(str, C04790l0.A0U(this.mOVRLibrary).A07(RequestOrigin.TEST_PROVIDER, str2, jLongValue), testResult);
            }
        });
    }

    private TestResult<String> invokeAssetInstallSync(final String str, final String str2, final Bundle bundle) {
        return C1hE.A00(new TestRunnable<String>() { // from class: com.oculus.ocms.testing.TestProvider.2
            @Override // com.oculus.testprovider.TestRunnable
            public final void A5w(TestResult<String> testResult) {
                String string = bundle.getString("asset_name");
                if (TextUtils.isEmpty(string)) {
                    C1hE.A01(testResult, str, "Invalid asset identifier");
                    return;
                }
                TestProvider.handleInstallerResult(str, C04790l0.A0U(this.mOVRLibrary).A08(RequestOrigin.TEST_PROVIDER, str2, string), testResult);
            }
        });
    }

    private TestResult<String> invokeCancelPackageInstall(final String str, final String str2) {
        return C1hE.A00(new TestRunnable<String>() { // from class: com.oculus.ocms.testing.TestProvider.6
            @Override // com.oculus.testprovider.TestRunnable
            public final void A5w(TestResult<String> testResult) {
                TestProvider.handleInstallerResult(str, C04790l0.A0U(TestProvider.this.mOVRLibrary).A09(str2), testResult);
            }
        });
    }

    private TestResult<String> invokeCustomInstallPackage(final String str, final Bundle bundle) {
        return C1hE.A00(new TestRunnable<String>() { // from class: com.oculus.ocms.testing.TestProvider.1
            /* JADX WARN: Removed duplicated region for block: B:20:0x009c  */
            /* JADX WARN: Removed duplicated region for block: B:23:0x00d0  */
            @Override // com.oculus.testprovider.TestRunnable
            /*
                Code decompiled incorrectly, please refer to instructions dump.
                To view partially-correct add '--show-bad-code' argument
            */
            public final void A5w(com.oculus.testprovider.TestResult<java.lang.String> r50) throws java.io.UnsupportedEncodingException {
                /*
                    Method dump skipped, instructions count: 326
                    To view this dump add '--comments-level debug' option
                */
                throw new UnsupportedOperationException("Method not decompiled: com.oculus.ocms.testing.TestProvider.AnonymousClass1.A5w(com.oculus.testprovider.TestResult):void");
            }
        });
    }

    private TestResult<String> invokeDefaultAppsInstalls(String str) {
        return C1hE.A00(new AnonymousClass12());
    }

    private TestResult<String> invokeLibraryRefresh(String str) {
        return C1hE.A00(new AnonymousClass7());
    }

    private TestResult<String> invokeQueryLocationService(String str) {
        return C1hE.A00(new AnonymousClass8());
    }

    public static /* synthetic */ C0F1 lambda$new$0() {
        return (C0F1) C02660Uo.A00(C0xV.A1W);
    }

    private TestResult<String> testAutoUpdate(final String str) {
        return C1hE.A00(new TestRunnable<String>() { // from class: com.oculus.ocms.testing.TestProvider.9
            /* JADX WARN: Type inference failed for: r0v21, types: [T, java.lang.String] */
            @Override // com.oculus.testprovider.TestRunnable
            public final void A5w(TestResult<String> testResult) {
                try {
                    try {
                        C15s c15s = TestProvider.this.mMobileConfigValueUtil;
                        long j = MC.oculus_library.auto_update_allow_while_in_use;
                        InterfaceC01810Pe interfaceC01810Pe = c15s.A01;
                        if (interfaceC01810Pe != null) {
                            interfaceC01810Pe.updateOverrideForParam(j, true);
                        }
                        C15s c15s2 = TestProvider.this.mMobileConfigValueUtil;
                        long j2 = MC.oculus_library.auto_update_max_retries;
                        InterfaceC01810Pe interfaceC01810Pe2 = c15s2.A01;
                        if (interfaceC01810Pe2 != null) {
                            interfaceC01810Pe2.updateOverrideForParam(j2, 99999L);
                        }
                        C15s c15s3 = TestProvider.this.mMobileConfigValueUtil;
                        long j3 = MC.oculus_library.auto_update_min_battery_percent;
                        InterfaceC01810Pe interfaceC01810Pe3 = c15s3.A01;
                        if (interfaceC01810Pe3 != null) {
                            interfaceC01810Pe3.updateOverrideForParam(j3, 0L);
                        }
                        TestProvider.this.mAutoUpdateManager.get().A05("Test", false);
                        testResult.mValue = TestProvider.createSuccessString("AutoUpdates done.");
                        testResult.mLatch.countDown();
                    } catch (Exception e) {
                        C1hE.A01(testResult, str, e.toString());
                    }
                } finally {
                    InterfaceC01810Pe interfaceC01810Pe4 = TestProvider.this.mMobileConfigValueUtil.A01;
                    if (interfaceC01810Pe4 != null) {
                        interfaceC01810Pe4.removeAllOverrides();
                    }
                }
            }
        });
    }

    @Override // kotlin.C1hE
    public int doDelete(Uri uri, String str, String[] strArr) {
        throw new UnsupportedOperationException("Not supported");
    }

    @Override // kotlin.C1hE
    public String doGetType(Uri uri) {
        throw new UnsupportedOperationException("Not supported");
    }

    @Override // kotlin.C1hE
    public Uri doInsert(Uri uri, ContentValues contentValues) {
        throw new UnsupportedOperationException("Not supported");
    }

    @Override // kotlin.C1hE
    public Cursor doQuery(Uri uri, String[] strArr, String str, String[] strArr2, String str2) {
        throw new UnsupportedOperationException("Not supported");
    }

    @Override // kotlin.C1hE
    public int doUpdate(Uri uri, ContentValues contentValues, String str, String[] strArr) {
        throw new UnsupportedOperationException("Not supported");
    }

    @Override // kotlin.C1hE
    public void onInitialize() {
        this.mAutoUpdateManager = C04790l0.A0C(getContext(), C0xV.A0g);
        this.mAppInitLock = C04790l0.A0C(getContext(), C0xV.A3J);
        this.mOVRLibrary = C04790l0.A0C(getContext(), C0xV.A35);
        this.mDefaultAppsPrefs = C04790l0.A0C(getContext(), C0xV.A3b);
        this.mDefaultAppsSetupListener = C04790l0.A0C(getContext(), C0xV.A4Q);
        this.mMobileConfigValueUtil = new C15s(((C16c) C02660Uo.A00(C0xV.A3f)).A38(), this.mMobileConfigFactoryProvider.get(), this.mMobileConfigFactoryProvider.get());
        this.mAppInitLock.get().A00();
    }

    @Override // kotlin.C1hE
    @Nullable
    public Bundle doCall(String str, String str2, Bundle bundle) throws InterruptedException {
        Exception excA0G;
        TestResult<String> completedDefaultAppsList;
        Bundle bundleA05;
        String message;
        String str3;
        Binder.clearCallingIdentity();
        C0LP.A0A(str, str2, Integer.valueOf(bundle.size()), TAG, "doCall(%s, %s, %d)");
        if (TextUtils.equals(TEST_AUTO_UPDATE, str)) {
            completedDefaultAppsList = testAutoUpdate(str);
        } else if (TextUtils.equals(INVOKE_LIBRARY_REFRESH, str)) {
            completedDefaultAppsList = C1hE.A00(new AnonymousClass7());
        } else if (TextUtils.equals(INSTALL_ASSET_SYNC, str)) {
            completedDefaultAppsList = invokeAssetInstallSync(str, str2, bundle);
        } else if (TextUtils.equals(INSTALL_ASSET_ID_SYNC, str)) {
            completedDefaultAppsList = invokeAssetIdInstallSync(str, str2, bundle);
        } else if (TextUtils.equals(INSTALL_PACKAGE_SYNC, str)) {
            completedDefaultAppsList = invokeAppInstallSync(str, str2);
        } else if (TextUtils.equals(UNINSTALL_PACKAGE_SYNC, str)) {
            completedDefaultAppsList = invokeAppUninstallSync(str, str2);
        } else if (TextUtils.equals(CANCEL_PACKAGE, str)) {
            completedDefaultAppsList = invokeCancelPackageInstall(str, str2);
        } else if (TextUtils.equals(CUSTOM_INSTALL_PACKAGE, str)) {
            completedDefaultAppsList = invokeCustomInstallPackage(str, bundle);
        } else if (TextUtils.equals(QUERY_LOCATION_SERVICE, str)) {
            completedDefaultAppsList = C1hE.A00(new AnonymousClass8());
        } else if (TextUtils.equals(DUMP_LIBRARY_TO_LOGCAT, str)) {
            completedDefaultAppsList = C1hE.A00(new AnonymousClass10(str2));
        } else if (TextUtils.equals(FETCH_DEFAULT_APPS_LIST, str)) {
            completedDefaultAppsList = C1hE.A00(new AnonymousClass11());
        } else if (TextUtils.equals(TEST_DEFAULT_APPS_INSTALL, str)) {
            completedDefaultAppsList = C1hE.A00(new AnonymousClass12());
        } else {
            if (!TextUtils.equals(GET_COMPLETED_DEFAULT_APP_INSTALLS_LIST, str)) {
                excA0G = AnonymousClass000.A0G("unknown test method");
                bundleA05 = AnonymousClass000.A05();
                bundleA05.putString("method", str);
                message = excA0G.getMessage();
                str3 = "error";
                bundleA05.putString(str3, message);
                return bundleA05;
            }
            completedDefaultAppsList = getCompletedDefaultAppsList();
        }
        excA0G = completedDefaultAppsList.mError;
        if (excA0G == null) {
            String str4 = completedDefaultAppsList.mValue;
            message = str4 == null ? "success" : str4;
            bundleA05 = AnonymousClass000.A05();
            bundleA05.putString("method", str);
            str3 = "result";
        } else {
            bundleA05 = AnonymousClass000.A05();
            bundleA05.putString("method", str);
            message = excA0G.getMessage();
            str3 = "error";
        }
        bundleA05.putString(str3, message);
        return bundleA05;
    }

    @Override // com.facebook.secure.content.PublicContentProvider, kotlin.C1hE
    public boolean onCheckPermissions() {
        return AnonymousClass000.A1B(Binder.getCallingUid());
    }
}
