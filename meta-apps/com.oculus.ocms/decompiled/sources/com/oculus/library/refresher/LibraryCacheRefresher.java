package com.oculus.library.refresher;

import android.content.ContentResolver;
import android.content.Context;
import android.content.pm.PackageInfo;
import android.net.Uri;
import android.os.Bundle;
import android.os.RemoteException;
import android.os.SystemClock;
import androidx.annotation.VisibleForTesting;
import com.facebook.ultralight.Dependencies;
import com.facebook.ultralight.Inject;
import com.google.common.collect.AbstractMapBasedMultimap;
import com.google.common.collect.HashMultimap;
import com.google.common.collect.ImmutableList;
import com.oculus.appmanager.assets.AssetStorage;
import com.oculus.appmanager.assets.InstallWatcher;
import com.oculus.auth.credentials.CredentialsManager;
import com.oculus.common.packagescache.PackageManagerUtils;
import com.oculus.device.DeviceType;
import com.oculus.errorreporting.interfaces.IErrorReporter;
import com.oculus.http.core.base.ApiException;
import com.oculus.library.database.LibraryStorage;
import com.oculus.library.model.App;
import com.oculus.library.model.AppStatus;
import com.oculus.library.model.AssetInfo;
import com.oculus.library.model.GrantReason;
import com.oculus.library.model.SupportedPlatform;
import com.oculus.library.net.GenerateUpdateInfoRequest;
import com.oculus.library.net.GenerateUpdateInfoResponse;
import com.oculus.library.net.LibraryMethods;
import com.oculus.library.utils.AppInternalConverter;
import com.oculus.library.utils.ArAppCallerUtils;
import com.oculus.managed.ManagedMode;
import com.oculus.ocms.configuration.AppConfig;
import com.oculus.ocms.library.multiuser.AppSharingUtils;
import com.oculus.ocms.net.graphql.AssetListAndBinaryIdQueryResponse;
import com.oculus.ocms.net.graphql.AssetListAndBinaryIdQueryResponseImpl;
import com.oculus.os.q4b.DeviceAdmin;
import com.oculus.userserver.api.sharing.SharingManager;
import com.oculus.userserver.api.sharing.SharingManagerContract;
import java.util.ArrayList;
import java.util.Collection;
import java.util.Collections;
import java.util.HashMap;
import java.util.Iterator;
import java.util.List;
import java.util.concurrent.Callable;
import java.util.concurrent.Executor;
import java.util.concurrent.locks.ReentrantReadWriteLock;
import javax.annotation.Nullable;
import kotlin.AbstractC04120in;
import kotlin.AnonymousClass000;
import kotlin.AnonymousClass008;
import kotlin.C01750Nw;
import kotlin.C02660Uo;
import kotlin.C04780kz;
import kotlin.C04790l0;
import kotlin.C0HE;
import kotlin.C0HF;
import kotlin.C0HN;
import kotlin.C0HO;
import kotlin.C0LP;
import kotlin.C0NL;
import kotlin.C0xV;
import kotlin.C1CJ;
import kotlin.InterfaceC02590Uh;
import kotlin.InterfaceC02600Ui;

@Dependencies({})
/* loaded from: classes2.dex */
public class LibraryCacheRefresher {
    public static final String OCMS_INSTALLER_PACKAGE_NAME = "com.oculus.ocms";
    public static final String Q4B_ACTION_KEY_INSTALL = "install";
    public static final String Q4B_ACTION_KEY_UNINSTALL = "uninstall";
    public static final String Q4B_APP_ACTION = "com.oculus.ocms.Q4B_APP_ACTION";
    public static final String Q4B_FETCH_FAILED_SENTINEL = "q4b_fetch_failed";
    public static final String SOFT_ERROR_REFRESH_UNAUTHORIZED = "ocms_library_unauthorized";
    public static final String TAG = "LibraryCacheRefresher";
    public static final PackageVersionInfo sUninstalledPackageVersionInfo = new PackageVersionInfo(null, null);
    public C0NL _UL_mInjectionContext;
    public final InterfaceC02590Uh<AppInternalConverter> mAppInternalConverter;
    public final InterfaceC02590Uh<AppSharingUtils> mAppSharingUtils;
    public final InterfaceC02590Uh<ArAppCallerUtils> mArAppCallerUtilsLazy;
    public final InterfaceC02590Uh<Context> mContext;
    public final CredentialsManager mCredentialsManager;
    public final InterfaceC02590Uh<IErrorReporter> mErrorReporter;
    public final InterfaceC02590Uh<LibraryMethods> mLibraryMethods;
    public final InterfaceC02590Uh<AssetStorage> mAssetStorage = C04780kz.A0J(C0xV.A26);
    public final InstallWatcher mInstallWatcher = (InstallWatcher) C02660Uo.A00(C0xV.A3V);
    public final InterfaceC02590Uh<PackageManagerUtils> mPackageManagerUtil = C04780kz.A0J(C0xV.A3O);
    public final LibraryStorage mLibraryStorage = (LibraryStorage) C02660Uo.A00(C0xV.A05);
    public final InterfaceC02590Uh<ManagedMode> mManagedMode = C04780kz.A0J(C0xV.A3T);
    public final ReentrantReadWriteLock mCacheRefreshLock = new ReentrantReadWriteLock();

