package com.oculus.ocms.library.provider;

import android.annotation.TargetApi;
import android.content.ComponentName;
import android.content.ContentValues;
import android.content.Context;
import android.content.Intent;
import android.content.ServiceConnection;
import android.content.SharedPreferences;
import android.content.pm.PackageInfo;
import android.content.pm.PackageManager;
import android.content.pm.Signature;
import android.database.Cursor;
import android.database.MatrixCursor;
import android.net.Uri;
import android.os.Binder;
import android.os.Bundle;
import android.os.IBinder;
import android.os.ParcelFileDescriptor;
import android.os.Parcelable;
import android.os.RemoteException;
import android.os.ResultReceiver;
import android.text.TextUtils;
import android.util.Base64;
import androidx.annotation.RequiresPermission;
import com.google.common.base.Platform;
import com.google.common.base.Preconditions;
import com.google.common.base.Predicate;
import com.google.common.collect.ImmutableList;
import com.google.common.collect.ImmutableMap;
import com.google.common.collect.ImmutableSet;
import com.google.common.collect.RegularImmutableMap;
import com.google.common.util.concurrent.SettableFuture;
import com.oculus.appmanager.info.ApkUpdateInfo;
import com.oculus.appmanager.info.ApkUpdateInfoContract;
import com.oculus.appmanager.info.model.InstallerResult;
import com.oculus.appmanager.info.model.InstallerResultError;
import com.oculus.appmanager.info.model.RequestOrigin;
import com.oculus.appmanager.installer.analytics.InstallerAnalytics;
import com.oculus.appmanager.installer.common.InstallerFileUtils;
import com.oculus.appmanager.installer.contract.InstallerServiceContract;
import com.oculus.appmanager.installer.service.InstallerServiceUninstallHelper;
import com.oculus.appmanager.installer.service.util.InstallerServiceUtil;
import com.oculus.appmanager.model.UpdateConfig;
import com.oculus.appmanager.model.UrlFetchResult;
import com.oculus.appmanager.uninstaller.tasks.UninstallerAsyncTaskProvider;
import com.oculus.auth.credentials.Credentials;
import com.oculus.content.OculusFbPermissionsContentProvider;
import com.oculus.device.DeviceType;
import com.oculus.graphql.oculus.enums.GraphQLApp2DMode;
import com.oculus.graphql.oculus.enums.GraphQLApplicationCategoryEnum;
import com.oculus.graphql.oculus.enums.GraphQLApplicationPlatformEnum;
import com.oculus.graphql.oculus.enums.GraphQLComfortRatingEnum;
import com.oculus.graphql.oculus.enums.GraphQLEntitlementGrantReasonEnum;
import com.oculus.graphql.oculus.enums.GraphQLHeadTrackingMode;
import com.oculus.graphql.oculus.enums.GraphQLInternetConnectionEnum;
import com.oculus.graphql.oculus.enums.GraphQLMicrophoneUsageEnum;
import com.oculus.graphql.oculus.enums.GraphQLReleaseChannelAutomaticUpdatesMode;
import com.oculus.graphql.oculus.enums.GraphQLSystemUIAsOverlayMode;
import com.oculus.graphql.oculus.enums.GraphQLXOCOCAppReportMethod;
import com.oculus.horizon.api.ApiTaskCallback;
import com.oculus.http.core.base.ApiException;
import com.oculus.installer.AssetManager;
import com.oculus.installer.DownloadAndInstallApi;
import com.oculus.installer.DownloadAndInstallApi.AnonymousClass2;
import com.oculus.installer.MC;
import com.oculus.library.database.LibraryStorage;
import com.oculus.library.database.contract.LibraryDBContract;
import com.oculus.library.model.App;
import com.oculus.library.model.AppStatus;
import com.oculus.library.model.AssetInfo;
import com.oculus.library.model.EntitlementOrigin;
import com.oculus.library.model.GrantReason;
import com.oculus.library.model.InstallerCallbackReceiver;
import com.oculus.library.model.SupportedPlatform;
import com.oculus.library.q4b.Q4BAppAssetInfo;
import com.oculus.library.q4b.Q4BAppInfo;
import com.oculus.library.q4b.Q4BRemoteConfig;
import com.oculus.library.q4b.Q4BUpdateInfo;
import com.oculus.library.refresher.LibraryCacheRefresher;
import com.oculus.library.security.TrustedApplications;
import com.oculus.library.utils.ArAppCallerUtils;
import com.oculus.library.utils.app.AppConverter;
import com.oculus.library.utils.app.AppsCursor;
import com.oculus.library.utils.app.AssetsCursor;
import com.oculus.license.LicenseHelper;
import com.oculus.license.LicenseInfoResponse;
import com.oculus.license.LicenseMethods;
import com.oculus.logging.utils.Event;
import com.oculus.ocms.cloudbackup.CloudBackupManager;
import com.oculus.ocms.cloudbackup.model.BackupJob;
import com.oculus.ocms.cloudbackup.model.CloudBackupRequestOrigin;
import com.oculus.ocms.configuration.AppConfig;
import com.oculus.ocms.configuration.AppConfig$newInstallerEnabled$1;
import com.oculus.ocms.entitlements.data.entitlement.AppManagementOperation;
import com.oculus.ocms.entitlements.data.entitlement.Entitlement;
import com.oculus.ocms.entitlements.data.entitlement.EntitlementDataConverter$toStringList$listType$1;
import com.oculus.ocms.entitlements.data.entitlement.EntitlementUpdateInfo;
import com.oculus.ocms.entitlements.data.entitlement.LocalAppData;
import com.oculus.ocms.entitlements.data.entitlement.OculusEntitlement;
import com.oculus.ocms.entitlements.data.entitlement.OculusEntitlementDao;
import com.oculus.ocms.entitlements.data.entitlement.OculusEntitlementDao_Impl;
import com.oculus.ocms.entitlements.data.entitlement.OculusEntitlementDataConverter$toInputDeviceList$listType$1;
import com.oculus.ocms.entitlements.data.entitlement.OculusEntitlementDataConverter$toPlayerModeList$listType$1;
import com.oculus.ocms.entitlements.data.entitlement.OculusEntitlementDataConverter$toShareCapabilityList$listType$1;
import com.oculus.ocms.entitlements.data.entitlement.OculusEntitlementDataConverter$toUserInteractionModeList$listType$1;
import com.oculus.ocms.entitlements.data.localapp.LocalAppDatabaseConstants;
import com.oculus.ocms.entitlements.init.EntitlementManager;
import com.oculus.ocms.entitlements.init.LibraryItemManager;
import com.oculus.ocms.entitlements.init.LocalAppManager;
import com.oculus.ocms.entitlements.policies.OculusStoreChannelPolicy;
import com.oculus.ocms.entitlements.repository.LibraryAppDataCache;
import com.oculus.ocms.eventhub.EventHub;
import com.oculus.ocms.eventhub.EventLedger;
import com.oculus.ocms.eventhub.db_schema.EventType;
import com.oculus.ocms.eventhub.events.LibraryEvent;
import com.oculus.ocms.installer2.common.InstallRequestAction;
import com.oculus.ocms.installer2.service.Installer2Service;
import com.oculus.ocms.library.analytics.LibraryAnalytics;
import com.oculus.ocms.library.multiuser.AppSharingUtils;
import com.oculus.ocms.library.multiuser.SharedAppsHelper;
import com.oculus.ocms.library.prefs.LibraryPrefs;
import com.oculus.ocms.library.provider.ContentType;
import com.oculus.ocms.library.provider.MC;
import com.oculus.ocms.library.provider.contract.OCMSLibraryContract;
import com.oculus.ocms.library.receiver.InstallExistingReceiver;
import com.oculus.ocms.net_nodi.OculusUserAgent;
import com.oculus.ocms.os.AndroidInstallerWrapper;
import com.oculus.ocms.updates.UpdateUtils;
import com.oculus.os.LicenseManager;
import com.oculus.os.q4b.DeviceAdmin;
import com.oculus.time.Clock;
import com.oculus.util.constants.OculusConstants;
import com.oculus.util.device.DeviceUtils;
import com.oculus.vrnotifications.properties.NotificationsProperties;
import java.io.File;
import java.io.FileNotFoundException;
import java.security.NoSuchAlgorithmException;
import java.util.ArrayList;
import java.util.Collection;
import java.util.Collections;
import java.util.HashMap;
import java.util.HashSet;
import java.util.Iterator;
import java.util.LinkedHashSet;
import java.util.List;
import java.util.Map;
import java.util.concurrent.Callable;
import java.util.concurrent.Executor;
import java.util.concurrent.atomic.AtomicInteger;
import java.util.concurrent.locks.ReentrantReadWriteLock;
import javax.annotation.Nullable;
import kotlin.AbstractC04120in;
import kotlin.AnonymousClass000;
import kotlin.AnonymousClass005;
import kotlin.AnonymousClass008;
import kotlin.C00F;
import kotlin.C02660Uo;
import kotlin.C03760hc;
import kotlin.C04780kz;
import kotlin.C04790l0;
import kotlin.C09R;
import kotlin.C0F1;
import kotlin.C0HF;
import kotlin.C0HN;
import kotlin.C0HO;
import kotlin.C0LP;
import kotlin.C0NL;
import kotlin.C0Qg;
import kotlin.C0VB;
import kotlin.C0VJ;
import kotlin.C0Z0;
import kotlin.C0xV;
import kotlin.C1Rv;
import kotlin.C1T1;
import kotlin.C1UX;
import kotlin.C1UY;
import kotlin.C1XZ;
import kotlin.EnumC03820iB;
import kotlin.InterfaceC02590Uh;
import kotlin.InterfaceC03370bJ;
import kotlin.InterfaceC03910iL;
import kotlin.Pair;
import retrofit.RetrofitError;

/* loaded from: classes2.dex */
public class LibraryProvider extends OculusFbPermissionsContentProvider {
    public static final String TAG = "LibraryProvider";
    public static final ImmutableMap<Class<? extends Exception>, Integer> errorCodeMapping;
    public ImmutableSet<String> EXCLUDED_SYSTEM_PACKAGES_FROM_QUERY_APP;
    public C0NL _UL_mInjectionContext;
    public final InterfaceC03370bJ<Credentials> mCredentialsProvider;
    public Installer2Service mInstaller2Service;
    public final ServiceConnection mInstaller2ServiceConnection;
    public InterfaceC02590Uh<LibraryAnalytics> mLibraryAnalytics;
    public final InterfaceC02590Uh<LibraryCacheRefresher> mLibraryCacheRefresher = new C09R(this, C0xV.A2p);
    public final InterfaceC02590Uh<LibraryStorage> mLibraryStorage = C04780kz.A0J(C0xV.A05);
    public final InterfaceC02590Uh<AssetManager> mAssetManager = new C09R(this, C0xV.A1N);
    public final InterfaceC02590Uh<DownloadAndInstallApi> mDownloadAndInstallApi = new C09R(this, C0xV.A4P);
    public final InterfaceC02590Uh<Clock> mClock = new C09R(this, C0xV.A33);
    public final InterfaceC02590Uh<AppConverter> mAppConverter = new C09R(this, C0xV.A1G);
    public final InterfaceC02590Uh<UninstallerAsyncTaskProvider> mUninstallerAsyncTaskProvider = new C09R(this, C0xV.A0P);
    public final InterfaceC02590Uh<InstallerServiceUtil> mInstallerServiceUtil = new C09R(this, C0xV.A1R);
    public final InterfaceC02590Uh<TrustedApplications> mTrustedApplications = new C09R(this, C0xV.A2C);
    public final InterfaceC02590Uh<SharedAppsHelper> mSharedAppsHelper = new C09R(this, C0xV.A1o);
    public final InterfaceC02590Uh<AppSharingUtils> mAppSharingUtils = new C09R(this, C0xV.A0I);
    public final InterfaceC02590Uh<C0F1> mMobileConfig = C04780kz.A0J(C0xV.A1W);
    public boolean mIsInstaller2ServiceBound = false;
    public final AtomicInteger requestCode = new AtomicInteger();
    public final ReentrantReadWriteLock mRefetchResultLock = new ReentrantReadWriteLock();
    public ImmutableList<App> mAppList = ImmutableList.of();