    @Nullable
    public C0HN<ImmutableList<App>> mRefreshResult = null;
    public long mNextCacheRefreshTime = 0;
    public final HashMap<String, PackageVersionInfo> mInstalledPackageVersionInfoMap = AnonymousClass000.A0e();

    @VisibleForTesting
    public static class PackageVersionInfo {
        public static final int SYSTEM_APP_MASK = 129;
        public final boolean installed;
        public final boolean isSideloaded;
        public final boolean isSystemApp;
        public final boolean verified;
        public final long versionCode;
        public final String versionName;

        /* JADX WARN: Removed duplicated region for block: B:8:0x0029  */
        /*
            Code decompiled incorrectly, please refer to instructions dump.
            To view partially-correct add '--show-bad-code' argument
        */
        public PackageVersionInfo(@javax.annotation.Nullable android.content.pm.PackageInfo r4, @javax.annotation.Nullable java.lang.String r5) {
            /*
                r3 = this;
                r3.<init>()
                r2 = 0
                if (r4 == 0) goto L3a
                int r0 = r4.versionCode
                long r0 = (long) r0
                r3.versionCode = r0
                java.lang.String r0 = r4.versionName
                r3.versionName = r0
                r0 = 1
                r3.installed = r0
                com.oculus.os.PackageMetadata$SourceStampDisposition r1 = com.oculus.os.PackageMetadataCollector.sourceStampDisposition(r4)
                com.oculus.os.PackageMetadata$SourceStampDisposition r0 = com.oculus.os.PackageMetadata.SourceStampDisposition.VERIFIED
                boolean r0 = kotlin.AnonymousClass000.A1K(r1, r0)
                r3.verified = r0
                android.content.pm.ApplicationInfo r0 = r4.applicationInfo
                if (r0 == 0) goto L29
                int r0 = r0.flags
                r1 = r0 & 129(0x81, float:1.81E-43)
                r0 = 1
                if (r1 != 0) goto L2a
            L29:
                r0 = 0
            L2a:
                r3.isSystemApp = r0
                if (r0 != 0) goto L37
                java.lang.String r0 = "com.oculus.ocms"
                boolean r0 = r0.equals(r5)
                if (r0 != 0) goto L37
                r2 = 1
            L37:
                r3.isSideloaded = r2
                return
            L3a:
                r0 = -2147483648(0xffffffff80000000, double:NaN)
                r3.versionCode = r0
                java.lang.String r0 = ""
                r3.versionName = r0
                r3.installed = r2
                r3.verified = r2
                r3.isSystemApp = r2
                goto L37
            */
            throw new UnsupportedOperationException("Method not decompiled: com.oculus.library.refresher.LibraryCacheRefresher.PackageVersionInfo.<init>(android.content.pm.PackageInfo, java.lang.String):void");
        }
    }

    public static final PackageVersionInfo A00(@Nullable LibraryCacheRefresher libraryCacheRefresher, String str) {
        PackageVersionInfo packageVersionInfo;
        return (str == null || (packageVersionInfo = libraryCacheRefresher.mInstalledPackageVersionInfoMap.get(str)) == null) ? sUninstalledPackageVersionInfo : packageVersionInfo;
    }

    public static void A01(LibraryCacheRefresher libraryCacheRefresher) throws Throwable {
        ImmutableList<App> immutableListA07 = libraryCacheRefresher.mLibraryStorage.A07();
        libraryCacheRefresher.mLibraryStorage.A0G(immutableListA07);
        AbstractC04120in<App> it = immutableListA07.iterator();
        while (it.hasNext()) {
            App appA0S = C04790l0.A0S(it);
            PackageVersionInfo packageVersionInfoA00 = A00(libraryCacheRefresher, appA0S.packageName);
            AppStatus appStatusA00 = libraryCacheRefresher.mAppInternalConverter.get().A00(appA0S.status, appA0S.packageName, appA0S.id, packageVersionInfoA00.installed);
            if (appStatusA00 != appA0S.status) {
                LibraryStorage libraryStorage = libraryCacheRefresher.mLibraryStorage;
                App.Editor editor = new App.Editor(appA0S.packageName);
                editor.A05(appStatusA00);
                libraryStorage.A0E(editor);
            }
        }
    }

    /* JADX WARN: Multi-variable type inference failed */
    public final C0HN<ImmutableList<App>> A02(final boolean z) {
        List<PackageInfo> installedPackages;
        C0HN c0hn;
        C0HN c0hn2;
        ImmutableList.Builder builder = new ImmutableList.Builder();
        final boolean zHasOculusDeviceOwner = new DeviceAdmin(C04780kz.A0B(this.mContext)).hasOculusDeviceOwner();
        if (zHasOculusDeviceOwner && !AppConfig.INSTANCE.A03(C04780kz.A0B(this.mContext))) {
            C0LP.A0K(TAG, "1P enterprise is enabled, adding q4b fetching task");
            builder.add((ImmutableList.Builder) C0HN.A04(new Callable<ImmutableList<App>>() { // from class: com.oculus.library.refresher.LibraryCacheRefresher.3
                /* JADX WARN: Removed duplicated region for block: B:26:0x00b6  */
                /* JADX WARN: Removed duplicated region for block: B:28:0x0164  */
                @Override // java.util.concurrent.Callable
                /*
                    Code decompiled incorrectly, please refer to instructions dump.
                    To view partially-correct add '--show-bad-code' argument
                */
                public final /* bridge */ /* synthetic */ com.google.common.collect.ImmutableList<com.oculus.library.model.App> call() throws java.lang.Exception {
                    /*
                        Method dump skipped, instructions count: 376
                        To view this dump add '--comments-level debug' option
                    */
                    throw new UnsupportedOperationException("Method not decompiled: com.oculus.library.refresher.LibraryCacheRefresher.AnonymousClass3.call():java.lang.Object");
                }
            }));
        }
        String str = TAG;
        C0LP.A0G(str, "refreshCache");
        boolean z2 = this.mManagedMode.get().isEnterpriseModeEnabled;
        if (this.mCredentialsManager.getCredentials() != null || z2) {
            C04790l0.A1J(this.mCacheRefreshLock);
            try {
                long j = this.mNextCacheRefreshTime;
                C0HN<ImmutableList<App>> c0hn3 = this.mRefreshResult;
                if (c0hn3 == null || (c0hn3.A0G() && SystemClock.uptimeMillis() >= j)) {
                    C04780kz.A1T(this.mCacheRefreshLock);
                    C04790l0.A1K(this.mCacheRefreshLock);
                    try {
                        C0HN c0hn4 = this.mRefreshResult;
                        if (c0hn4 == null || j == this.mNextCacheRefreshTime) {
                            PackageManagerUtils packageManagerUtilsA0N = C04790l0.A0N(this.mPackageManagerUtil);
                            synchronized (packageManagerUtilsA0N) {
                                installedPackages = packageManagerUtilsA0N.mPackageManager.get().getInstalledPackages(0);
                            }
                            ArrayList arrayListA0c = AnonymousClass000.A0c();
                            for (PackageInfo packageInfo : installedPackages) {
                                arrayListA0c.add(packageInfo.packageName);
                                PackageVersionInfo packageVersionInfo = this.mInstalledPackageVersionInfoMap.get(packageInfo.packageName);
                                if (packageVersionInfo == null || packageVersionInfo.versionCode != packageInfo.versionCode) {
                                    this.mInstalledPackageVersionInfoMap.put(packageInfo.packageName, new PackageVersionInfo(packageInfo, C04790l0.A0N(this.mPackageManagerUtil).mPackageManager.get().getInstallerPackageName(packageInfo.packageName)));
                                }
                            }
                            this.mInstalledPackageVersionInfoMap.keySet().retainAll(arrayListA0c);
                            final boolean zA01 = this.mAppInternalConverter.get().A01();
                            final C0HE c0he = new C0HE();
                            final C0HE c0he2 = new C0HE();
                            C0HN c0hnA04 = C0HN.A04(new Callable<ImmutableList<App>>() { // from class: com.oculus.library.refresher.LibraryCacheRefresher.9
                                /* JADX WARN: Multi-variable type inference failed */
                                /* JADX WARN: Removed duplicated region for block: B:136:0x0277  */
                                /* JADX WARN: Removed duplicated region for block: B:139:0x027f  */
                                /* JADX WARN: Removed duplicated region for block: B:141:0x0283  */
                                /* JADX WARN: Removed duplicated region for block: B:144:0x0289  */
                                /* JADX WARN: Removed duplicated region for block: B:147:0x029d  */
                                /* JADX WARN: Removed duplicated region for block: B:153:0x02b9  */
                                /* JADX WARN: Removed duplicated region for block: B:154:0x02bc  */
                                /* JADX WARN: Removed duplicated region for block: B:155:0x02c1  */
                                /* JADX WARN: Removed duplicated region for block: B:169:0x02f8  */
                                /* JADX WARN: Removed duplicated region for block: B:173:0x0301  */
                                /* JADX WARN: Removed duplicated region for block: B:179:0x032b  */
                                /* JADX WARN: Removed duplicated region for block: B:182:0x0339  */
                                /* JADX WARN: Removed duplicated region for block: B:185:0x0344  */
                                /* JADX WARN: Removed duplicated region for block: B:187:0x034d  */
                                /* JADX WARN: Removed duplicated region for block: B:189:0x0358  */
                                /* JADX WARN: Removed duplicated region for block: B:191:0x0361  */
                                /* JADX WARN: Removed duplicated region for block: B:193:0x036e  */
                                /* JADX WARN: Removed duplicated region for block: B:196:0x0380  */
                                /* JADX WARN: Removed duplicated region for block: B:199:0x0386  */
                                /* JADX WARN: Removed duplicated region for block: B:202:0x038c  */
                                /* JADX WARN: Removed duplicated region for block: B:204:0x0390  */
                                /* JADX WARN: Removed duplicated region for block: B:206:0x0396  */
                                /* JADX WARN: Removed duplicated region for block: B:210:0x03f4 A[PHI: r112
  0x03f4: PHI (r112v2 boolean) = (r112v0 boolean), (r112v3 boolean) binds: [B:207:0x0398, B:205:0x0394] A[DONT_GENERATE, DONT_INLINE]] */
                                /* JADX WARN: Removed duplicated region for block: B:211:0x03f7  */
                                /* JADX WARN: Removed duplicated region for block: B:212:0x03fc  */
                                /* JADX WARN: Removed duplicated region for block: B:213:0x0401  */
                                /* JADX WARN: Removed duplicated region for block: B:238:0x0304 A[EXC_TOP_SPLITTER, SYNTHETIC] */
                                /* JADX WARN: Removed duplicated region for block: B:25:0x0081  */
                                /* JADX WARN: Removed duplicated region for block: B:36:0x00bf  */
                                /* JADX WARN: Removed duplicated region for block: B:77:0x0151  */
                                /* JADX WARN: Removed duplicated region for block: B:93:0x019d  */
                                @Override // java.util.concurrent.Callable
                                /*
                                    Code decompiled incorrectly, please refer to instructions dump.
                                    To view partially-correct add '--show-bad-code' argument
                                */
                                public final /* bridge */ /* synthetic */ com.google.common.collect.ImmutableList<com.oculus.library.model.App> call() throws java.lang.Exception {
                                    /*
                                        Method dump skipped, instructions count: 1122
                                        To view this dump add '--comments-level debug' option
                                    */
                                    throw new UnsupportedOperationException("Method not decompiled: com.oculus.library.refresher.LibraryCacheRefresher.AnonymousClass9.call():java.lang.Object");
                                }
                            });
                            C0HF<ImmutableList<App>, C0HN<GenerateUpdateInfoResponse>> c0hf = new C0HF<ImmutableList<App>, C0HN<GenerateUpdateInfoResponse>>() { // from class: com.oculus.library.refresher.LibraryCacheRefresher.6
                                /* JADX WARN: Type inference failed for: r2v1, types: [T, com.google.common.collect.ImmutableList] */
                                @Override // kotlin.C0HF
                                public final /* bridge */ /* synthetic */ C0HN<GenerateUpdateInfoResponse> then(C0HN<ImmutableList<App>> c0hn5) throws Exception {
                                    final ?? r2 = (ImmutableList) c0hn5.A0D();
                                    c0he.A00 = r2;
                                    final LibraryCacheRefresher libraryCacheRefresher = this;
                                    return C0HN.A04(new Callable<GenerateUpdateInfoResponse>() { // from class: com.oculus.library.refresher.LibraryCacheRefresher.7
                                        @Override // java.util.concurrent.Callable
                                        public final /* bridge */ /* synthetic */ GenerateUpdateInfoResponse call() throws Exception {
                                            String str2 = LibraryCacheRefresher.TAG;
                                            C0LP.A0G(str2, "fetchUpdates");
                                            ArrayList arrayListA0c2 = AnonymousClass000.A0c();
                                            Iterator it = r2.iterator();
                                            while (it.hasNext()) {
                                                App appA0S = C04790l0.A0S(it);
                                                if (appA0S.status == AppStatus.INSTALLED) {
                                                    PackageVersionInfo packageVersionInfoA00 = LibraryCacheRefresher.A00(libraryCacheRefresher, appA0S.packageName);
                                                    arrayListA0c2.add(new GenerateUpdateInfoRequest.ApplicationPackageInfo(appA0S.id, packageVersionInfoA00.installed ? packageVersionInfoA00.versionCode : -1L, packageVersionInfoA00.verified));
                                                }
                                            }
                                            try {
                                                GenerateUpdateInfoResponse generateUpdateInfoResponseA00 = libraryCacheRefresher.mLibraryMethods.get().A00(new GenerateUpdateInfoRequest(arrayListA0c2));
                                                if (generateUpdateInfoResponseA00 != null) {
                                                    return generateUpdateInfoResponseA00;
                                                }
                                                C0LP.A0G(str2, "server response is null while updating app updates");
                                                throw AnonymousClass000.A0H("server response is null while updating app updates");
                                            } catch (ApiException e) {
                                                C0LP.A0N(str2, "Failed to refresh library due to patch check query", e);
                                                throw e;
                                            }
                                        }
                                    });
                                }
                            };
                            Executor executor = C0HN.A0A;
                            C0HN c0hnA09 = c0hnA04.A0B(c0hf, executor).A0B(new C0HF<GenerateUpdateInfoResponse, C0HN<AssetListAndBinaryIdQueryResponse>>() { // from class: com.oculus.library.refresher.LibraryCacheRefresher.5
                                /* JADX WARN: Multi-variable type inference failed */
                                /* JADX WARN: Type inference failed for: r0v0, types: [T, java.lang.Object] */
                                @Override // kotlin.C0HF
                                public final /* bridge */ /* synthetic */ C0HN<AssetListAndBinaryIdQueryResponse> then(C0HN<GenerateUpdateInfoResponse> c0hn5) throws Exception {
                                    c0he2.A00 = c0hn5.A0D();
                                    final LibraryCacheRefresher libraryCacheRefresher = this;
                                    final ImmutableList immutableList = (ImmutableList) c0he.A00;
                                    return C0HN.A04(new Callable<AssetListAndBinaryIdQueryResponse>() { // from class: com.oculus.library.refresher.LibraryCacheRefresher.8
                                        @Override // java.util.concurrent.Callable
                                        public final /* bridge */ /* synthetic */ AssetListAndBinaryIdQueryResponse call() throws Exception {
                                            C0LP.A0G(LibraryCacheRefresher.TAG, "fetchAssets");
                                            return libraryCacheRefresher.mInstallWatcher.A02(immutableList);
                                        }
                                    });
                                }
                            }, executor).A09(new C0HF<AssetListAndBinaryIdQueryResponse, ImmutableList<App>>() { // from class: com.oculus.library.refresher.LibraryCacheRefresher.4
                                /* JADX WARN: Multi-variable type inference failed */
                                @Override // kotlin.C0HF
                                public final /* bridge */ /* synthetic */ ImmutableList<App> then(C0HN<AssetListAndBinaryIdQueryResponse> c0hn5) throws Exception {
                                    Object obj = (AssetListAndBinaryIdQueryResponse) c0hn5.A0D();
                                    ImmutableList immutableList = (ImmutableList) c0he.A00;
                                    String str2 = LibraryCacheRefresher.TAG;
                                    C1CJ c1cj = (C1CJ) obj;
                                    boolean z3 = false;
                                    C0LP.A09(Integer.valueOf(immutableList.size()), Integer.valueOf(((GenerateUpdateInfoResponse) c0he2.A00).app_binary_updates.updates.length), Integer.valueOf(c1cj.A0D(AssetListAndBinaryIdQueryResponseImpl.AppBinaryInfo.class, "app_binary_info") == null ? 0 : ((C1CJ) ((AssetListAndBinaryIdQueryResponse.AppBinaryInfo) c1cj.A0D(AssetListAndBinaryIdQueryResponseImpl.AppBinaryInfo.class, "app_binary_info"))).A0E(AssetListAndBinaryIdQueryResponseImpl.AppBinaryInfo.Info.class, "info").size()), str2, "updating cache from server response. apps=%d updates=%d assets=%d");
                                    LibraryCacheRefresher libraryCacheRefresher = this;
                                    HashMultimap hashMultimap = new HashMultimap();
                                    if (obj != null && c1cj.A0D(AssetListAndBinaryIdQueryResponseImpl.AppBinaryInfo.class, "app_binary_info") != null) {
                                        Iterator it = ((C1CJ) ((AssetListAndBinaryIdQueryResponse.AppBinaryInfo) c1cj.A0D(AssetListAndBinaryIdQueryResponseImpl.AppBinaryInfo.class, "app_binary_info"))).A0E(AssetListAndBinaryIdQueryResponseImpl.AppBinaryInfo.Info.class, "info").iterator();
                                        while (it.hasNext()) {
                                            List<AssetInfo> listA00 = InstallWatcher.A00((AssetListAndBinaryIdQueryResponse.AppBinaryInfo.Info) it.next());
                                            Iterator<AssetInfo> it2 = listA00.iterator();
                                            while (it2.hasNext()) {
                                                hashMultimap.A02(listA00, it2.next().packageName);
                                            }
                                        }
                                    }
                                    Iterator<E> it3 = immutableList.iterator();
                                    while (it3.hasNext()) {
                                        App appA0S = C04790l0.A0S(it3);
                                        if (((AbstractMapBasedMultimap) hashMultimap).A01.containsKey(appA0S.packageName)) {
                                            PackageVersionInfo packageVersionInfoA00 = LibraryCacheRefresher.A00(libraryCacheRefresher, appA0S.packageName);
                                            libraryCacheRefresher.mAssetStorage.get().A02(appA0S.packageName, hashMultimap.A2W(appA0S.packageName), packageVersionInfoA00.installed ? packageVersionInfoA00.versionCode : appA0S.latestVersionCode);
                                        }
                                    }
                                    C0LP.A0D(Integer.valueOf(hashMultimap.size()), str2, "Asset map size=%d");
                                    ImmutableList.Builder builder2 = new ImmutableList.Builder();
                                    Iterator<E> it4 = immutableList.iterator();
                                    while (it4.hasNext()) {
                                        App appA0S2 = C04790l0.A0S(it4);
                                        if (hashMultimap.containsKey(appA0S2.packageName)) {
                                            long j2 = appA0S2.downloadSizeBytes;
                                            for (AssetInfo assetInfo : hashMultimap.A2W(appA0S2.packageName)) {
                                                if (assetInfo.isRequired) {
                                                    j2 += assetInfo.size;
                                                }
                                            }
                                            App.Builder builder3 = new App.Builder(appA0S2);
                                            builder3.downloadSizeBytes = j2;
                                            appA0S2 = builder3.A00();
                                        }
                                        builder2.add((ImmutableList.Builder) appA0S2);
                                    }
                                    ImmutableList immutableListBuild = builder2.build();
                                    HashMap mapA0e = AnonymousClass000.A0e();
                                    Iterator it5 = immutableListBuild.iterator();
                                    while (it5.hasNext()) {
                                        App appA0S3 = C04790l0.A0S(it5);
                                        App app = (App) mapA0e.get(appA0S3.packageName);
                                        if (app != null) {
                                            if (DeviceType.is6DOF()) {
                                                SupportedPlatform supportedPlatform = app.platform;
                                                SupportedPlatform supportedPlatform2 = SupportedPlatform.ANDROID;
                                                if (supportedPlatform == supportedPlatform2 && appA0S3.platform == SupportedPlatform.ANDROID_6DOF) {
                                                    C0LP.A0D(appA0S3.packageName, str2, "Choosing to keep 6dof entitlement over 3dof for %s");
                                                } else if (supportedPlatform == SupportedPlatform.ANDROID_6DOF && appA0S3.platform == supportedPlatform2) {
                                                    C0LP.A0D(appA0S3.packageName, str2, "Choosing to keep 6dof entitlement over 3dof for %s");
                                                }
                                            }
                                            Object[] objArrA1R = C04790l0.A1R();
                                            objArrA1R[0] = appA0S3.packageName;
                                            C0LP.A0V(str2, "Duplicate entitlement found for %s. Duplicate will be lost.", objArrA1R);
                                        }
                                        mapA0e.put(appA0S3.packageName, appA0S3);
                                    }
                                    ImmutableList<App> immutableListA0A = ImmutableList.A0A(mapA0e.values());
                                    if (!zA01) {
                                        AbstractC04120in<App> it6 = immutableListA0A.iterator();
                                        while (true) {
                                            if (!it6.hasNext()) {
                                                break;
                                            }
                                            if (GrantReason.SHARED_ON_DEVICE.equals(C04790l0.A0S(it6).grantReason)) {
                                                z3 = true;
                                                break;
                                            }
                                        }
                                        if (z3) {
                                            C0LP.A0G(str2, "Updating app sharing state");
                                            try {
                                                try {
                                                    ContentResolver contentResolver = this.mAppSharingUtils.get().mSharingManager.mContext.getContentResolver();
                                                    Uri uriBuild = new Uri.Builder().scheme("content").authority(SharingManagerContract.AUTHORITY).build();
                                                    Bundle bundleA05 = AnonymousClass000.A05();
                                                    bundleA05.putBoolean(SharingManagerContract.EXTRA_IS_ENABLED, true);
                                                    bundleA05.putBoolean(SharingManagerContract.EXTRA_SHOULD_UPDATE_BACKEND, false);
                                                    Bundle bundleCall = contentResolver.call(uriBuild, SharingManagerContract.METHOD_SET_LIBRARY_SHARING_ENABLED, (String) null, bundleA05);
                                                    if (bundleCall == null) {
                                                        throw new SharingManager.SharingManagerException(SharingManagerContract.ResultCode.CANT_CONNECT_TO_SERVICE);
                                                    }
                                                    SharingManagerContract.ResultCode resultCodeFromCode = SharingManagerContract.ResultCode.fromCode(bundleCall.getInt("result_code", SharingManagerContract.ResultCode.ERROR_UNKNOWN.getCode()));
                                                    if (!SharingManagerContract.ResultCode.RESULT_OK.equals(resultCodeFromCode)) {
                                                        throw new SharingManager.SharingManagerException(resultCodeFromCode);
                                                    }
                                                } catch (SharingManager.SharingManagerException e) {
                                                    throw new RemoteException(AnonymousClass008.A06("Unable to set library sharing state on client. ", e.getMessage()));
                                                }
                                            } catch (RemoteException e2) {
                                                C0LP.A0M(str2, "Unable to update client app sharing status", e2);
                                            }
                                        }
                                    }
                                    return immutableListA0A;
                                }
                            });
                            this.mRefreshResult = c0hnA09;
                            this.mNextCacheRefreshTime = SystemClock.uptimeMillis() + 1000;
                            c0hn = c0hnA09;
                        } else {
                            c0hn = c0hn4;
                        }
                    } finally {
                        this.mCacheRefreshLock.writeLock().unlock();
                    }
                }
            } finally {
                C04780kz.A1T(this.mCacheRefreshLock);
            }
        } else {
            C0LP.A0K(str, "Unable to refresh library due to being logged out");
            C0HO c0ho = new C0HO();
            c0ho.A01(AnonymousClass000.A0H("Not logged in"));
            c0hn2 = c0ho.A00;
        }
        builder.add((ImmutableList.Builder) c0hn2);
        final ImmutableList immutableListBuild = builder.build();
        return C0HN.A03(immutableListBuild).A09(new C0HF<Void, List<TResult>>() { // from class: X.0V7
            @Override // kotlin.C0HF
            public final /* bridge */ /* synthetic */ Object then(C0HN<Void> c0hn5) throws Exception {
                Collection collection = immutableListBuild;
                if (collection.size() == 0) {
                    return Collections.emptyList();
                }
                ArrayList arrayListA0c2 = AnonymousClass000.A0c();
                Iterator it = collection.iterator();
                while (it.hasNext()) {
                    arrayListA0c2.add(((C0HN) it.next()).A0D());
                }
                return arrayListA0c2;
            }
        }).A07(new C0HF<List<ImmutableList<App>>, ImmutableList<App>>() { // from class: com.oculus.library.refresher.LibraryCacheRefresher.2
            /* JADX WARN: Removed duplicated region for block: B:103:0x00a8 A[SYNTHETIC] */
            /* JADX WARN: Removed duplicated region for block: B:56:0x0170  */
            /* JADX WARN: Removed duplicated region for block: B:66:0x01c6  */
            /* JADX WARN: Removed duplicated region for block: B:99:0x0152 A[SYNTHETIC] */
            @Override // kotlin.C0HF
            /*
                Code decompiled incorrectly, please refer to instructions dump.
                To view partially-correct add '--show-bad-code' argument
            */
            public final /* bridge */ /* synthetic */ com.google.common.collect.ImmutableList<com.oculus.library.model.App> then(kotlin.C0HN<java.util.List<com.google.common.collect.ImmutableList<com.oculus.library.model.App>>> r22) throws java.lang.Exception {
                /*
                    Method dump skipped, instructions count: 616
                    To view this dump add '--comments-level debug' option
                */
                throw new UnsupportedOperationException("Method not decompiled: com.oculus.library.refresher.LibraryCacheRefresher.AnonymousClass2.then(X.0HN):java.lang.Object");
            }
        }).A07(new C0HF<ImmutableList<App>, ImmutableList<App>>() { // from class: com.oculus.library.refresher.LibraryCacheRefresher.1
            @Override // kotlin.C0HF
            public final /* bridge */ /* synthetic */ ImmutableList<App> then(C0HN<ImmutableList<App>> c0hn5) throws Exception {
                if (!c0hn5.A0H()) {
                    return c0hn5.A0D();
                }
                C0LP.A0N(LibraryCacheRefresher.TAG, "Failed to fetch library updates", c0hn5.A0C());
                LibraryCacheRefresher.A01(LibraryCacheRefresher.this);
                throw c0hn5.A0C();
            }
        });
    }