    /* JADX WARN: Removed duplicated region for block: B:10:0x002e  */
    @javax.annotation.Nullable
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private android.os.Bundle installPackages(java.lang.String r15, java.lang.String r16, @javax.annotation.Nullable android.os.Bundle r17, java.lang.Boolean r18) throws java.security.NoSuchAlgorithmException {
        /*
            r14 = this;
            r10 = r15
            boolean r0 = android.text.TextUtils.isEmpty(r15)
            if (r0 != 0) goto L99
            r12 = r16
            boolean r0 = android.text.TextUtils.isEmpty(r12)
            if (r0 != 0) goto L99
            com.oculus.appmanager.info.model.RequestOrigin r0 = com.oculus.appmanager.info.model.RequestOrigin.LIBRARY_PROVIDER
            r2 = r17
            com.oculus.appmanager.info.model.RequestOrigin r8 = r14.getOriginOrDefault(r2, r0)
            java.lang.String r7 = kotlin.C1Rv.A02()
            java.lang.String r11 = r14.getCallingPackageViaUid()
            android.content.Context r0 = r14.getContext()
            boolean r0 = r14.isNewInstallerEnabled(r0)
            if (r0 == 0) goto L2e
            boolean r0 = r14.mIsInstaller2ServiceBound
            r4 = 1
            if (r0 != 0) goto L2f
        L2e:
            r4 = 0
        L2f:
            com.oculus.ocms.library.analytics.LibraryAnalytics r3 = kotlin.C04790l0.A0Z(r14)
            X.0Uh<com.oculus.logging.utils.EventManager> r0 = r3.mEventManager
            com.oculus.logging.utils.EventManager r1 = kotlin.C04780kz.A0e(r0)
            java.lang.String r0 = "oculus_app_installer_install_request"
            com.oculus.logging.utils.Event r9 = r1.A1r(r0)
            r13 = r7
            com.oculus.ocms.library.analytics.LibraryAnalytics.A00(r8, r9, r10, r11, r12, r13)
            com.oculus.ocms.library.analytics.LibraryAnalytics.A01(r9, r3, r15)
            java.lang.String r0 = "using_installer2"
            r9.A1B(r0, r4)
            r9.A1F()
            r9.A4F()
            android.content.Context r0 = r14.getContext()
            boolean r0 = r14.isNewInstallerEnabled(r0)
            if (r0 == 0) goto L94
            boolean r0 = r14.mIsInstaller2ServiceBound
            if (r0 == 0) goto L8d
            boolean r0 = r18.booleanValue()
            if (r0 == 0) goto L8a
            com.oculus.ocms.installer2.common.InstallRequestAction r3 = com.oculus.ocms.installer2.common.InstallRequestAction.StartNow
        L67:
            java.lang.String r0 = "result_receiver"
            android.os.ResultReceiver r2 = getCallbackReceiver(r0, r2)
            java.lang.String r1 = com.oculus.ocms.library.provider.LibraryProvider.TAG
            java.lang.String r0 = "Using Installer2 to install the package: %s"
            kotlin.C0LP.A0E(r15, r1, r0)
            com.oculus.ocms.installer2.service.Installer2Service r1 = r14.mInstaller2Service
            java.util.List r9 = java.util.Collections.singletonList(r15)
            java.util.List r10 = java.util.Collections.emptyList()
            java.lang.String r6 = r8.toString()
            r4 = 0
            r5 = r4
            r8 = r4
            android.os.Bundle r0 = r1.A01(r2, r3, r4, r5, r6, r7, r8, r9, r10)
            return r0
        L8a:
            com.oculus.ocms.installer2.common.InstallRequestAction r3 = com.oculus.ocms.installer2.common.InstallRequestAction.Start
            goto L67
        L8d:
            java.lang.String r1 = com.oculus.ocms.library.provider.LibraryProvider.TAG
            java.lang.String r0 = "Installer2 is enabled but is not bound! Falling back to old installer"
            kotlin.C0LP.A0K(r1, r0)
        L94:
            android.os.Bundle r0 = r14.install(r15, r12, r2, r7)
            return r0
        L99:
            java.lang.String r1 = com.oculus.ocms.library.provider.LibraryProvider.TAG
            java.lang.String r0 = "Invalid request, ignoring"
            kotlin.C0LP.A0H(r1, r0)
            r0 = 0
            return r0
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.ocms.library.provider.LibraryProvider.installPackages(java.lang.String, java.lang.String, android.os.Bundle, java.lang.Boolean):android.os.Bundle");
    }

    public Bundle clearApplicationUserData(final String str, final ResultReceiver resultReceiver, @Nullable Bundle bundle) {
        final PackageManager packageManager;
        Context context = getContext();
        Bundle bundleA05 = AnonymousClass000.A05();
        if (context != null && (packageManager = context.getPackageManager()) != null) {
            final AndroidInstallerWrapper androidInstallerWrapper = new AndroidInstallerWrapper();
            C0HN.A04(new Callable<Void>() { // from class: com.oculus.ocms.library.provider.LibraryProvider.12
                @Override // java.util.concurrent.Callable
                public final /* bridge */ /* synthetic */ Void call() throws Exception {
                    androidInstallerWrapper.clearApplicationUserData(packageManager, str, resultReceiver);
                    return null;
                }
            });
        }
        bundleA05.putBoolean(OCMSLibraryContract.EXTRA_RESPONSE_CALLBACK_SUPPORTED, true);
        return bundleA05;
    }

    @Override // com.oculus.content.AbstractOculusContentProvider
    public String doGetType(Uri uri) {
        return null;
    }

    @Override // com.oculus.content.AbstractOculusContentProvider
    public int doUpdate(Uri uri, ContentValues contentValues, @Nullable String str, @Nullable String[] strArr) {
        String strA01 = OCMSLibraryContract.A01(uri, 1);
        if (TextUtils.isEmpty(strA01)) {
            throw C04780kz.A0h("invalid uri ", uri.toString());
        }
        if (contentValues != null) {
            return update(strA01, contentValues);
        }
        throw AnonymousClass000.A0G("no values provided");
    }

    @Override // com.oculus.content.AbstractOculusContentProvider
    public String getFbPermission() {
        return "com.oculus.ocms.fbpermission.LIBRARY_PROVIDER";
    }

    /* renamed from: com.oculus.ocms.library.provider.LibraryProvider$13, reason: invalid class name */
    public static /* synthetic */ class AnonymousClass13 {
        public static final /* synthetic */ int[] $SwitchMap$com$oculus$ocms$library$provider$ContentType$QueryMethod;

        static {
            int[] iArr = new int[ContentType.QueryMethod.values().length];
            $SwitchMap$com$oculus$ocms$library$provider$ContentType$QueryMethod = iArr;
            try {
                iArr[ContentType.QueryMethod.APPS_SINGLE.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                iArr[ContentType.QueryMethod.APPS_SINGLE_BY_ID.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
            try {
                iArr[ContentType.QueryMethod.APPS_MULTIPLE.ordinal()] = 3;
            } catch (NoSuchFieldError unused3) {
            }
            try {
                iArr[ContentType.QueryMethod.APPS_WITH_UPDATES.ordinal()] = 4;
            } catch (NoSuchFieldError unused4) {
            }
            try {
                iArr[ContentType.QueryMethod.ASSETS_SINGLE_BY_ID.ordinal()] = 5;
            } catch (NoSuchFieldError unused5) {
            }
            try {
                iArr[ContentType.QueryMethod.ASSETS_SINGLE_BY_FILENAME.ordinal()] = 6;
            } catch (NoSuchFieldError unused6) {
            }
            try {
                iArr[ContentType.QueryMethod.ASSETS_MULTIPLE.ordinal()] = 7;
            } catch (NoSuchFieldError unused7) {
            }
        }
    }

    static {
        Object[] objArr = new Object[6];
        AnonymousClass000.A18(objArr, ApiException.class, 2);
        objArr[2] = IllegalStateException.class;
        objArr[3] = 3;
        objArr[4] = RemoteException.class;
        objArr[5] = 4;
        errorCodeMapping = RegularImmutableMap.A00(objArr, 3);
    }

    private void cancelAllDownloads(final String str, @Nullable Bundle bundle) {
        String str2 = TAG;
        C0LP.A0C(str, C04790l0.A0e(), str2, "running cancelAllDownloads(%s) for UID %d");
        final ResultReceiver callbackReceiver = getCallbackReceiver("result_receiver", bundle);
        if (isNewInstallerEnabled(getContext())) {
            if (this.mIsInstaller2ServiceBound) {
                this.mInstaller2Service.A01(callbackReceiver, InstallRequestAction.Cancel, null, null, null, null, null, Collections.singletonList(str), Collections.emptyList());
                return;
            }
            C0LP.A0K(str2, "Installer2 is enabled but is not bound! Falling back to old installer");
        }
        updateCancelledPackages(str);
        final InstallerServiceUtil installerServiceUtil = this.mInstallerServiceUtil.get();
        C0Qg.A01(new InterfaceC03910iL<InstallerResult>() { // from class: com.oculus.ocms.library.provider.LibraryProvider.7
            @Override // kotlin.InterfaceC03910iL
            public final void A4c(Throwable th) {
                this.handleCancelResult(str, null, callbackReceiver);
            }

            @Override // kotlin.InterfaceC03910iL
            public final /* bridge */ /* synthetic */ void A4w(@Nullable InstallerResult installerResult) {
                this.handleCancelResult(str, installerResult, callbackReceiver);
            }
        }, InstallerServiceUtil.A00(new Predicate<ApkUpdateInfo>() { // from class: com.oculus.appmanager.installer.service.util.InstallerServiceUtil.5
            public final /* synthetic */ String val$identifier;

            public AnonymousClass5(final String str3) {
                str = str3;
            }

            @Override // com.google.common.base.Predicate
            public final /* bridge */ /* synthetic */ boolean apply(@Nullable ApkUpdateInfo apkUpdateInfo) {
                boolean zIsCancelable;
                ApkUpdateInfo apkUpdateInfo2 = apkUpdateInfo;
                if (apkUpdateInfo2 == null) {
                    return false;
                }
                ApkUpdateInfo apkUpdateInfoA0A = C04780kz.A0U(InstallerServiceUtil.this.mInfoUtils).A0A(apkUpdateInfo2);
                if (!apkUpdateInfoA0A.identifier.equals(str) || !apkUpdateInfoA0A.A01().isCancelable() || apkUpdateInfoA0A.mDeleted.get()) {
                    boolean z = apkUpdateInfoA0A.isDeferredInstall;
                    boolean zEquals = apkUpdateInfo2.identifier.equals(str);
                    if (z) {
                        if (!zEquals || !apkUpdateInfo2.A01().isCancelable()) {
                            return false;
                        }
                        zIsCancelable = apkUpdateInfo2.updateType.isDeferred();
                    } else {
                        if (!zEquals) {
                            return false;
                        }
                        zIsCancelable = apkUpdateInfo2.A01().isCancelable();
                    }
                    if (!zIsCancelable || apkUpdateInfo2.mDeleted.get()) {
                        return false;
                    }
                } else if (C04790l0.A1N(InstallerServiceUtil.this.mInfoUtils, apkUpdateInfo2) || !apkUpdateInfo2.identifier.equals(str)) {
                    return false;
                }
                return true;
            }
        }, installerServiceUtil, str3), EnumC03820iB.INSTANCE);
    }

    private void cancelBackup(String str) {
        LinkedHashSet linkedHashSet;
        C0LP.A0E(str, TAG, "Cancelling the backup for package [%s]");
        CloudBackupManager cloudBackupManagerA00 = CloudBackupManager.Companion.A00(getContext());
        String strA02 = C1Rv.A02();
        CloudBackupRequestOrigin cloudBackupRequestOrigin = CloudBackupRequestOrigin.Library;
        C0Z0.A07(str, strA02);
        synchronized (cloudBackupManagerA00) {
            if (cloudBackupManagerA00.activeBackupJobs.isEmpty()) {
                C0LP.A0G(CloudBackupManager.TAG, AnonymousClass008.A07("No active backups in progress, nothing to cancel for packageName: ", str, '!'));
            } else {
                Map<String, BackupJob> map = cloudBackupManagerA00.activeBackupJobs;
                ArrayList arrayListA0c = AnonymousClass000.A0c();
                Iterator itA0g = AnonymousClass000.A0g(map);
                while (itA0g.hasNext()) {
                    C00F.A08(((BackupJob) AnonymousClass000.A0h(itA0g).getValue()).backupRequestData.packageList, arrayListA0c);
                }
                if (arrayListA0c instanceof Collection) {
                    linkedHashSet = new LinkedHashSet(arrayListA0c);
                } else {
                    linkedHashSet = new LinkedHashSet();
                    AnonymousClass005.A07(arrayListA0c, linkedHashSet);
                }
                if (AnonymousClass005.A06(AnonymousClass005.A02(linkedHashSet)).contains(str)) {
                    C0LP.A0I(CloudBackupManager.TAG, AnonymousClass008.A0C("Found backup containing package [", str, "], cancelling backup job"));
                    cloudBackupManagerA00.A02(cloudBackupRequestOrigin, strA02);
                } else {
                    C0LP.A0G(CloudBackupManager.TAG, AnonymousClass008.A0C("Package [", str, "] is not currently being backed up, no job to cancel"));
                }
            }
        }
    }

    private SettableFuture<InstallerResult> createFutureForError(String str, InstallerResultError installerResultError) {
        SettableFuture<InstallerResult> settableFuture = new SettableFuture<>();
        settableFuture.set(InstallerResult.A00(installerResultError, str, C04780kz.A06(this.mClock)));
        return settableFuture;
    }

    private void forceUninstall(final String str, Bundle bundle) {
        if (C04780kz.A0N(this.mMobileConfig).A2e(MC.oculus_library.enable_force_uninstall)) {
            String str2 = TAG;
            C0LP.A0C(str, C04790l0.A0e(), str2, "running force uninstall(%s) for UID %d");
            final ResultReceiver callbackReceiver = getCallbackReceiver("result_receiver", bundle);
            final RequestOrigin originOrDefault = getOriginOrDefault(bundle, RequestOrigin.LIBRARY_PROVIDER);
            final String strA02 = C1Rv.A02();
            final String callingPackageViaUid = getCallingPackageViaUid();
            Event eventA1r = C04780kz.A0e(C04790l0.A0Z(this).mEventManager).A1r(LibraryAnalytics.EVENT_UNINSTALL_REQUEST);
            LibraryAnalytics.A00(originOrDefault, eventA1r, str, callingPackageViaUid, null, strA02);
            eventA1r.A1B(LibraryAnalytics.EXTRA_IS_FORCED, true);
            eventA1r.A1F();
            eventA1r.A4F();
            if (isNewInstallerEnabled(getContext())) {
                if (this.mIsInstaller2ServiceBound) {
                    this.mInstaller2Service.A01(callbackReceiver, InstallRequestAction.Uninstall, null, true, originOrDefault.toString(), strA02, null, Collections.singletonList(str), Collections.emptyList());
                    return;
                }
                C0LP.A0K(str2, "Installer2 is enabled but is not bound! Falling back to old installer");
            }
            updateUninstalledPackages(str);
            boolean z = bundle != null ? bundle.getBoolean(OCMSLibraryContract.EXTRA_DELETE_PWA_DATA) : false;
            DownloadAndInstallApi downloadAndInstallApi = this.mDownloadAndInstallApi.get();
            DownloadAndInstallApi.AnonymousClass2 anonymousClass2 = downloadAndInstallApi.new AnonymousClass2(str);
            Executor executor = C0HN.A0A;
            C0HN.A05(anonymousClass2, executor).A0B(new DownloadAndInstallApi.AnonymousClass18(originOrDefault, downloadAndInstallApi, str, callingPackageViaUid, strA02, OCMSLibraryContract.METHOD_FORCE_UNINSTALL, z), executor).A07(new DownloadAndInstallApi.AnonymousClass17(originOrDefault, downloadAndInstallApi, str, callingPackageViaUid, strA02, OCMSLibraryContract.METHOD_FORCE_UNINSTALL)).A07(new C0HF<InstallerResult, Void>() { // from class: com.oculus.ocms.library.provider.LibraryProvider.10
                @Override // kotlin.C0HF
                public final /* bridge */ /* synthetic */ Void then(C0HN<InstallerResult> c0hn) throws Exception {
                    this.handleInstallTaskResult(c0hn, str, callbackReceiver, originOrDefault, callingPackageViaUid, OCMSLibraryContract.METHOD_FORCE_UNINSTALL, strA02);
                    return null;
                }
            });
        }
    }

    @Nullable
    public static ResultReceiver getCallbackReceiver(String str, @Nullable Bundle bundle) {
        if (bundle != null) {
            return (ResultReceiver) bundle.getParcelable(str);
        }
        return null;
    }

    private Bundle getLogs() {
        File fileA00 = EventLedger.INSTANCE.A00(getContext()).A00(getContext());
        ArrayList<? extends Parcelable> arrayListA0c = AnonymousClass000.A0c();
        ArrayList<String> arrayListA0c2 = AnonymousClass000.A0c();
        boolean z = false;
        try {
            arrayListA0c.add(ParcelFileDescriptor.open(fileA00, 268435456));
            arrayListA0c2.add(fileA00.getName());
            z = true;
        } catch (FileNotFoundException e) {
            C0LP.A0M(TAG, String.format("Cannot open log file: %s", fileA00.getAbsoluteFile()), e);
        }
        Bundle bundleA05 = AnonymousClass000.A05();
        bundleA05.putParcelableArrayList(OCMSLibraryContract.LOG_FILES_KEY, arrayListA0c);
        bundleA05.putStringArrayList(OCMSLibraryContract.LOG_FILE_NAMES_KEY, arrayListA0c2);
        bundleA05.putBoolean(OCMSLibraryContract.LOG_FILES_RESULT_SUCCESS, z);
        return bundleA05;
    }

    private RequestOrigin getOriginOrDefault(@Nullable Bundle bundle, RequestOrigin requestOrigin) {
        if (bundle != null && bundle.containsKey(OCMSLibraryContract.EXTRA_REQUEST_ORIGIN)) {
            try {
                requestOrigin = RequestOrigin.valueOf(bundle.getString(OCMSLibraryContract.EXTRA_REQUEST_ORIGIN));
                return requestOrigin;
            } catch (IllegalArgumentException e) {
                C0LP.A0M(TAG, "Failed to parse request origin", e);
            }
        }
        return requestOrigin;
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void handleCancelResult(String str, @Nullable InstallerResult installerResult, @Nullable ResultReceiver resultReceiver) {
        if (resultReceiver != null) {
            if (installerResult == null) {
                installerResult = InstallerResult.A00(InstallerResultError.UNKNOWN_ERROR, str, C04780kz.A06(this.mClock));
            }
            Bundle bundleA05 = AnonymousClass000.A05();
            bundleA05.putParcelable(InstallerCallbackReceiver.EXTRA_RESULT, installerResult);
            resultReceiver.send(0, bundleA05);
        }
    }

    @Nullable
    private Bundle install(final String str, final String str2, @Nullable Bundle bundle, final String str3) throws NoSuchAlgorithmException {
        App appA09;
        final RequestOrigin requestOrigin;
        C0HN<InstallerResult> c0hnA07;
        String str4 = TAG;
        C0LP.A0A(str, Integer.valueOf(bundle == null ? 0 : bundle.size()), C04790l0.A0e(), str4, "running install(%s, extras[%d]) for UID %d");
        final RequestOrigin originOrDefault = getOriginOrDefault(bundle, RequestOrigin.LIBRARY_PROVIDER);
        final String callingPackageViaUid = getCallingPackageViaUid();
        final ResultReceiver callbackReceiver = getCallbackReceiver("result_receiver", bundle);
        if (isEntitlementChannelSystemEnabled(getContext())) {
            C0LP.A0I(str4, "Using new entitlement framework to get App data");
            appA09 = ((LibraryItemManager) C02660Uo.A00(C0xV.A0B)).A02(str);
        } else {
            C0LP.A0I(str4, "Using legacy entitlement framework to get App data");
            appA09 = this.mLibraryStorage.get().A09(str);
        }
        if (appA09 == null) {
            LibraryAnalytics libraryAnalytics = this.mLibraryAnalytics.get();
            InstallerResultError installerResultError = InstallerResultError.NO_ENTITLEMENT;
            libraryAnalytics.A02(originOrDefault, null, str, callingPackageViaUid, str2, str3, installerResultError.name(), null, null);
            handleInstallTaskResult(C0HN.A01(new DownloadAndInstallApi.ExceptionWithInstallerResult(InstallerResult.A00(installerResultError, str, C04780kz.A06(this.mClock)), null, null, null, null)), str, callbackReceiver, originOrDefault, callingPackageViaUid, str2, str3);
            return null;
        }
        if (appA09.status == AppStatus.INSTALL_AVAILABLE) {
            requestOrigin = originOrDefault;
            c0hnA07 = installExisting(str, callingPackageViaUid, requestOrigin, str3, str2);
        } else {
            final DownloadAndInstallApi downloadAndInstallApi = this.mDownloadAndInstallApi.get();
            App appA0a = C04780kz.A0a(downloadAndInstallApi.mOVRLibrary, str);
            if (appA0a == null || appA0a.mEntitlementOrigin != EntitlementOrigin.Q4B_REMOTE_CONFIG) {
                DownloadAndInstallApi.AnonymousClass2 anonymousClass2 = downloadAndInstallApi.new AnonymousClass2(str);
                Executor executor = C0HN.A0A;
                requestOrigin = originOrDefault;
                c0hnA07 = C0HN.A05(anonymousClass2, executor).A09(new C0HF<Void, App>() { // from class: com.oculus.installer.DownloadAndInstallApi.3
                    public final /* synthetic */ String val$packageName;

                    public AnonymousClass3(final String str5) {
                        str = str5;
                    }

                    @Override // kotlin.C0HF
                    public final /* bridge */ /* synthetic */ App then(C0HN<Void> c0hn) throws Exception {
                        InstallerResultError installerResultError2;
                        Credentials credentials;
                        if (DownloadAndInstallApi.this.mManagedMode.get().isEnterpriseModeEnabled || !((credentials = DownloadAndInstallApi.this.mCredentialsProvider.get()) == null || Platform.stringIsNullOrEmpty(credentials.mAccessToken))) {
                            App appA0A = C04790l0.A0U(DownloadAndInstallApi.this.mOVRLibrary).A0A(str);
                            if (appA0A != null) {
                                return appA0A;
                            }
                            installerResultError2 = InstallerResultError.NO_ENTITLEMENT;
                        } else {
                            installerResultError2 = InstallerResultError.NOT_LOGGED_IN;
                        }
                        throw new ExceptionWithInstallerResult(InstallerResult.A00(installerResultError2, str, C04780kz.A06(DownloadAndInstallApi.this.mClock)), null, null, null, null);
                    }
                }).A0B(new C0HF<App, C0HN<App>>() { // from class: com.oculus.installer.DownloadAndInstallApi.16
                    public AnonymousClass16() {
                    }

                    /* JADX WARN: Multi-variable type inference failed */
                    @Override // kotlin.C0HF
                    @RequiresPermission("android.permission.WRITE_EXTERNAL_STORAGE")
                    public final /* bridge */ /* synthetic */ C0HN<App> then(C0HN<App> c0hn) throws Exception {
                        if (!C04780kz.A0N(DownloadAndInstallApi.this.mMobileConfig).A2e(MC.oculus_library.enable_licensemanager) || !DeviceType.is6DOF()) {
                            return c0hn;
                        }
                        App appA0D = c0hn.A0D();
                        try {
                            LicenseHelper licenseHelper = DownloadAndInstallApi.this.mLicenseManagerAdapter.get();
                            ApiTaskCallback apiTaskCallback = new ApiTaskCallback();
                            LicenseMethods licenseMethods = licenseHelper.mLicenseMethods.get();
                            String str5 = appA0D.id;
                            try {
                                LicenseMethods.Methods methods = licenseMethods.mMethods;
                                ImmutableMap.Builder builderA0F = C04790l0.A0F();
                                builderA0F.put("app_id", str5);
                                methods.getLicenseInfo(LicenseMethods.QUERY, new C03760hc().A07(builderA0F.build()), apiTaskCallback);
                                C0HN<TResult> c0hn2 = apiTaskCallback.mCompletionSource.A00;
                                LicenseHelper.AnonymousClass1 anonymousClass1 = new C0HF<LicenseInfoResponse, App>() { // from class: com.oculus.license.LicenseHelper.1
                                    public final /* synthetic */ LicenseHelper this$0;
                                    public final /* synthetic */ App val$app;

                                    public AnonymousClass1(App appA0D2, LicenseHelper licenseHelper2) {
                                        licenseHelper = licenseHelper2;
                                        app = appA0D2;
                                    }

                                    @Override // kotlin.C0HF
                                    public final /* bridge */ /* synthetic */ App then(C0HN<LicenseInfoResponse> c0hn3) throws Exception {
                                        LicenseInfoResponse.AppStoreItem appStoreItem;
                                        LicenseInfoResponse.Entitlement entitlement;
                                        LicenseInfoResponse.License license;
                                        LicenseInfoResponse licenseInfoResponseA0D = c0hn3.A0D();
                                        String str6 = (licenseInfoResponseA0D == null || (appStoreItem = licenseInfoResponseA0D.appStoreItem) == null || (entitlement = appStoreItem.entitlement) == null || (license = entitlement.license) == null) ? null : license.encodedLicenseBlob;
                                        if (TextUtils.isEmpty(str6)) {
                                            throw new LicenseCheckException(AnonymousClass008.A06("Invalid license for ", app.packageName));
                                        }
                                        if (LicenseManager.getInstance().install(Base64.decode(str6, 0)) != null) {
                                            return app;
                                        }
                                        throw new LicenseCheckException(AnonymousClass008.A06("Unable to install license for ", app.packageName));
                                    }
                                };
                                C0HN.A00(new C0VB(anonymousClass1, c0hn2), c0hn2, C0HN.A0C);
                                return c0hn;
                            } catch (RetrofitError e) {
                                throw C04790l0.A0R(e);
                            }
                        } catch (LicenseHelper.LicenseCheckException e2) {
                            InstallerResultError installerResultError2 = InstallerResultError.LICENSE_INSTALL_ERROR;
                            String str6 = appA0D2.id;
                            String str7 = appA0D2.packageName;
                            throw new ExceptionWithInstallerResult(InstallerResult.A00(installerResultError2, str7, C04780kz.A06(DownloadAndInstallApi.this.mClock)), null, str6, appA0D2.displayName, e2);
                        }
                    }
                }, executor).A0B(new C0HF<App, C0HN<UrlFetchResult>>() { // from class: com.oculus.installer.DownloadAndInstallApi.15
                    public AnonymousClass15() {
                    }

                    @Override // kotlin.C0HF
                    @RequiresPermission("android.permission.WRITE_EXTERNAL_STORAGE")
                    public final /* bridge */ /* synthetic */ C0HN<UrlFetchResult> then(C0HN<App> c0hn) throws Exception {
                        DownloadAndInstallApi downloadAndInstallApi2 = DownloadAndInstallApi.this;
                        return downloadAndInstallApi2.mAccessTokenFetcher.get().A01().A0B(new C0HF<String, C0HN<UrlFetchResult>>() { // from class: com.oculus.installer.DownloadAndInstallApi.4
                            public final /* synthetic */ App val$app;

                            public AnonymousClass4(App app) {
                                app = app;
                            }

                            @Override // kotlin.C0HF
                            public final /* bridge */ /* synthetic */ C0HN<UrlFetchResult> then(C0HN<String> c0hn2) throws Exception {
                                return C0HN.A04(new Callable<UrlFetchResult>() { // from class: com.oculus.installer.DownloadAndInstallApi.5
                                    public final /* synthetic */ String val$accessToken;
                                    public final /* synthetic */ App val$app;

                                    public AnonymousClass5(App app, String str5) {
                                        app = app;
                                        str = str5;
                                    }

                                    /* JADX WARN: Removed duplicated region for block: B:427:0x0215 A[PHI: r7
  0x0215: PHI (r7v6 long) = (r7v0 long), (r7v8 long) binds: [B:424:0x0200, B:426:0x0213] A[DONT_GENERATE, DONT_INLINE]] */
                                    /* JADX WARN: Removed duplicated region for block: B:439:0x0297  */
                                    /* JADX WARN: Removed duplicated region for block: B:457:0x0309  */
                                    /* JADX WARN: Removed duplicated region for block: B:459:0x030d A[PHI: r25
  0x030d: PHI (r25v6 boolean) = (r25v0 boolean), (r25v7 boolean) binds: [B:458:0x030b, B:456:0x0307] A[DONT_GENERATE, DONT_INLINE]] */
                                    /* JADX WARN: Removed duplicated region for block: B:463:0x031b A[PHI: r25
  0x031b: PHI (r25v1 boolean) = (r25v0 boolean), (r25v6 boolean), (r25v6 boolean) binds: [B:458:0x030b, B:460:0x0313, B:462:0x0319] A[DONT_GENERATE, DONT_INLINE]] */
                                    /* JADX WARN: Removed duplicated region for block: B:465:0x031f A[PHI: r24 r25
  0x031f: PHI (r24v3 boolean) = (r24v0 boolean), (r24v4 boolean) binds: [B:464:0x031d, B:462:0x0319] A[DONT_GENERATE, DONT_INLINE]
  0x031f: PHI (r25v5 boolean) = (r25v1 boolean), (r25v6 boolean) binds: [B:464:0x031d, B:462:0x0319] A[DONT_GENERATE, DONT_INLINE]] */
                                    /* JADX WARN: Removed duplicated region for block: B:471:0x0330 A[PHI: r24 r25
  0x0330: PHI (r24v1 boolean) = (r24v0 boolean), (r24v3 boolean), (r24v3 boolean), (r24v3 boolean) binds: [B:464:0x031d, B:466:0x0325, B:468:0x0329, B:470:0x032e] A[DONT_GENERATE, DONT_INLINE]
  0x0330: PHI (r25v2 boolean) = (r25v1 boolean), (r25v5 boolean), (r25v5 boolean), (r25v5 boolean) binds: [B:464:0x031d, B:466:0x0325, B:468:0x0329, B:470:0x032e] A[DONT_GENERATE, DONT_INLINE]] */
                                    /* JADX WARN: Removed duplicated region for block: B:492:0x03d2 A[PHI: r19
  0x03d2: PHI (r19v5 boolean) = (r19v2 boolean), (r19v2 boolean), (r19v7 boolean), (r19v7 boolean) binds: [B:486:0x03b4, B:487:0x03b6, B:489:0x03c2, B:491:0x03d0] A[DONT_GENERATE, DONT_INLINE]] */
                                    /* JADX WARN: Removed duplicated region for block: B:494:0x03d6  */
                                    /* JADX WARN: Removed duplicated region for block: B:500:0x03e9 A[ADDED_TO_REGION] */
                                    /* JADX WARN: Removed duplicated region for block: B:505:0x03fb  */
                                    /* JADX WARN: Removed duplicated region for block: B:507:0x03ff A[ADDED_TO_REGION] */
                                    /* JADX WARN: Removed duplicated region for block: B:511:0x0421 A[ADDED_TO_REGION] */
                                    /* JADX WARN: Removed duplicated region for block: B:516:0x044d  */
                                    /* JADX WARN: Removed duplicated region for block: B:519:0x046f  */
                                    /* JADX WARN: Removed duplicated region for block: B:521:0x0493  */
                                    /* JADX WARN: Removed duplicated region for block: B:522:0x0496  */
                                    /* JADX WARN: Removed duplicated region for block: B:524:0x04a4  */
                                    /* JADX WARN: Removed duplicated region for block: B:549:0x0596  */
                                    /* JADX WARN: Removed duplicated region for block: B:552:0x05a2 A[PHI: r4 r5
  0x05a2: PHI (r4v35 com.oculus.library.net.GenerateUpdateInfoResponse$ApplicationUpdateInfo) = 
  (r4v4 com.oculus.library.net.GenerateUpdateInfoResponse$ApplicationUpdateInfo)
  (r4v37 com.oculus.library.net.GenerateUpdateInfoResponse$ApplicationUpdateInfo)
 binds: [B:550:0x059d, B:556:0x05b9] A[DONT_GENERATE, DONT_INLINE]
  0x05a2: PHI (r5v30 boolean) = (r5v7 boolean), (r5v32 boolean) binds: [B:550:0x059d, B:556:0x05b9] A[DONT_GENERATE, DONT_INLINE]] */
                                    /* JADX WARN: Removed duplicated region for block: B:564:0x05c9  */
                                    /* JADX WARN: Removed duplicated region for block: B:566:0x05cd  */
                                    /* JADX WARN: Removed duplicated region for block: B:569:0x05d6  */
                                    /* JADX WARN: Removed duplicated region for block: B:581:0x0636  */
                                    /* JADX WARN: Removed duplicated region for block: B:583:0x063a  */
                                    /* JADX WARN: Removed duplicated region for block: B:586:0x065d  */
                                    /* JADX WARN: Removed duplicated region for block: B:628:0x0742  */
                                    /* JADX WARN: Removed duplicated region for block: B:630:0x0749  */
                                    /* JADX WARN: Removed duplicated region for block: B:639:0x0768 A[PHI: r3 r5
  0x0768: PHI (r3v20 long) = (r3v19 long), (r3v22 long) binds: [B:637:0x0764, B:603:0x0683] A[DONT_GENERATE, DONT_INLINE]
  0x0768: PHI (r5v20 java.lang.String) = (r5v13 java.lang.String), (r5v22 java.lang.String) binds: [B:637:0x0764, B:603:0x0683] A[DONT_GENERATE, DONT_INLINE]] */
                                    /* JADX WARN: Removed duplicated region for block: B:649:0x0780  */
                                    /* JADX WARN: Removed duplicated region for block: B:653:0x078f  */
                                    /* JADX WARN: Removed duplicated region for block: B:659:0x079d  */
                                    /* JADX WARN: Removed duplicated region for block: B:663:0x07a7 A[PHI: r2
  0x07a7: PHI (r2v45 long) = (r2v43 long), (r2v60 long) binds: [B:658:0x079b, B:563:0x05c7] A[DONT_GENERATE, DONT_INLINE]] */
                                    /* JADX WARN: Removed duplicated region for block: B:690:0x03f7 A[ADDED_TO_REGION, REMOVE, SYNTHETIC] */
                                    @Override // java.util.concurrent.Callable
                                    @androidx.annotation.RequiresPermission("android.permission.READ_EXTERNAL_STORAGE")
                                    /*
                                        Code decompiled incorrectly, please refer to instructions dump.
                                        To view partially-correct add '--show-bad-code' argument
                                    */
                                    public final /* bridge */ /* synthetic */ com.oculus.appmanager.model.UrlFetchResult call() throws java.lang.Exception {
                                        /*
                                            Method dump skipped, instructions count: 2022
                                            To view this dump add '--comments-level debug' option
                                        */
                                        throw new UnsupportedOperationException("Method not decompiled: com.oculus.installer.DownloadAndInstallApi.AnonymousClass5.call():java.lang.Object");
                                    }
                                });
                            }
                        }, C0HN.A0A);
                    }
                }, executor).A0B(new C0HF<UrlFetchResult, C0HN<UrlFetchResult>>() { // from class: com.oculus.installer.DownloadAndInstallApi.14
                    public AnonymousClass14() {
                    }

                    @Override // kotlin.C0HF
                    @RequiresPermission("android.permission.WRITE_EXTERNAL_STORAGE")
                    public final /* bridge */ /* synthetic */ C0HN<UrlFetchResult> then(C0HN<UrlFetchResult> c0hn) throws Exception {
                        String strA01;
                        InstallerResultError installerResultError2;
                        PackageInfo packageInfo;
                        Signature[] signatureArr;
                        DownloadAndInstallApi downloadAndInstallApi2 = DownloadAndInstallApi.this;
                        UrlFetchResult urlFetchResultA0D = c0hn.A0D();
                        App appA0A = C04790l0.A0U(downloadAndInstallApi2.mOVRLibrary).A0A(urlFetchResultA0D.installIdentifier);
                        if (!downloadAndInstallApi2.mInstallationDiskSpaceUtil.get().A06(urlFetchResultA0D, appA0A)) {
                            InstallerResultError installerResultError3 = InstallerResultError.LOW_STORAGE;
                            throw new ExceptionWithInstallerResult(InstallerResult.A00(installerResultError3, urlFetchResultA0D.installIdentifier, C04780kz.A06(downloadAndInstallApi2.mClock)), urlFetchResultA0D, appA0A.id, appA0A.displayName, null);
                        }
                        if (!TextUtils.isEmpty(urlFetchResultA0D.apkConfig.downloadUrl) || appA0A.status == AppStatus.INCOMPLETE_REQUIRED_UPDATE) {
                            if (!TextUtils.isEmpty(urlFetchResultA0D.apkConfig.signature)) {
                                try {
                                    packageInfo = C04780kz.A0B(downloadAndInstallApi2.mContext).getPackageManager().getPackageInfo(urlFetchResultA0D.installIdentifier, 64);
                                    signatureArr = packageInfo.signatures;
                                } catch (PackageManager.NameNotFoundException unused) {
                                    strA01 = null;
                                }
                                if (signatureArr == null || signatureArr.length != 1) {
                                    C0LP.A0V(DownloadAndInstallApi.TAG, "Unable to query installed signatures for %s", urlFetchResultA0D.installIdentifier);
                                    throw new ExceptionWithInstallerResult(InstallerResult.A00(InstallerResultError.INSTALLED_APP_NO_SIGNATURES, urlFetchResultA0D.installIdentifier, C04780kz.A06(downloadAndInstallApi2.mClock)), urlFetchResultA0D, null, null, null);
                                }
                                strA01 = downloadAndInstallApi2.mCryptoMethods.get().A01(packageInfo.signatures[0].toByteArray());
                                if (!TextUtils.isEmpty(strA01) && !TextUtils.equals(strA01, urlFetchResultA0D.apkConfig.signature)) {
                                    C0LP.A0V(DownloadAndInstallApi.TAG, "Cannot install over %s, signature does not match expected value (expected=%s, actual=%s)", urlFetchResultA0D.installIdentifier, urlFetchResultA0D.apkConfig.signature, strA01);
                                    installerResultError2 = InstallerResultError.INSTALLED_APP_SIGNATURE_MISMATCH;
                                }
                            }
                            return C0HN.A02(urlFetchResultA0D);
                        }
                        C0LP.A0V(DownloadAndInstallApi.TAG, "Download path is empty, no new binaries are available for %s", urlFetchResultA0D.installIdentifier);
                        installerResultError2 = InstallerResultError.NO_NEW_BINARIES_AVAILABLE;
                        throw new ExceptionWithInstallerResult(InstallerResult.A00(installerResultError2, urlFetchResultA0D.installIdentifier, C04780kz.A06(downloadAndInstallApi2.mClock)), urlFetchResultA0D, null, null, null);
                    }
                }, executor).A0B(new C0HF<UrlFetchResult, C0HN<InstallerResult>>() { // from class: com.oculus.installer.DownloadAndInstallApi.13
                    public final /* synthetic */ DownloadAndInstallApi this$0;
                    public final /* synthetic */ String val$callingPackage;
                    public final /* synthetic */ String val$installUuid;
                    public final /* synthetic */ String val$method;
                    public final /* synthetic */ String val$packageName;
                    public final /* synthetic */ RequestOrigin val$requestOrigin;

                    public AnonymousClass13(final RequestOrigin originOrDefault2, final DownloadAndInstallApi downloadAndInstallApi2, final String str5, final String callingPackageViaUid2, final String str32, final String str22) {
                        downloadAndInstallApi = downloadAndInstallApi2;
                        str = str5;
                        str = callingPackageViaUid2;
                        requestOrigin = originOrDefault2;
                        str = str32;
                        str = str22;
                    }

                    @Override // kotlin.C0HF
                    @RequiresPermission("android.permission.WRITE_EXTERNAL_STORAGE")
                    public final /* bridge */ /* synthetic */ C0HN<InstallerResult> then(C0HN<UrlFetchResult> c0hn) throws Exception {
                        DownloadAndInstallApi downloadAndInstallApi2 = downloadAndInstallApi;
                        String str5 = str;
                        return DownloadAndInstallApi.A00(requestOrigin, c0hn.A0D(), downloadAndInstallApi2, str5, str, str, str, str);
                    }
                }, executor).A07(new C0HF<InstallerResult, InstallerResult>() { // from class: com.oculus.installer.DownloadAndInstallApi.12
                    public final /* synthetic */ DownloadAndInstallApi this$0;
                    public final /* synthetic */ String val$callingPackage;
                    public final /* synthetic */ String val$installUuid;
                    public final /* synthetic */ String val$method;
                    public final /* synthetic */ String val$packageName;
                    public final /* synthetic */ RequestOrigin val$requestOrigin;

                    public AnonymousClass12(final RequestOrigin requestOrigin2, final DownloadAndInstallApi downloadAndInstallApi2, final String str5, final String callingPackageViaUid2, final String str32, final String str22) {
                        downloadAndInstallApi = downloadAndInstallApi2;
                        str = str5;
                        requestOrigin = requestOrigin2;
                        str = callingPackageViaUid2;
                        str = str32;
                        str = str22;
                    }

                    @Override // kotlin.C0HF
                    @RequiresPermission("android.permission.WRITE_EXTERNAL_STORAGE")
                    public final /* bridge */ /* synthetic */ InstallerResult then(C0HN<InstallerResult> c0hn) throws Exception {
                        return DownloadAndInstallApi.A01(c0hn, requestOrigin, downloadAndInstallApi, str, str, str, str);
                    }
                });
            } else {
                Q4BUpdateInfo q4BUpdateInfoA01 = Q4BRemoteConfig.INSTANCE.A01(C04780kz.A0B(downloadAndInstallApi2.mContext), appA0a.id);
                if (q4BUpdateInfoA01 == null) {
                    throw new DownloadAndInstallApi.ExceptionWithInstallerResult(InstallerResult.A00(InstallerResultError.NO_Q4B_UPDATE, appA0a.packageName, C04780kz.A06(downloadAndInstallApi2.mClock)), null, null, null, null);
                }
                Q4BAppInfo q4BAppInfo = q4BUpdateInfoA01.q4BAppInfo;
                UpdateConfig updateConfig = new UpdateConfig(ApkUpdateInfoContract.UpdateType.DIRECT_APK, q4BAppInfo.appId, q4BAppInfo.downloadUrl, "", "", "", "", "", "", q4BAppInfo.contentHash, null, DownloadAndInstallApi.A02(q4BAppInfo.headers), LibraryDBContract.VERSION_NOT_INSTALLED, 0L);
                ArrayList arrayListA0c = AnonymousClass000.A0c();
                for (Q4BAppAssetInfo q4BAppAssetInfo : q4BUpdateInfoA01.assetList) {
                    HashMap mapA0e = AnonymousClass000.A0e();
                    if (!TextUtils.isEmpty(q4BAppAssetInfo.fileName)) {
                        mapA0e.put(ApkUpdateInfoContract.EXTRA_ASSET_REQUIRED_FILENAME, q4BAppAssetInfo.fileName.replace("sandbox://app-ext/", ""));
                    }
                    mapA0e.put(ApkUpdateInfoContract.EXTRA_IS_REQUIRED_ASSET, Boolean.toString(true));
                    arrayListA0c.add(new UpdateConfig(ApkUpdateInfoContract.UpdateType.DIRECT_ASSET, q4BAppAssetInfo.appId, q4BAppAssetInfo.downloadUrl, "", "", "", "", "", "", q4BAppAssetInfo.contentHash, mapA0e, DownloadAndInstallApi.A02(q4BAppAssetInfo.headers), LibraryDBContract.VERSION_NOT_INSTALLED, 0L));
                }
                C0HN c0hnA0B = C0HN.A02(new UrlFetchResult(updateConfig, null, updateConfig.identifier, null, arrayListA0c, updateConfig.versionCode, false)).A0B(new C0HF<UrlFetchResult, C0HN<InstallerResult>>() { // from class: com.oculus.installer.DownloadAndInstallApi.11
                    public final /* synthetic */ DownloadAndInstallApi this$0;
                    public final /* synthetic */ String val$callingPackage;
                    public final /* synthetic */ String val$installUuid;
                    public final /* synthetic */ String val$method;
                    public final /* synthetic */ String val$packageName;
                    public final /* synthetic */ RequestOrigin val$requestOrigin;

                    public AnonymousClass11(final RequestOrigin originOrDefault2, final DownloadAndInstallApi downloadAndInstallApi2, final String str5, final String callingPackageViaUid2, final String str32, final String str22) {
                        downloadAndInstallApi = downloadAndInstallApi2;
                        str = str5;
                        str = callingPackageViaUid2;
                        requestOrigin = originOrDefault2;
                        str = str32;
                        str = str22;
                    }

                    @Override // kotlin.C0HF
                    @RequiresPermission("android.permission.WRITE_EXTERNAL_STORAGE")
                    public final /* bridge */ /* synthetic */ C0HN<InstallerResult> then(C0HN<UrlFetchResult> c0hn) throws Exception {
                        DownloadAndInstallApi downloadAndInstallApi2 = downloadAndInstallApi;
                        String str5 = str;
                        return DownloadAndInstallApi.A00(requestOrigin, c0hn.A0D(), downloadAndInstallApi2, str5, str, str, str, str);
                    }
                }, C0HN.A0A);
                requestOrigin2 = originOrDefault2;
                c0hnA07 = c0hnA0B.A07(new C0HF<InstallerResult, InstallerResult>() { // from class: com.oculus.installer.DownloadAndInstallApi.10
                    public final /* synthetic */ DownloadAndInstallApi this$0;
                    public final /* synthetic */ String val$callingPackage;
                    public final /* synthetic */ String val$installUuid;
                    public final /* synthetic */ String val$method;
                    public final /* synthetic */ String val$packageName;
                    public final /* synthetic */ RequestOrigin val$requestOrigin;

                    public AnonymousClass10(final RequestOrigin requestOrigin2, final DownloadAndInstallApi downloadAndInstallApi2, final String str5, final String callingPackageViaUid2, final String str32, final String str22) {
                        downloadAndInstallApi = downloadAndInstallApi2;
                        str = str5;
                        requestOrigin = requestOrigin2;
                        str = callingPackageViaUid2;
                        str = str32;
                        str = str22;
                    }

                    @Override // kotlin.C0HF
                    @RequiresPermission("android.permission.WRITE_EXTERNAL_STORAGE")
                    public final /* bridge */ /* synthetic */ InstallerResult then(C0HN<InstallerResult> c0hn) throws Exception {
                        return DownloadAndInstallApi.A01(c0hn, requestOrigin, downloadAndInstallApi, str, str, str, str);
                    }
                });
            }
        }
        final RequestOrigin requestOrigin2 = requestOrigin2;
        c0hnA07.A07(new C0HF<InstallerResult, Void>() { // from class: com.oculus.ocms.library.provider.LibraryProvider.3
            @Override // kotlin.C0HF
            public final /* bridge */ /* synthetic */ Void then(C0HN<InstallerResult> c0hn) throws Exception {
                this.handleInstallTaskResult(c0hn, str5, callbackReceiver, requestOrigin2, callingPackageViaUid2, str22, str32);
                return null;
            }
        });
        Bundle bundleA05 = AnonymousClass000.A05();
        bundleA05.putBoolean(OCMSLibraryContract.EXTRA_RESPONSE_CALLBACK_SUPPORTED, true);
        return bundleA05;
    }

    /* JADX WARN: Removed duplicated region for block: B:36:0x013d  */
    /* JADX WARN: Removed duplicated region for block: B:40:0x018e  */
    /* JADX WARN: Removed duplicated region for block: B:43:0x01d1 A[PHI: r22
  0x01d1: PHI (r22v4 com.oculus.library.model.AssetInfo) = (r22v1 com.oculus.library.model.AssetInfo), (r22v5 com.oculus.library.model.AssetInfo) binds: [B:41:0x0192, B:37:0x0141] A[DONT_GENERATE, DONT_INLINE]] */
    @javax.annotation.Nullable
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private android.os.Bundle installAsset(@javax.annotation.Nullable final java.lang.String r29, @javax.annotation.Nullable android.os.Bundle r30) throws java.security.NoSuchAlgorithmException {
        /*
            Method dump skipped, instructions count: 501
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.ocms.library.provider.LibraryProvider.installAsset(java.lang.String, android.os.Bundle):android.os.Bundle");
    }

    /* JADX WARN: Removed duplicated region for block: B:26:0x0121  */
    /* JADX WARN: Removed duplicated region for block: B:9:0x004e  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private android.os.Bundle installCustom(@javax.annotation.Nullable android.os.Bundle r28) throws java.security.NoSuchAlgorithmException {
        /*
            Method dump skipped, instructions count: 302
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.ocms.library.provider.LibraryProvider.installCustom(android.os.Bundle):android.os.Bundle");
    }

    @TargetApi(29)
    private C0HN<InstallerResult> installExisting(final String str, final String str2, final RequestOrigin requestOrigin, final String str3, final String str4) {
        boolean zA00;
        C0LP.A0C(str, C04790l0.A0e(), TAG, "running installExisting(%s) for UID %d");
        if (TextUtils.isEmpty(str)) {
            throw AnonymousClass000.A0G("packageName required");
        }
        try {
            zA00 = this.mAppSharingUtils.get().mSharingManager.A00();
        } catch (Exception e) {
            C0LP.A0M(AppSharingUtils.TAG, "Exception thrown while getting install sharing enabled status", e);
            zA00 = false;
        }
        if (!zA00) {
            throw AnonymousClass000.A0H("App-Sharing needs to be enabled");
        }
        final C0HO c0ho = new C0HO();
        C0HN.A05(new Callable<Void>() { // from class: com.oculus.ocms.library.provider.LibraryProvider.5
            @Override // java.util.concurrent.Callable
            public final /* bridge */ /* synthetic */ Void call() throws Exception {
                App appA09;
                String strA0O;
                C0HO c0ho2;
                String str5;
                long jA06;
                InstallerResultError installerResultError;
                LibraryProvider libraryProvider = this;
                boolean zIsEntitlementChannelSystemEnabled = libraryProvider.isEntitlementChannelSystemEnabled(libraryProvider.getContext());
                String str6 = LibraryProvider.TAG;
                if (zIsEntitlementChannelSystemEnabled) {
                    C0LP.A0I(str6, "Using new entitlement framework to get App data");
                    appA09 = ((LibraryItemManager) C02660Uo.A00(C0xV.A0B)).A02(str);
                } else {
                    C0LP.A0I(str6, "Using legacy entitlement framework to get App data");
                    appA09 = this.mLibraryStorage.get().A09(str);
                }
                if (appA09 == null) {
                    Object[] objArrA1R = C04790l0.A1R();
                    objArrA1R[0] = str;
                    C0LP.A0V(str6, "Install failed due to entitlement not found for %s", objArrA1R);
                    LibraryAnalytics libraryAnalytics = this.mLibraryAnalytics.get();
                    String str7 = str;
                    RequestOrigin requestOrigin2 = requestOrigin;
                    String str8 = str2;
                    String str9 = str4;
                    String str10 = str3;
                    InstallerResultError installerResultError2 = InstallerResultError.NO_ENTITLEMENT;
                    libraryAnalytics.A02(requestOrigin2, null, str7, str8, str9, str10, installerResultError2.name(), null, null);
                    C0HO c0ho3 = c0ho;
                    String str11 = str;
                    c0ho3.A02(new InstallerResult(installerResultError2, str11, str11, C04780kz.A06(this.mClock)));
                    return null;
                }
                AppStatus appStatus = appA09.status;
                AppStatus appStatus2 = AppStatus.INSTALL_AVAILABLE;
                if (appStatus != appStatus2) {
                    StringBuilder sbA0W = AnonymousClass000.A0W(appStatus2, "Expected App Status: ");
                    sbA0W.append(" found: ");
                    strA0O = AnonymousClass000.A0O(appA09.status, sbA0W);
                    C0LP.A0H(str6, strA0O);
                    c0ho2 = c0ho;
                    str5 = str;
                    jA06 = C04780kz.A06(this.mClock);
                    installerResultError = InstallerResultError.INVALID_INSTALL_REQUEST;
                } else {
                    Context context = this.getContext();
                    if (context == null) {
                        strA0O = "Cannot get context";
                    } else {
                        PackageManager packageManager = context.getPackageManager();
                        if (packageManager != null) {
                            Bundle bundleA05 = AnonymousClass000.A05();
                            bundleA05.putParcelable("android.intent.extra.RESULT_RECEIVER", C04780kz.A0G(new ResultReceiver() { // from class: com.oculus.ocms.library.provider.LibraryProvider.5.1
                                @Override // android.os.ResultReceiver
                                public final void onReceiveResult(int i, Bundle bundle) throws NoSuchAlgorithmException {
                                    String str12;
                                    String str13;
                                    AnonymousClass5 anonymousClass5 = AnonymousClass5.this;
                                    C0HO c0ho4 = c0ho;
                                    if (i == 0) {
                                        String str14 = str;
                                        if (c0ho4.A00.A0J(new InstallerResult(null, str14, str14, C04780kz.A06(this.mClock)))) {
                                            LibraryAnalytics libraryAnalytics2 = this.mLibraryAnalytics.get();
                                            AnonymousClass5 anonymousClass52 = AnonymousClass5.this;
                                            String str15 = str;
                                            RequestOrigin requestOrigin3 = requestOrigin;
                                            String str16 = str2;
                                            String str17 = str4;
                                            String str18 = str3;
                                            Event eventA1r = C04780kz.A0e(libraryAnalytics2.mEventManager).A1r(LibraryAnalytics.EVENT_OPERATION_SUCCESS);
                                            LibraryAnalytics.A00(requestOrigin3, eventA1r, str15, str16, str17, str18);
                                            LibraryAnalytics.A01(eventA1r, libraryAnalytics2, str15);
                                            eventA1r.A1F();
                                            eventA1r.A4F();
                                            return;
                                        }
                                        str12 = LibraryProvider.TAG;
                                        str13 = "Unable to set a completed task[result code: success]";
                                    } else {
                                        String str19 = str;
                                        long jA062 = C04780kz.A06(this.mClock);
                                        InstallerResultError installerResultError3 = InstallerResultError.UNKNOWN_ERROR;
                                        if (c0ho4.A00.A0J(new InstallerResult(installerResultError3, str19, str19, jA062))) {
                                            LibraryAnalytics libraryAnalytics3 = this.mLibraryAnalytics.get();
                                            AnonymousClass5 anonymousClass53 = AnonymousClass5.this;
                                            libraryAnalytics3.A02(requestOrigin, null, str, str2, str4, str3, installerResultError3.name(), "Internal Error while performing Install", null);
                                            return;
                                        }
                                        str12 = LibraryProvider.TAG;
                                        str13 = "Unable to set a completed task[result code: failure]";
                                    }
                                    C0LP.A0H(str12, str13);
                                }
                            }));
                            Intent intent = new Intent(context, (Class<?>) InstallExistingReceiver.class);
                            intent.putExtras(bundleA05);
                            C0VJ c0vj = new C0VJ();
                            c0vj.A01 |= 8;
                            c0vj.A03(intent, context.getClassLoader());
                            packageManager.getPackageInstaller().installExistingPackage(str, 4, c0vj.A02(context, this.requestCode.incrementAndGet(), 134217728).getIntentSender());
                            return null;
                        }
                        strA0O = "Cannot get the package manager";
                    }
                    C0LP.A0H(str6, strA0O);
                    c0ho2 = c0ho;
                    str5 = str;
                    jA06 = C04780kz.A06(this.mClock);
                    installerResultError = InstallerResultError.UNKNOWN_ERROR;
                }
                c0ho2.A02(new InstallerResult(installerResultError, str5, str5, jA06));
                this.mLibraryAnalytics.get().A02(requestOrigin, null, str, str2, str4, str3, installerResultError.name(), strA0O, null);
                return null;
            }
        }, C0HN.A0A);
        return c0ho.A00;
    }

    /* JADX INFO: Access modifiers changed from: private */
    public boolean isEntitlementChannelSystemEnabled(@Nullable Context context) {
        return (context == null || this.mCredentialsProvider.get() == null || this.mCredentialsProvider.get().mUserId == null || !AppConfig.INSTANCE.A03(context)) ? false : true;
    }

    private boolean isNewInstallerEnabled(@Nullable Context context) {
        if (context != null) {
            return AppConfig.A02(AppConfig.CONFIG_USE_NEW_INSTALLER, new AppConfig$newInstallerEnabled$1(context)) || new DeviceAdmin(context).hasOculusDeviceOwner();
        }
        return false;
    }

    @Nullable
    private Cursor queryAllAssets(String str) {
        String str2 = TAG;
        C0LP.A0C(str, C04790l0.A0e(), str2, "running queryAllAssets(%s) for UID %d");
        App appA0B = this.mLibraryStorage.get().A0B(str);
        if (appA0B == null) {
            C0LP.A0T(str2, "%s is not an entitlement", AnonymousClass000.A1M(str));
            return null;
        }
        AssetManager assetManager = this.mAssetManager.get();
        assetManager.mThreadUtils.A03();
        List<AssetInfo> listA00 = assetManager.mAssetStorage.get().A00(appA0B);
        AssetsCursor assetsCursor = new AssetsCursor(listA00.size());
        assetsCursor.A00(listA00);
        return assetsCursor;
    }

    @Nullable
    private Cursor queryApp(String str) {
        if (!this.EXCLUDED_SYSTEM_PACKAGES_FROM_QUERY_APP.contains(str)) {
            App appA02 = isEntitlementChannelSystemEnabled(getContext()) ? ((LibraryItemManager) C02660Uo.A00(C0xV.A0B)).A02(str) : this.mSharedAppsHelper.get().A00(this.mLibraryStorage.get().A0B(str));
            if (appA02 != null) {
                AppsCursor appsCursor = new AppsCursor(1);
                appsCursor.A01(ImmutableList.A06(appA02));
                return appsCursor;
            }
            C0LP.A0D(str, TAG, "queryApp(%s) could not find entitlement");
        }
        return null;
    }

    @Nullable
    private Cursor queryAppId(String str) {
        App appA00;
        OculusEntitlement oculusEntitlement;
        EntitlementUpdateInfo entitlementUpdateInfo;
        Pair<Entitlement, LocalAppData> pair;
        Entitlement entitlement;
        if (isEntitlementChannelSystemEnabled(getContext())) {
            LibraryItemManager libraryItemManager = (LibraryItemManager) C02660Uo.A00(C0xV.A0B);
            C0Z0.A06(str, 0);
            ((EventHub) C04780kz.A0n(libraryItemManager.eventHub$delegate)).A00(new LibraryEvent(EventType.LIBRARY_GET_APP, null, null, str, null, null, null, 478));
            LibraryAppDataCache libraryAppDataCache = (LibraryAppDataCache) C04780kz.A0n(libraryItemManager.libraryAppDataCache$delegate);
            String str2 = libraryAppDataCache.cacheAppIdToPackageName.get(str);
            if (str2 == null || (pair = libraryAppDataCache.cache.get(str2)) == null || (entitlement = pair.first) == null) {
                EntitlementManager entitlementManager = (EntitlementManager) C04780kz.A0n(libraryItemManager.entitlementManager$delegate);
                String str3 = entitlementManager.userID;
                if (str3 == null || str3.length() == 0) {
                    C0LP.A0E(str, EntitlementManager.TAG, "User ID not found when getting an Entitlement for ID = %s");
                } else {
                    OculusEntitlementDao oculusEntitlementDaoA0G = entitlementManager.entitlementDB.A0G();
                    String str4 = entitlementManager.userID;
                    OculusEntitlementDao_Impl oculusEntitlementDao_Impl = (OculusEntitlementDao_Impl) oculusEntitlementDaoA0G;
                    C1UX c1uxA00 = C1UX.A00("SELECT * FROM oculus_entitlement WHERE user_id = ? AND entitlement_id = ? LIMIT 1", 2);
                    if (str4 == null) {
                        c1uxA00.A1L(1);
                    } else {
                        c1uxA00.A1M(1, str4);
                    }
                    c1uxA00.A1M(2, str);
                    oculusEntitlementDao_Impl.__db.A07();
                    Cursor cursorA00 = C1XZ.A00(oculusEntitlementDao_Impl.__db, c1uxA00);
                    try {
                        int iA00 = C1UY.A00(cursorA00, "entitlement_hash");
                        int iA002 = C1UY.A00(cursorA00, "input_devices");
                        int iA003 = C1UY.A00(cursorA00, "grant_reason");
                        int iA004 = C1UY.A00(cursorA00, "grant_time_ms");
                        int iA005 = C1UY.A00(cursorA00, "grant_expiration_ms");
                        int iA006 = C1UY.A00(cursorA00, "comfort_rating");
                        int iA007 = C1UY.A00(cursorA00, NotificationsProperties.EXTRA_NOTIFICATION_CATEGORY_KEY);
                        int iA008 = C1UY.A00(cursorA00, "recent_activity_secs");
                        int iA009 = C1UY.A00(cursorA00, LocalAppDatabaseConstants.COLUMN_TOTAL_ACTIVITY_SECS);
                        int iA0010 = C1UY.A00(cursorA00, "app_grouping_id");
                        int iA0011 = C1UY.A00(cursorA00, "app_org_id");
                        int iA0012 = C1UY.A00(cursorA00, "is_cloud_stg_enabled");
                        int iA0013 = C1UY.A00(cursorA00, "cover_square_uri");
                        int iA0014 = C1UY.A00(cursorA00, "cover_landscape_uri");
                        int iA0015 = C1UY.A00(cursorA00, "small_landscape_uri");
                        int iA0016 = C1UY.A00(cursorA00, "medium_landscape_uri");
                        int iA0017 = C1UY.A00(cursorA00, "thumbnail_uri");
                        int iA0018 = C1UY.A00(cursorA00, "hero_uri");
                        int iA0019 = C1UY.A00(cursorA00, "logo_transparent_uri");
                        int iA0020 = C1UY.A00(cursorA00, "head_tracking");
                        int iA0021 = C1UY.A00(cursorA00, "app_scoped_user_id");
                        int iA0022 = C1UY.A00(cursorA00, "mic_usage");
                        int iA0023 = C1UY.A00(cursorA00, "min_rec_ver_code");
                        int iA0024 = C1UY.A00(cursorA00, "min_req_ver_code");
                        int iA0025 = C1UY.A00(cursorA00, "is_demo_of");
                        int iA0026 = C1UY.A00(cursorA00, "platform");
                        int iA0027 = C1UY.A00(cursorA00, "share_capabilities");
                        int iA0028 = C1UY.A00(cursorA00, "player_modes");
                        int iA0029 = C1UY.A00(cursorA00, "internet_connection");
                        int iA0030 = C1UY.A00(cursorA00, "is_concept");
                        int iA0031 = C1UY.A00(cursorA00, InstallerServiceUninstallHelper.BROWSER_INTENT_IS_PWA_APP);
                        int iA0032 = C1UY.A00(cursorA00, "is_tv_app");
                        int iA0033 = C1UY.A00(cursorA00, "is_test");
                        int iA0034 = C1UY.A00(cursorA00, "sys_ui_as_overlay_mode");
                        int iA0035 = C1UY.A00(cursorA00, "auto_update_mode");
                        int iA0036 = C1UY.A00(cursorA00, "is_duc_non_compliant");
                        int iA0037 = C1UY.A00(cursorA00, "can_access_feature_keys");
                        int iA0038 = C1UY.A00(cursorA00, "env_source_id");
                        int iA0039 = C1UY.A00(cursorA00, "env_source_name");
                        int iA0040 = C1UY.A00(cursorA00, "app_2d_mode");
                        int iA0041 = C1UY.A00(cursorA00, "interaction_modes");
                        int iA0042 = C1UY.A00(cursorA00, "is_launch_restricted");
                        int iA0043 = C1UY.A00(cursorA00, "max_group_launch_cap");
                        int iA0044 = C1UY.A00(cursorA00, "apk_size_bytes");
                        int iA0045 = C1UY.A00(cursorA00, InstallerAnalytics.Extras.TOTAL_DOWNLOAD_SIZE);
                        int iA0046 = C1UY.A00(cursorA00, "report_method");
                        int iA0047 = C1UY.A00(cursorA00, "last_updated");
                        int iA0048 = C1UY.A00(cursorA00, "app_binary_last_updated");
                        int iA0049 = C1UY.A00(cursorA00, "cloud_backup_enabled");
                        int iA0050 = C1UY.A00(cursorA00, "record_id");
                        int iA0051 = C1UY.A00(cursorA00, "user_id");
                        int iA0052 = C1UY.A00(cursorA00, "entitlement_id");
                        int iA0053 = C1UY.A00(cursorA00, "package_name");
                        int iA0054 = C1UY.A00(cursorA00, "entitlement_origin");
                        int iA0055 = C1UY.A00(cursorA00, "display_name");
                        int iA0056 = C1UY.A00(cursorA00, "latest_version_code");
                        int iA0057 = C1UY.A00(cursorA00, "latest_version_name");
                        int iA0058 = C1UY.A00(cursorA00, "latest_target_sdk_version");
                        int iA0059 = C1UY.A00(cursorA00, "latest_permissions");
                        int iA0060 = C1UY.A00(cursorA00, "is_installable_on_external_storage");
                        int iA0061 = C1UY.A00(cursorA00, "app_management_operation");
                        int iA0062 = C1UY.A00(cursorA00, "latest_binary_id");
                        int iA0063 = C1UY.A00(cursorA00, "latest_binary_uri");
                        int iA0064 = C1UY.A00(cursorA00, "latest_binary_package_name");
                        int iA0065 = C1UY.A00(cursorA00, "latest_binary_file_name");
                        int iA0066 = C1UY.A00(cursorA00, "latest_binary_apk_cert_signature");
                        int iA0067 = C1UY.A00(cursorA00, "latest_binary_checksum_hash");
                        if (cursorA00.moveToFirst()) {
                            String string = cursorA00.isNull(iA00) ? null : cursorA00.getString(iA00);
                            String string2 = cursorA00.isNull(iA002) ? null : cursorA00.getString(iA002);
                            C0Z0.A06(string2, 0);
                            List listA12 = C04780kz.A12(new OculusEntitlementDataConverter$toInputDeviceList$listType$1(), string2);
                            GraphQLEntitlementGrantReasonEnum graphQLEntitlementGrantReasonEnumA04 = OculusEntitlementDao_Impl.A04(cursorA00.getString(iA003));
                            Long lA0h = cursorA00.isNull(iA004) ? null : C04790l0.A0h(cursorA00, iA004);
                            Long lA0h2 = cursorA00.isNull(iA005) ? null : C04790l0.A0h(cursorA00, iA005);
                            GraphQLComfortRatingEnum graphQLComfortRatingEnumA03 = OculusEntitlementDao_Impl.A03(cursorA00.getString(iA006));
                            GraphQLApplicationCategoryEnum graphQLApplicationCategoryEnumA01 = OculusEntitlementDao_Impl.A01(cursorA00.getString(iA007));
                            long j = cursorA00.getLong(iA008);
                            long j2 = cursorA00.getLong(iA009);
                            String string3 = cursorA00.isNull(iA0010) ? null : cursorA00.getString(iA0010);
                            String string4 = cursorA00.isNull(iA0011) ? null : cursorA00.getString(iA0011);
                            boolean zA1A = AnonymousClass000.A1A(cursorA00.getInt(iA0012));
                            String string5 = cursorA00.isNull(iA0013) ? null : cursorA00.getString(iA0013);
                            String string6 = cursorA00.isNull(iA0014) ? null : cursorA00.getString(iA0014);
                            String string7 = cursorA00.isNull(iA0015) ? null : cursorA00.getString(iA0015);
                            String string8 = cursorA00.isNull(iA0016) ? null : cursorA00.getString(iA0016);
                            String string9 = cursorA00.isNull(iA0017) ? null : cursorA00.getString(iA0017);
                            String string10 = cursorA00.isNull(iA0018) ? null : cursorA00.getString(iA0018);
                            String string11 = cursorA00.isNull(iA0019) ? null : cursorA00.getString(iA0019);
                            GraphQLHeadTrackingMode graphQLHeadTrackingModeA05 = OculusEntitlementDao_Impl.A05(cursorA00.getString(iA0020));
                            String string12 = cursorA00.isNull(iA0021) ? null : cursorA00.getString(iA0021);
                            GraphQLMicrophoneUsageEnum graphQLMicrophoneUsageEnumA07 = OculusEntitlementDao_Impl.A07(cursorA00.getString(iA0022));
                            Integer numA0f = cursorA00.isNull(iA0023) ? null : C04790l0.A0f(cursorA00, iA0023);
                            Integer numA0f2 = cursorA00.isNull(iA0024) ? null : C04790l0.A0f(cursorA00, iA0024);
                            String string13 = cursorA00.isNull(iA0025) ? null : cursorA00.getString(iA0025);
                            GraphQLApplicationPlatformEnum graphQLApplicationPlatformEnumA02 = OculusEntitlementDao_Impl.A02(cursorA00.getString(iA0026));
                            String string14 = cursorA00.isNull(iA0027) ? null : cursorA00.getString(iA0027);
                            C0Z0.A06(string14, 0);
                            List listA122 = C04780kz.A12(new OculusEntitlementDataConverter$toShareCapabilityList$listType$1(), string14);
                            String string15 = cursorA00.isNull(iA0028) ? null : cursorA00.getString(iA0028);
                            C0Z0.A06(string15, 0);
                            List listA123 = C04780kz.A12(new OculusEntitlementDataConverter$toPlayerModeList$listType$1(), string15);
                            GraphQLInternetConnectionEnum graphQLInternetConnectionEnumA06 = OculusEntitlementDao_Impl.A06(cursorA00.getString(iA0029));
                            boolean zA1A2 = AnonymousClass000.A1A(cursorA00.getInt(iA0030));
                            boolean zA1A3 = AnonymousClass000.A1A(cursorA00.getInt(iA0031));
                            boolean zA1A4 = AnonymousClass000.A1A(cursorA00.getInt(iA0032));
                            boolean zA1A5 = AnonymousClass000.A1A(cursorA00.getInt(iA0033));
                            GraphQLSystemUIAsOverlayMode graphQLSystemUIAsOverlayModeA09 = OculusEntitlementDao_Impl.A09(cursorA00.getString(iA0034));
                            GraphQLReleaseChannelAutomaticUpdatesMode graphQLReleaseChannelAutomaticUpdatesModeA08 = OculusEntitlementDao_Impl.A08(cursorA00.getString(iA0035));
                            boolean zA1A6 = AnonymousClass000.A1A(cursorA00.getInt(iA0036));
                            String string16 = cursorA00.isNull(iA0037) ? null : cursorA00.getString(iA0037);
                            C0Z0.A06(string16, 0);
                            List listA124 = C04780kz.A12(new EntitlementDataConverter$toStringList$listType$1(), string16);
                            String string17 = cursorA00.isNull(iA0038) ? null : cursorA00.getString(iA0038);
                            String string18 = cursorA00.isNull(iA0039) ? null : cursorA00.getString(iA0039);
                            GraphQLApp2DMode graphQLApp2DModeA00 = OculusEntitlementDao_Impl.A00(cursorA00.getString(iA0040));
                            String string19 = cursorA00.isNull(iA0041) ? null : cursorA00.getString(iA0041);
                            C0Z0.A06(string19, 0);
                            List listA125 = C04780kz.A12(new OculusEntitlementDataConverter$toUserInteractionModeList$listType$1(), string19);
                            boolean zA1A7 = AnonymousClass000.A1A(cursorA00.getInt(iA0042));
                            Integer numA0f3 = cursorA00.isNull(iA0043) ? null : C04790l0.A0f(cursorA00, iA0043);
                            long j3 = cursorA00.getLong(iA0044);
                            long j4 = cursorA00.getLong(iA0045);
                            GraphQLXOCOCAppReportMethod graphQLXOCOCAppReportMethodA0A = OculusEntitlementDao_Impl.A0A(cursorA00.getString(iA0046));
                            long j5 = cursorA00.getLong(iA0047);
                            long j6 = cursorA00.getLong(iA0048);
                            boolean zA1A8 = AnonymousClass000.A1A(cursorA00.getInt(iA0049));
                            String string20 = cursorA00.isNull(iA0051) ? null : cursorA00.getString(iA0051);
                            String string21 = cursorA00.isNull(iA0052) ? null : cursorA00.getString(iA0052);
                            String string22 = cursorA00.isNull(iA0053) ? null : cursorA00.getString(iA0053);
                            com.oculus.ocms.entitlements.policies.EntitlementOrigin entitlementOriginA0C = OculusEntitlementDao_Impl.A0C(cursorA00.getString(iA0054));
                            String string23 = cursorA00.isNull(iA0055) ? null : cursorA00.getString(iA0055);
                            int i = cursorA00.getInt(iA0056);
                            String string24 = cursorA00.isNull(iA0057) ? null : cursorA00.getString(iA0057);
                            int i2 = cursorA00.getInt(iA0058);
                            String string25 = cursorA00.isNull(iA0059) ? null : cursorA00.getString(iA0059);
                            C0Z0.A06(string25, 0);
                            List listA126 = C04780kz.A12(new EntitlementDataConverter$toStringList$listType$1(), string25);
                            boolean zA1A9 = AnonymousClass000.A1A(cursorA00.getInt(iA0060));
                            AppManagementOperation appManagementOperationA0B = OculusEntitlementDao_Impl.A0B(cursorA00.getString(iA0061));
                            if (cursorA00.isNull(iA0062) && cursorA00.isNull(iA0063) && cursorA00.isNull(iA0064) && cursorA00.isNull(iA0065) && cursorA00.isNull(iA0066) && cursorA00.isNull(iA0067)) {
                                entitlementUpdateInfo = null;
                            } else {
                                entitlementUpdateInfo = new EntitlementUpdateInfo(cursorA00.isNull(iA0062) ? null : cursorA00.getString(iA0062), cursorA00.isNull(iA0063) ? null : cursorA00.getString(iA0063), cursorA00.isNull(iA0064) ? null : cursorA00.getString(iA0064), cursorA00.isNull(iA0065) ? null : cursorA00.getString(iA0065), cursorA00.isNull(iA0066) ? null : cursorA00.getString(iA0066), cursorA00.isNull(iA0067) ? null : cursorA00.getString(iA0067));
                            }
                            oculusEntitlement = new OculusEntitlement(graphQLApp2DModeA00, graphQLApplicationCategoryEnumA01, graphQLApplicationPlatformEnumA02, graphQLComfortRatingEnumA03, graphQLEntitlementGrantReasonEnumA04, graphQLHeadTrackingModeA05, graphQLInternetConnectionEnumA06, graphQLMicrophoneUsageEnumA07, graphQLReleaseChannelAutomaticUpdatesModeA08, graphQLSystemUIAsOverlayModeA09, graphQLXOCOCAppReportMethodA0A, appManagementOperationA0B, entitlementUpdateInfo, entitlementOriginA0C, numA0f, numA0f2, numA0f3, lA0h, lA0h2, string20, string21, string22, string23, string24, string, string3, string4, string5, string6, string7, string8, string9, string10, string11, string12, string13, string17, string18, listA126, listA12, listA122, listA123, listA124, listA125, i, i2, j, j2, j3, j4, j5, j6, zA1A9, zA1A, zA1A2, zA1A3, zA1A4, zA1A5, zA1A6, zA1A7, zA1A8);
                            oculusEntitlement.recordId = cursorA00.getLong(iA0050);
                        } else {
                            oculusEntitlement = null;
                        }
                        if (oculusEntitlement != null) {
                            LocalAppData localAppDataA00 = ((LocalAppManager) C04780kz.A0n(libraryItemManager.localAppManager$delegate)).A00(oculusEntitlement.packageName);
                            ((LibraryAppDataCache) C04780kz.A0n(libraryItemManager.libraryAppDataCache$delegate)).A01(oculusEntitlement.packageName, C04790l0.A0y(oculusEntitlement, localAppDataA00));
                            appA00 = com.oculus.ocms.entitlements.utils.AppConverter.INSTANCE.A02(oculusEntitlement, localAppDataA00);
                        }
                    } finally {
                        cursorA00.close();
                        c1uxA00.A01();
                    }
                }
                C0LP.A0D(str, TAG, "queryAppId(%s) could not find entitlement");
                return null;
            }
            appA00 = com.oculus.ocms.entitlements.utils.AppConverter.INSTANCE.A02(entitlement, pair.second);
        } else {
            appA00 = this.mSharedAppsHelper.get().A00(this.mLibraryStorage.get().A0A(str));
        }
        if (appA00 != null) {
            AppsCursor appsCursor = new AppsCursor(1);
            appsCursor.A01(ImmutableList.A06(appA00));
            return appsCursor;
        }
        C0LP.A0D(str, TAG, "queryAppId(%s) could not find entitlement");
        return null;
    }

    private Cursor queryAppsWithUpdates() throws PackageManager.NameNotFoundException {
        List<String> listA01 = UpdateUtils.INSTANCE.A01(getContext());
        MatrixCursor matrixCursor = new MatrixCursor(new String[]{"package_name"});
        Iterator<String> it = listA01.iterator();
        while (it.hasNext()) {
            matrixCursor.addRow(new Object[]{it.next()});
        }
        return matrixCursor;
    }

    private Cursor queryAssetByFilename(String str, String str2) {
        String str3 = TAG;
        C0LP.A0A(str, str2, C04790l0.A0e(), str3, "running queryAssetByFilename(%s, %s) for UID %d");
        App appA0B = this.mLibraryStorage.get().A0B(str);
        if (appA0B == null) {
            C0LP.A0T(str3, "%s is not an entitlement", str);
            return null;
        }
        AssetInfo assetInfoA01 = this.mAssetManager.get().A01(appA0B, str2);
        AssetsCursor assetsCursor = new AssetsCursor(assetInfoA01 != null ? 1 : 0);
        assetsCursor.A00(assetInfoA01 == null ? Collections.EMPTY_LIST : Collections.singleton(assetInfoA01));
        return assetsCursor;
    }

    @Nullable
    private Cursor queryAssetById(String str, long j) {
        App appA0B = this.mLibraryStorage.get().A0B(str);
        if (appA0B == null) {
            C0LP.A0T(TAG, "%s is not an entitlement", str);
            return null;
        }
        AssetInfo assetInfoA00 = this.mAssetManager.get().A00(appA0B, j);
        AssetsCursor assetsCursor = new AssetsCursor(assetInfoA00 != null ? 1 : 0);
        assetsCursor.A00(assetInfoA00 == null ? Collections.EMPTY_LIST : Collections.singleton(assetInfoA00));
        return assetsCursor;
    }

    private void refetch(@Nullable Bundle bundle, @Nullable final ResultReceiver resultReceiver) {
        C0HN<ImmutableList<App>> c0hnA02;
        String str = TAG;
        C0LP.A0E(C04790l0.A0e(), str, "running refetch() for UID %d");
        RequestOrigin originOrDefault = getOriginOrDefault(bundle, RequestOrigin.LIBRARY_PROVIDER);
        if (isEntitlementChannelSystemEnabled(getContext())) {
            C0LP.A0I(str, "Using new entitlement framework to get App data");
            c0hnA02 = C0HN.A04(new Callable() { // from class: com.oculus.ocms.library.provider.-$$Lambda$LibraryProvider$DAFaVCq3QuPf0M4rpuEeNOHa9_c
                @Override // java.util.concurrent.Callable
                public final Object call() {
                    return this.f$0.lambda$refetch$0$LibraryProvider();
                }
            });
        } else {
            C0LP.A0I(str, "Using legacy entitlement framework to get App data");
            c0hnA02 = this.mLibraryCacheRefresher.get().A02(AnonymousClass000.A1K(originOrDefault, RequestOrigin.STORE_AR));
        }
        c0hnA02.A07(new C0HF<ImmutableList<App>, Void>() { // from class: com.oculus.ocms.library.provider.LibraryProvider.11
            @Override // kotlin.C0HF
            public final /* bridge */ /* synthetic */ Void then(C0HN<ImmutableList<App>> c0hn) throws Exception {
                ResultReceiver resultReceiver2 = resultReceiver;
                if (resultReceiver2 != null) {
                    resultReceiver2.send(c0hn.A0H() ? LibraryProvider.errorCodeMapping.getOrDefault(c0hn.A0C(), 1).intValue() : 0, null);
                }
                return null;
            }
        });
    }

    private void resumeDownload(@Nullable final String str, @Nullable Bundle bundle) throws NoSuchAlgorithmException {
        C0LP.A0A(str, Integer.valueOf(bundle == null ? 0 : bundle.size()), C04790l0.A0e(), TAG, "running resume(%s, extras[%d]) for UID %d");
        String strA02 = C1Rv.A02();
        String callingPackageViaUid = getCallingPackageViaUid();
        LibraryAnalytics libraryAnalyticsA0Z = C04790l0.A0Z(this);
        String str2 = str == null ? OculusUserAgent.nullString : str;
        RequestOrigin originOrDefault = getOriginOrDefault(bundle, RequestOrigin.LIBRARY_PROVIDER);
        Event eventA1r = C04780kz.A0e(libraryAnalyticsA0Z.mEventManager).A1r(LibraryAnalytics.EVENT_INSTALL_REQUEST);
        LibraryAnalytics.A00(originOrDefault, eventA1r, str2, callingPackageViaUid, OCMSLibraryContract.METHOD_RESUME_DOWNLOAD, strA02);
        LibraryAnalytics.A01(eventA1r, libraryAnalyticsA0Z, str2);
        eventA1r.A1B("using_installer2", false);
        eventA1r.A1F();
        eventA1r.A4F();
        final InstallerServiceUtil installerServiceUtil = this.mInstallerServiceUtil.get();
        C04780kz.A1D(installerServiceUtil.mThreadUtils);
        List<ApkUpdateInfo> listA0D = C04780kz.A0U(installerServiceUtil.mInfoUtils).A0D(new Predicate<ApkUpdateInfo>() { // from class: com.oculus.appmanager.installer.service.util.InstallerServiceUtil.6
            public final /* synthetic */ String val$identifier;

            public AnonymousClass6(final String str3) {
                str = str3;
            }

            @Override // com.google.common.base.Predicate
            public final /* bridge */ /* synthetic */ boolean apply(@Nullable ApkUpdateInfo apkUpdateInfo) {
                ApkUpdateInfo apkUpdateInfo2 = apkUpdateInfo;
                return apkUpdateInfo2 != null && apkUpdateInfo2.identifier.equals(str);
            }
        });
        String str3 = InstallerServiceUtil.TAG;
        C0LP.A0E(C04790l0.A0g(listA0D), str3, "Found %d updates to resume");
        if (listA0D.isEmpty()) {
            C0LP.A0H(str3, "No running updateInfo downloads found");
            return;
        }
        ApkUpdateInfo apkUpdateInfo = listA0D.get(0);
        ApkUpdateInfo.UpdateExtrasEditor updateExtrasEditorA0H = C04790l0.A0H(apkUpdateInfo);
        updateExtrasEditorA0H.A01("uuid", strA02);
        updateExtrasEditorA0H.A03();
        InstallerServiceContract installerServiceContract = installerServiceUtil.mInstallerServiceContract.get();
        Intent intentA00 = InstallerServiceContract.A00(installerServiceContract, InstallerServiceContract.Download.ACTION_DOWNLOAD_RESUME);
        intentA00.putExtra("update_id", apkUpdateInfo.id);
        C1T1.A00(installerServiceContract.mContext, intentA00);
    }

    private void uninstall(final String str, Bundle bundle) throws NoSuchAlgorithmException {
        String str2 = TAG;
        C0LP.A0A(str, Integer.valueOf(bundle == null ? 0 : bundle.size()), C04790l0.A0e(), str2, "running uninstall(%s, extras[%d]) for UID %d");
        final ResultReceiver callbackReceiver = getCallbackReceiver("result_receiver", bundle);
        final RequestOrigin originOrDefault = getOriginOrDefault(bundle, RequestOrigin.LIBRARY_PROVIDER);
        final String strA02 = C1Rv.A02();
        final String callingPackageViaUid = getCallingPackageViaUid();
        boolean z = bundle != null ? bundle.getBoolean(OCMSLibraryContract.EXTRA_DELETE_PWA_DATA) : false;
        LibraryAnalytics libraryAnalyticsA0Z = C04790l0.A0Z(this);
        Event eventA1r = C04780kz.A0e(libraryAnalyticsA0Z.mEventManager).A1r(LibraryAnalytics.EVENT_UNINSTALL_REQUEST);
        LibraryAnalytics.A00(originOrDefault, eventA1r, str, callingPackageViaUid, null, strA02);
        LibraryAnalytics.A01(eventA1r, libraryAnalyticsA0Z, str);
        eventA1r.A1F();
        eventA1r.A4F();
        if (isNewInstallerEnabled(getContext())) {
            if (this.mIsInstaller2ServiceBound) {
                this.mInstaller2Service.A01(callbackReceiver, InstallRequestAction.Uninstall, Boolean.valueOf(z), false, originOrDefault.toString(), strA02, null, Collections.singletonList(str), Collections.emptyList());
                return;
            }
            C0LP.A0K(str2, "Installer2 is enabled but is not bound! Falling back to old installer");
        }
        updateUninstalledPackages(str);
        DownloadAndInstallApi downloadAndInstallApi = this.mDownloadAndInstallApi.get();
        DownloadAndInstallApi.AnonymousClass2 anonymousClass2 = downloadAndInstallApi.new AnonymousClass2(str);
        Executor executor = C0HN.A0A;
        C0HN.A05(anonymousClass2, executor).A0B(new DownloadAndInstallApi.AnonymousClass18(originOrDefault, downloadAndInstallApi, str, callingPackageViaUid, strA02, OCMSLibraryContract.METHOD_UNINSTALL, z), executor).A07(new DownloadAndInstallApi.AnonymousClass17(originOrDefault, downloadAndInstallApi, str, callingPackageViaUid, strA02, OCMSLibraryContract.METHOD_UNINSTALL)).A07(new C0HF<InstallerResult, Void>() { // from class: com.oculus.ocms.library.provider.LibraryProvider.9
            @Override // kotlin.C0HF
            public final /* bridge */ /* synthetic */ Void then(C0HN<InstallerResult> c0hn) throws Exception {
                this.handleInstallTaskResult(c0hn, str, callbackReceiver, originOrDefault, callingPackageViaUid, OCMSLibraryContract.METHOD_UNINSTALL, strA02);
                return null;
            }
        });
    }

    private Bundle uninstallAsset(@Nullable String str, @Nullable Bundle bundle) {
        String str2;
        App appA09;
        if (TextUtils.isEmpty(str)) {
            str2 = "arg is required";
        } else {
            if (bundle != null) {
                String str3 = TAG;
                C0LP.A0A(str, Integer.valueOf(bundle.size()), C04790l0.A0e(), str3, "running uninstallAsset(%s, extras[%d]) for UID %d");
                Bundle bundleA05 = AnonymousClass000.A05();
                if (isEntitlementChannelSystemEnabled(getContext())) {
                    C0LP.A0I(str3, "Using new entitlement framework to get App data");
                    appA09 = ((LibraryItemManager) C02660Uo.A00(C0xV.A0B)).A02(str);
                } else {
                    C0LP.A0I(str3, "Using legacy entitlement framework to get App data");
                    appA09 = this.mLibraryStorage.get().A09(str);
                }
                boolean z = false;
                if (appA09 == null) {
                    C0LP.A0V(str3, "no entitlement found for %s", str);
                } else {
                    String string = bundle.getString("asset_name");
                    long j = bundle.getLong("asset_id", -1L);
                    if (j == -1 && TextUtils.isEmpty(string)) {
                        str2 = "extra missing: asset identifier";
                    } else {
                        RequestOrigin originOrDefault = getOriginOrDefault(bundle, RequestOrigin.LIBRARY_PROVIDER);
                        String callingPackageViaUid = getCallingPackageViaUid();
                        String strA02 = C1Rv.A02();
                        Event eventA1r = C04780kz.A0e(C04790l0.A0Z(this).mEventManager).A1r(LibraryAnalytics.EVENT_ASSET_UNINSTALL_REQUEST);
                        LibraryAnalytics.A00(originOrDefault, eventA1r, str, callingPackageViaUid, null, strA02);
                        eventA1r.A1A("asset_name", string == null ? "none" : string);
                        eventA1r.A19("asset_id", j);
                        eventA1r.A1F();
                        eventA1r.A4F();
                        if (!isNewInstallerEnabled(getContext()) || !this.mIsInstaller2ServiceBound) {
                            C0LP.A0K(str3, "Installer2 is enabled but is not bound! Falling back to old installer");
                            AssetManager assetManager = this.mAssetManager.get();
                            AssetInfo assetInfoA00 = j != -1 ? assetManager.A00(appA09, j) : assetManager.A01(appA09, string);
                            if (assetInfoA00 != null) {
                                boolean zDelete = C04790l0.A0d(InstallerFileUtils.A04(str, assetInfoA00.name)).delete();
                                bundleA05.putBoolean(OCMSLibraryContract.EXTRA_UNINSTALL_ASSET_RESULT, zDelete);
                                C04790l0.A0Z(this).A03(originOrDefault, str, callingPackageViaUid, string, strA02, null, j, zDelete);
                                return bundleA05;
                            }
                            Object[] objArr = new Object[1];
                            Object objValueOf = string;
                            if (j != -1) {
                                objValueOf = Long.valueOf(j);
                            }
                            objArr[0] = objValueOf;
                            C0LP.A0V(str3, "no asset found for identifier %s", objArr);
                            bundleA05.putBoolean(OCMSLibraryContract.EXTRA_UNINSTALL_ASSET_RESULT, false);
                            C04790l0.A0Z(this).A03(originOrDefault, str, callingPackageViaUid, string, strA02, InstallerResultError.ASSET_NOT_FOUND.name(), j, false);
                            return bundleA05;
                        }
                        C0LP.A0B(Long.valueOf(j), string, str3, "[Installer2] Uninstall AssetId:[%s], AssetName:[%s]");
                        if (((InstallerResult) this.mInstaller2Service.A01(null, InstallRequestAction.UninstallAsset, null, null, originOrDefault.toString(), strA02, string, Collections.singletonList(str), Collections.singletonList(String.valueOf(j))).getParcelable(InstallerCallbackReceiver.EXTRA_RESULT)).error == null) {
                            z = true;
                        }
                    }
                }
                bundleA05.putBoolean(OCMSLibraryContract.EXTRA_UNINSTALL_ASSET_RESULT, z);
                return bundleA05;
            }
            str2 = "extras are required";
        }
        throw AnonymousClass000.A0G(str2);
    }

    @Override // com.oculus.content.AbstractOculusContentProvider
    public int doDelete(Uri uri, @Nullable String str, @Nullable String[] strArr) {
        throw new UnsupportedOperationException("delete not supported");
    }

    @Override // com.oculus.content.OculusFbPermissionsContentProvider
    public void doInitialization() {
        this.mLibraryAnalytics = C04790l0.A0C(getContext(), C0xV.A0b);
        if (getContext().bindService(new Intent(getContext(), (Class<?>) Installer2Service.class), this.mInstaller2ServiceConnection, 1)) {
            return;
        }
        C0LP.A0H(TAG, "InstallerV2 bindService start FAILED");
    }

    @Override // com.oculus.content.AbstractOculusContentProvider
    public Uri doInsert(Uri uri, @Nullable ContentValues contentValues) {
        throw new UnsupportedOperationException("insert not supported");
    }

    /* JADX WARN: Removed duplicated region for block: B:38:0x009c  */
    /* JADX WARN: Removed duplicated region for block: B:43:0x00af  */
    @Override // com.oculus.content.AbstractOculusContentProvider
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public android.database.Cursor doQuery(android.net.Uri r7, @javax.annotation.Nullable java.lang.String[] r8, @javax.annotation.Nullable java.lang.String r9, @javax.annotation.Nullable java.lang.String[] r10, @javax.annotation.Nullable java.lang.String r11) throws java.lang.NumberFormatException {
        /*
            r6 = this;
            android.content.UriMatcher r0 = com.oculus.ocms.library.provider.Constants.CONTENT_URI_MATCHER
            int r0 = r0.match(r7)
            com.oculus.ocms.library.provider.ContentType$QueryMethod r1 = com.oculus.ocms.library.provider.ContentType.QueryMethod.fromValue(r0)
            java.util.HashMap<com.oculus.ocms.library.provider.ContentType$QueryMethod, com.oculus.ocms.library.provider.ContentType> r0 = com.oculus.ocms.library.provider.Constants.CONTENT
            java.lang.Object r0 = r0.get(r1)
            com.oculus.ocms.library.provider.ContentType r0 = (com.oculus.ocms.library.provider.ContentType) r0
            if (r0 == 0) goto Lb9
            com.oculus.ocms.library.provider.ContentType$QueryMethod r0 = r0.queryMethod
            int r0 = r0.ordinal()
            java.lang.String r2 = "Invalid packageName in uri: "
            switch(r0) {
                case 0: goto L26;
                case 1: goto Lc1;
                case 2: goto L4d;
                case 3: goto L78;
                case 4: goto L9f;
                case 5: goto L36;
                case 6: goto Lc6;
                default: goto L1f;
            }
        L1f:
            java.lang.String r0 = "invalid uri"
        L21:
            java.lang.IllegalArgumentException r0 = kotlin.AnonymousClass000.A0G(r0)
            throw r0
        L26:
            r0 = 1
            java.lang.String r1 = com.oculus.ocms.library.provider.contract.OCMSLibraryContract.A01(r7, r0)
            boolean r0 = android.text.TextUtils.isEmpty(r1)
            if (r0 != 0) goto Laf
            android.database.Cursor r0 = r6.queryApp(r1)
            return r0
        L36:
            r0 = 1
            java.lang.String r1 = com.oculus.ocms.library.provider.contract.OCMSLibraryContract.A01(r7, r0)
            boolean r0 = android.text.TextUtils.isEmpty(r1)
            if (r0 != 0) goto L46
            android.database.Cursor r0 = r6.queryAppId(r1)
            return r0
        L46:
            java.lang.String r0 = "Invalid appId in uri: "
            java.lang.String r0 = kotlin.AnonymousClass000.A0P(r0, r7)
            goto L21
        L4d:
            r0 = 1
            java.lang.String r5 = com.oculus.ocms.library.provider.contract.OCMSLibraryContract.A01(r7, r0)
            r0 = 3
            java.lang.String r1 = com.oculus.ocms.library.provider.contract.OCMSLibraryContract.A01(r7, r0)
            boolean r0 = android.text.TextUtils.isEmpty(r1)
            if (r0 != 0) goto L9c
            long r3 = java.lang.Long.parseLong(r1)     // Catch: java.lang.NumberFormatException -> L62
            goto L64
        L62:
            r3 = -1
        L64:
            boolean r0 = android.text.TextUtils.isEmpty(r5)
            if (r0 != 0) goto Laf
            r1 = -1
            int r0 = (r3 > r1 ? 1 : (r3 == r1 ? 0 : -1))
            if (r0 == 0) goto L75
            android.database.Cursor r0 = r6.queryAssetById(r5, r3)
            return r0
        L75:
            java.lang.String r0 = "Invalid asset id"
            goto L21
        L78:
            r0 = 1
            java.lang.String r3 = com.oculus.ocms.library.provider.contract.OCMSLibraryContract.A01(r7, r0)
            r0 = 3
            java.lang.String r1 = com.oculus.ocms.library.provider.contract.OCMSLibraryContract.A01(r7, r0)
            boolean r0 = android.text.TextUtils.isEmpty(r1)
            if (r0 != 0) goto L9c
            boolean r0 = android.text.TextUtils.isEmpty(r3)
            if (r0 != 0) goto Laf
            boolean r0 = android.text.TextUtils.isEmpty(r1)
            if (r0 != 0) goto L99
            android.database.Cursor r0 = r6.queryAssetByFilename(r3, r1)
            return r0
        L99:
            java.lang.String r0 = "Invalid asset filename"
            goto L21
        L9c:
            java.lang.String r0 = "Missing or invalid id"
            goto L21
        L9f:
            r0 = 1
            java.lang.String r1 = com.oculus.ocms.library.provider.contract.OCMSLibraryContract.A01(r7, r0)
            boolean r0 = android.text.TextUtils.isEmpty(r1)
            if (r0 != 0) goto Laf
            android.database.Cursor r0 = r6.queryAllAssets(r1)
            return r0
        Laf:
            java.lang.StringBuilder r0 = kotlin.AnonymousClass000.A0U()
            java.lang.String r0 = kotlin.AnonymousClass000.A0N(r7, r2, r0)
            goto L21
        Lb9:
            java.lang.String r0 = "Invalid uri: "
            java.lang.String r0 = kotlin.AnonymousClass000.A0P(r0, r7)
            goto L21
        Lc1:
            android.database.Cursor r0 = r6.queryAllApps()
            return r0
        Lc6:
            android.database.Cursor r0 = r6.queryAppsWithUpdates()
            return r0
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.ocms.library.provider.LibraryProvider.doQuery(android.net.Uri, java.lang.String[], java.lang.String, java.lang.String[], java.lang.String):android.database.Cursor");
    }

    public /* synthetic */ ImmutableList lambda$refetch$0$LibraryProvider() throws Exception {
        EventHub eventHubA00 = EventHub.INSTANCE.A00(getContext());
        getContext();
        eventHubA00.A00(new LibraryEvent(EventType.LIBRARY_REFRESH));
        C0LP.A0G(TAG, "Broadcasting library refresh event");
        getContext().sendBroadcast(new Intent(OculusStoreChannelPolicy.LIBRARY_REFRESH));
        return null;
    }

    public LibraryProvider() {
        Preconditions.checkArgument(true, "the total number of elements must fit in an int");
        Object[] objArrA1P = AnonymousClass000.A1P("com.oculus.vrshell", "com.oculus.systemux", 8);
        objArrA1P[2] = "com.oculus.shellenv";
        C04790l0.A1E("library_system_app", "settings_system_app", OculusConstants.ANDROID_SETTINGS_PACKAGE, objArrA1P);
        System.arraycopy(new String[]{"com.oculus.ocms", "com.oculus.vrshell.desktop"}, 0, objArrA1P, 6, 2);
        this.EXCLUDED_SYSTEM_PACKAGES_FROM_QUERY_APP = ImmutableSet.A05(objArrA1P, 8);
        this.mInstaller2ServiceConnection = new ServiceConnection() { // from class: com.oculus.ocms.library.provider.LibraryProvider.1
            @Override // android.content.ServiceConnection
            public final void onBindingDied(ComponentName componentName) {
                LibraryProvider.this.mIsInstaller2ServiceBound = false;
                C0LP.A0H(LibraryProvider.TAG, "Installer2Service onBindingDied!");
            }

            @Override // android.content.ServiceConnection
            public final void onNullBinding(ComponentName componentName) {
                LibraryProvider.this.mIsInstaller2ServiceBound = false;
                C0LP.A0H(LibraryProvider.TAG, "Installer2Service onNullBinding!");
            }

            @Override // android.content.ServiceConnection
            public final void onServiceConnected(ComponentName componentName, IBinder iBinder) {
                LibraryProvider libraryProvider = LibraryProvider.this;
                libraryProvider.mInstaller2Service = Installer2Service.this;
                libraryProvider.mIsInstaller2ServiceBound = true;
                C0LP.A0I(LibraryProvider.TAG, "Successfully bound Installer2Service in LibraryProvider");
            }

            @Override // android.content.ServiceConnection
            public final void onServiceDisconnected(ComponentName componentName) {
                LibraryProvider.this.mIsInstaller2ServiceBound = false;
                C0LP.A0H(LibraryProvider.TAG, "LibraryProvider connection to Installer2Service lost!");
            }
        };
        this.mCredentialsProvider = new InterfaceC03370bJ<Credentials>() { // from class: com.oculus.ocms.library.provider.LibraryProvider.2
            /* JADX WARN: Type inference failed for: r0v2, types: [com.oculus.auth.credentials.Credentials, java.lang.Object] */
            @Override // kotlin.InterfaceC03370bJ
            public final /* bridge */ /* synthetic */ Credentials get() {
                return C04780kz.A0k(LibraryProvider.this.getContext(), C0xV.A01);
            }
        };
    }

    private void cancelAssetDownload(@Nullable final String str, @Nullable Bundle bundle) {
        String str2;
        if (TextUtils.isEmpty(str)) {
            str2 = "arg required";
        } else if (bundle != null) {
            C0LP.A0A(str, Integer.valueOf(bundle.size()), C04790l0.A0e(), TAG, "running cancelAssetDownload(%s, extras[%d]) for UID %d");
            final ResultReceiver resultReceiver = (ResultReceiver) bundle.getParcelable("result_receiver");
            final String string = bundle.getString("asset_name");
            final long j = bundle.getLong("asset_id", -1L);
            if (j != -1 || !TextUtils.isEmpty(string)) {
                final InstallerServiceUtil installerServiceUtil = this.mAssetManager.get().mInstallerServiceUtil;
                C0Qg.A01(new InterfaceC03910iL<InstallerResult>() { // from class: com.oculus.ocms.library.provider.LibraryProvider.8
                    @Override // kotlin.InterfaceC03910iL
                    public final void A4c(Throwable th) {
                        this.handleCancelResult(str, null, resultReceiver);
                    }

                    @Override // kotlin.InterfaceC03910iL
                    public final /* bridge */ /* synthetic */ void A4w(InstallerResult installerResult) {
                        this.handleCancelResult(str, installerResult, resultReceiver);
                    }
                }, j != -1 ? InstallerServiceUtil.A00(new Predicate<ApkUpdateInfo>() { // from class: com.oculus.appmanager.installer.service.util.InstallerServiceUtil.3
                    public final /* synthetic */ long val$assetId;
                    public final /* synthetic */ String val$packageName;

                    public AnonymousClass3(final String str3, final long j2) {
                        j = j2;
                        str = str3;
                    }

                    @Override // com.google.common.base.Predicate
                    public final /* bridge */ /* synthetic */ boolean apply(@Nullable ApkUpdateInfo apkUpdateInfo) {
                        ApkUpdateInfo apkUpdateInfo2 = apkUpdateInfo;
                        return apkUpdateInfo2 != null && !C04790l0.A1N(InstallerServiceUtil.this.mInfoUtils, apkUpdateInfo2) && apkUpdateInfo2.updateType.isAsset() && Long.toString(j).equals(apkUpdateInfo2.storeItemId) && apkUpdateInfo2.identifier.equals(str) && apkUpdateInfo2.A01().isCancelable() && !apkUpdateInfo2.mDeleted.get();
                    }
                }, installerServiceUtil, str3) : InstallerServiceUtil.A00(new Predicate<ApkUpdateInfo>() { // from class: com.oculus.appmanager.installer.service.util.InstallerServiceUtil.4
                    public final /* synthetic */ String val$assetFilename;
                    public final /* synthetic */ String val$packageName;

                    public AnonymousClass4(final String string2, final String str3) {
                        str = string2;
                        str = str3;
                    }

                    @Override // com.google.common.base.Predicate
                    public final /* bridge */ /* synthetic */ boolean apply(@Nullable ApkUpdateInfo apkUpdateInfo) {
                        ApkUpdateInfo apkUpdateInfo2 = apkUpdateInfo;
                        if (apkUpdateInfo2 != null && !C04790l0.A1N(InstallerServiceUtil.this.mInfoUtils, apkUpdateInfo2)) {
                            ApkUpdateInfoContract.UpdateType updateType = apkUpdateInfo2.updateType;
                            if (updateType.isAsset() && !updateType.isInPlace() && str.equals(C04780kz.A0s(apkUpdateInfo2)) && apkUpdateInfo2.identifier.equals(str) && apkUpdateInfo2.A01().isCancelable() && !apkUpdateInfo2.mDeleted.get()) {
                                return true;
                            }
                        }
                        return false;
                    }
                }, installerServiceUtil, str3), EnumC03820iB.INSTANCE);
                return;
            }
            str2 = "extra missing: asset identifier";
        } else {
            str2 = "extras required";
        }
        throw AnonymousClass000.A0G(str2);
    }

    @Nullable
    private String getCallingPackageViaUid() {
        return getContext().getPackageManager().getNameForUid(Binder.getCallingUid());
    }

    private Bundle getDeviceId() {
        Binder.clearCallingIdentity();
        Bundle bundleA05 = AnonymousClass000.A05();
        bundleA05.putString(OCMSLibraryContract.EXTRA_DEVICE_ID, DeviceUtils.A02(getContext()));
        return bundleA05;
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void handleInstallTaskResult(C0HN<InstallerResult> c0hn, String str, @Nullable ResultReceiver resultReceiver, RequestOrigin requestOrigin, String str2, String str3, String str4) throws NoSuchAlgorithmException {
        InstallerResult installerResultA00;
        if (c0hn.A0H() && !(c0hn.A0C() instanceof DownloadAndInstallApi.ExceptionWithInstallerResult)) {
            String str5 = TAG;
            Object[] objArrA1P = AnonymousClass000.A1P(str3, str, 3);
            objArrA1P[2] = requestOrigin.toString();
            C0LP.A0V(str5, "Method %s for %s from request origin %s failed with UNKNOWN error", objArrA1P);
            C04790l0.A0Z(this).A02(requestOrigin, null, str, str2, str3, str4, InstallerResultError.UNKNOWN_ERROR.name(), null, c0hn.A0C());
        }
        if (resultReceiver == null) {
            String str6 = TAG;
            Object[] objArrA1P2 = AnonymousClass000.A1P(str3, str, 3);
            objArrA1P2[2] = requestOrigin.toString();
            C0LP.A0V(str6, "Null callback supplied for method: %s, for %s request origin: %s", objArrA1P2);
            return;
        }
        Bundle bundleA05 = AnonymousClass000.A05();
        if (!c0hn.A0H()) {
            installerResultA00 = c0hn.A0D();
        } else if (c0hn.A0C() instanceof DownloadAndInstallApi.ExceptionWithInstallerResult) {
            installerResultA00 = ((DownloadAndInstallApi.ExceptionWithInstallerResult) c0hn.A0C()).mInstallerResult;
        } else {
            C0LP.A0O(TAG, "Unhandled exception, sending callback of unknown error", c0hn.A0C());
            installerResultA00 = InstallerResult.A00(InstallerResultError.UNKNOWN_ERROR, str, C04780kz.A06(this.mClock));
        }
        C0LP.A08(str3, str, requestOrigin.toString(), installerResultA00.error == null ? "success" : "failure", TAG, "Completed method %s for %s with request origin %s. Sending back result: %s to callback");
        bundleA05.putParcelable(InstallerCallbackReceiver.EXTRA_RESULT, installerResultA00);
        resultReceiver.send(0, bundleA05);
    }

    private ResultReceiver prepareResultReceiverForIPC(ResultReceiver resultReceiver) {
        return C04780kz.A0G(resultReceiver);
    }

    private Cursor queryAllApps() {
        ImmutableList<App> immutableListA08;
        if (isEntitlementChannelSystemEnabled(getContext())) {
            immutableListA08 = ((LibraryItemManager) C02660Uo.A00(C0xV.A0B)).A01();
        } else {
            SharedAppsHelper sharedAppsHelper = this.mSharedAppsHelper.get();
            immutableListA08 = this.mLibraryStorage.get().A08();
            if (!sharedAppsHelper.mUserClassifier.get().A01() && !sharedAppsHelper.mSharingManager.get().A00()) {
                ImmutableList.Builder builderA02 = ImmutableList.A02();
                AbstractC04120in<App> it = immutableListA08.iterator();
                while (it.hasNext()) {
                    App appA0S = C04790l0.A0S(it);
                    if (appA0S != null && !GrantReason.SHARED_ON_DEVICE.equals(appA0S.grantReason)) {
                        builderA02.add((ImmutableList.Builder) appA0S);
                    }
                }
                immutableListA08 = builderA02.build();
            }
        }
        if (((ArAppCallerUtils) C02660Uo.A00(C0xV.A2c)).A00()) {
            ImmutableList.Builder builderA022 = ImmutableList.A02();
            AbstractC04120in<App> it2 = immutableListA08.iterator();
            while (it2.hasNext()) {
                App appA0S2 = C04790l0.A0S(it2);
                if (SupportedPlatform.ANDROID_XROS == appA0S2.platform) {
                    builderA022.add((ImmutableList.Builder) appA0S2);
                }
            }
            immutableListA08 = builderA022.build();
        }
        AppsCursor appsCursor = new AppsCursor(immutableListA08.size());
        appsCursor.A01(immutableListA08);
        return appsCursor;
    }

    /* JADX WARN: Removed duplicated region for block: B:8:0x0029  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private int update(java.lang.String r14, final android.content.ContentValues r15) {
        /*
            r13 = this;
            android.content.Context r0 = r13.getContext()
            boolean r0 = r13.isEntitlementChannelSystemEnabled(r0)
            r7 = r15
            if (r0 == 0) goto Lbe
            int r0 = kotlin.C0xV.A0B
            java.lang.Object r1 = kotlin.C02660Uo.A00(r0)
            com.oculus.ocms.entitlements.init.LibraryItemManager r1 = (com.oculus.ocms.entitlements.init.LibraryItemManager) r1
            r4 = 0
            kotlin.C0Z0.A06(r15, r4)
            com.oculus.library.database.contract.LibraryDBContract$Column r0 = com.oculus.library.database.contract.LibraryDBContract.Columns.PACKAGE_NAME
            java.lang.String r0 = r0.name
            java.lang.String r5 = r15.getAsString(r0)
            r3 = 1
            if (r5 == 0) goto L29
            int r2 = r5.length()
            r0 = 0
            if (r2 != 0) goto L2a
        L29:
            r0 = 1
        L2a:
            java.lang.String r2 = "LibraryItemManager"
            if (r0 == 0) goto L35
            java.lang.String r0 = "Invalid content values received, missing package name. Ignoring."
            kotlin.C0LP.A0H(r2, r0)
        L33:
            r0 = 1
            return r0
        L35:
            X.0F4 r0 = r1.entitlementManager$delegate
            java.lang.Object r0 = kotlin.C04780kz.A0n(r0)
            com.oculus.ocms.entitlements.init.EntitlementManager r0 = (com.oculus.ocms.entitlements.init.EntitlementManager) r0
            kotlin.C0Z0.A03(r5)
            com.oculus.ocms.entitlements.data.entitlement.Entitlement r8 = r0.A00(r5)
            if (r8 != 0) goto L50
            java.lang.Object[] r1 = new java.lang.Object[r3]
            r1[r4] = r5
            java.lang.String r0 = "entitlement for %s does not exist. Aborting update!"
            kotlin.C0LP.A0T(r2, r0, r1)
            goto L33
        L50:
            X.0F4 r0 = r1.localAppManager$delegate
            java.lang.Object r9 = kotlin.C04780kz.A0n(r0)
            com.oculus.ocms.entitlements.init.LocalAppManager r9 = (com.oculus.ocms.entitlements.init.LocalAppManager) r9
            X.0Yz r11 = new X.0Yz
            r11.<init>()
            X.0Yw r12 = new X.0Yw
            r12.<init>()
            com.oculus.ocms.entitlements.data.entitlement.OculusEntitlementDatabase r0 = r9.localAppDB
            com.oculus.ocms.entitlements.init.LocalAppManager$update$1 r6 = new com.oculus.ocms.entitlements.init.LocalAppManager$update$1
            r10 = r5
            r6.<init>()
            r0.A0D(r6)
            T r0 = r12.element
            if (r0 == 0) goto L8f
            int r2 = kotlin.C0xV.A3G
            android.content.Context r0 = r9.context
            kotlin.C0Z0.A06(r0, r3)
            java.lang.Object r3 = kotlin.C04780kz.A0k(r0, r2)
            com.oculus.library.sync.LibrarySyncHelper r3 = (com.oculus.library.sync.LibrarySyncHelper) r3
            com.google.common.collect.ImmutableList$Builder r2 = new com.google.common.collect.ImmutableList$Builder
            r2.<init>()
            T r0 = r12.element
            r2.add(r0)
            com.google.common.collect.ImmutableList r0 = r2.build()
            r3.A00(r0)
        L8f:
            boolean r0 = r11.element
            if (r0 == 0) goto L33
            X.0F4 r0 = r1.eventHub$delegate
            java.lang.Object r0 = kotlin.C04780kz.A0n(r0)
            com.oculus.ocms.eventhub.EventHub r0 = (com.oculus.ocms.eventhub.EventHub) r0
            com.oculus.ocms.eventhub.db_schema.EventType r3 = com.oculus.ocms.eventhub.db_schema.EventType.LIBRARY_UPDATE_APP
            r4 = 0
            java.lang.String r7 = r15.toString()
            r10 = 430(0x1ae, float:6.03E-43)
            com.oculus.ocms.eventhub.events.LibraryEvent r2 = new com.oculus.ocms.eventhub.events.LibraryEvent
            r6 = r4
            r8 = r4
            r9 = r4
            r2.<init>(r3, r4, r5, r6, r7, r8, r9, r10)
            r0.A00(r2)
            android.content.Context r0 = r1.context
            android.content.ContentResolver r1 = r0.getContentResolver()
            android.net.Uri r0 = com.oculus.ocms.library.provider.contract.OCMSLibraryContract.A00(r5)
            r1.notifyChange(r0, r4)
            goto L33
        Lbe:
            X.0Uh<com.oculus.library.utils.app.AppConverter> r0 = r13.mAppConverter
            r0.get()
            java.lang.String r2 = "ovrlibrary_cv_version"
            boolean r0 = r15.containsKey(r2)
            if (r0 == 0) goto Le6
            java.lang.Integer r0 = r15.getAsInteger(r2)
            int r1 = r0.intValue()
            r15.remove(r2)
            r0 = 2
            if (r1 != r0) goto Le6
            X.0Uh<com.oculus.library.database.LibraryStorage> r0 = r13.mLibraryStorage
            java.lang.Object r0 = r0.get()
            com.oculus.library.database.LibraryStorage r0 = (com.oculus.library.database.LibraryStorage) r0
            boolean r0 = r0.A0H(r15)
            return r0
        Le6:
            java.lang.String r0 = "No longer supported. Please use OVRLibrary.save(App.Editor)"
            java.lang.IllegalArgumentException r0 = kotlin.AnonymousClass000.A0G(r0)
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.ocms.library.provider.LibraryProvider.update(java.lang.String, android.content.ContentValues):int");
    }

    private void updateCancelledPackages(String str) {
        SharedPreferences.Editor editorPutStringSet;
        Context context = getContext();
        if (context == null) {
            C0LP.A0H(TAG, "Got null context");
            return;
        }
        LibraryPrefs libraryPrefs = (LibraryPrefs) C04780kz.A0k(context, C0xV.A4a);
        if (C04780kz.A0N(this.mMobileConfig).A2e(MC.oculus_library.store_blocked_packages_on_device)) {
            HashSet hashSet = new HashSet(libraryPrefs.mPrefs.getStringSet(LibraryPrefs.BLOCKED_PACKAGES, Collections.EMPTY_SET));
            hashSet.add(str);
            if (hashSet.size() > 1000) {
                C0LP.A0K(LibraryPrefs.TAG, "Blocked packages length exceeded the maximum size. Not saving the data");
                return;
            }
            editorPutStringSet = libraryPrefs.mPrefs.edit().putStringSet(LibraryPrefs.BLOCKED_PACKAGES, hashSet);
        } else {
            editorPutStringSet = libraryPrefs.mPrefs.edit().putStringSet(LibraryPrefs.BLOCKED_PACKAGES, C04780kz.A11());
        }
        editorPutStringSet.apply();
    }

    private void updateUninstalledPackages(String str) {
        SharedPreferences.Editor editorPutStringSet;
        Context context = getContext();
        if (context == null) {
            C0LP.A0H(TAG, "Got null context");
            return;
        }
        LibraryPrefs libraryPrefs = (LibraryPrefs) C04780kz.A0k(context, C0xV.A4a);
        if (C04780kz.A0N(this.mMobileConfig).A2e(MC.oculus_library.store_uninstalled_packages_on_device)) {
            HashSet hashSet = new HashSet(libraryPrefs.mPrefs.getStringSet(LibraryPrefs.UNINSTALLED_PACKAGES, Collections.EMPTY_SET));
            hashSet.add(str);
            if (hashSet.size() > 1000) {
                C0LP.A0K(LibraryPrefs.TAG, "Uninstalled packages length exceeded the maximum size. Not saving the data");
                return;
            }
            editorPutStringSet = libraryPrefs.mPrefs.edit().putStringSet(LibraryPrefs.UNINSTALLED_PACKAGES, hashSet);
        } else {
            editorPutStringSet = libraryPrefs.mPrefs.edit().putStringSet(LibraryPrefs.UNINSTALLED_PACKAGES, C04780kz.A11());
        }
        editorPutStringSet.apply();
    }

    @Override // com.oculus.content.AbstractOculusContentProvider
    @Nullable
    public Bundle doCall(@Nullable String str, @Nullable String str2, @Nullable Bundle bundle) throws NoSuchAlgorithmException {
        if (TextUtils.isEmpty(str)) {
            throw AnonymousClass000.A0G("method required");
        }
        switch (str) {
            case "install_package":
            case "install_existing_package":
                return installPackages(str2, str, bundle, false);
            case "install_package_now":
                return installPackages(str2, str, bundle, true);
            case "install_custom_package":
                return installCustom(bundle);
            case "resume_download_package":
                resumeDownload(str2, bundle);
                return null;
            case "install_asset":
                return installAsset(str2, bundle);
            case "uninstall_package":
                uninstall(str2, bundle);
                return null;
            case "force_uninstall_package":
                forceUninstall(str2, bundle);
                return null;
            case "uninstall_asset":
                return uninstallAsset(str2, bundle);
            case "cancel_download_package":
                cancelAllDownloads(str2, bundle);
                return null;
            case "cancel_download_asset":
                cancelAssetDownload(str2, bundle);
                return null;
            case "refetch":
                refetch(bundle, bundle != null ? (ResultReceiver) bundle.getParcelable("result_receiver") : null);
                return null;
            case "get_device_id":
                return getDeviceId();
            case "clear_user_application_data":
                clearApplicationUserData(str2, bundle != null ? (ResultReceiver) bundle.getParcelable("result_receiver") : null, bundle);
                return null;
            case "cancel_backup":
                cancelBackup(str2);
                return null;
            case "cancel_get_logs":
                return getLogs();
            default:
                throw new UnsupportedOperationException("Unknown method requested");
        }
    }

    @Override // com.oculus.content.AbstractOculusContentProvider
    public boolean onCheckPermissions() {
        return Binder.getCallingUid() == 0 || this.mTrustedApplications.get().A00() || super.onCheckPermissions();
    }

    @Override // com.oculus.content.AbstractOculusContentProvider
    public boolean onCheckReadOnlyPermissions() {
        return Binder.getCallingUid() == 0 || this.mTrustedApplications.get().A00() || super.onCheckReadOnlyPermissions();
    }
}