    @VisibleForTesting
    public final boolean A03(App app, AppStatus appStatus, PackageVersionInfo packageVersionInfo) {
        AppStatus appStatusA00 = this.mAppInternalConverter.get().A00(app.status, app.packageName, app.id, packageVersionInfo.installed);
        C0LP.A0B(appStatus.name(), appStatusA00.name(), TAG, "The app status on the device is %s and the one from Installer is %s");
        return (appStatusA00 == AppStatus.INSTALLED || appStatusA00 == AppStatus.ENTITLED) && appStatusA00 != appStatus;
    }

    @Inject
    public LibraryCacheRefresher(InterfaceC02600Ui interfaceC02600Ui) {
        this.mCredentialsManager = (CredentialsManager) C01750Nw.A01(null, this._UL_mInjectionContext, C0xV.A1z);
        this.mAppInternalConverter = C04780kz.A0L(this._UL_mInjectionContext, C0xV.A0Y);
        this.mAppSharingUtils = C04780kz.A0L(this._UL_mInjectionContext, C0xV.A0I);
        this.mErrorReporter = C04780kz.A0L(this._UL_mInjectionContext, C0xV.A1e);
        this.mLibraryMethods = C04780kz.A0L(this._UL_mInjectionContext, C0xV.A12);
        this.mContext = C04780kz.A0L(this._UL_mInjectionContext, C0xV.A0M);
        this.mArAppCallerUtilsLazy = C04780kz.A0L(this._UL_mInjectionContext, C0xV.A2c);
        this._UL_mInjectionContext = C04780kz.A0K(interfaceC02600Ui);
    }
}
