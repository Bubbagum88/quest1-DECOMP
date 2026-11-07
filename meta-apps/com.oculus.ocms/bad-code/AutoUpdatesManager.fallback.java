package com.oculus.autoupdates;

@com.facebook.ultralight.Dependencies({"_UL__ULSEP_com_oculus_managed_ManagedMode_ULSEP_BINDING_ID"})
/* loaded from: classes2.dex */
public class AutoUpdatesManager {
    public static final java.lang.String AUTO_UPDATE_CHECK = "moonlight_auto_update_check";
    public static final java.lang.String AUTO_UPDATE_CHECK_BAIL = "moonlight_auto_update_check_bail";
    public static final java.lang.String AUTO_UPDATE_ENQUEUE = "moonlight_auto_update_enqueue";
    public static final java.lang.String AUTO_UPDATE_INSTALL_FAILURE_NOT_STORED = "moonlight_auto_update_install_failure_not_stored";
    public static final java.lang.String AUTO_UPDATE_INSTALL_FINISHED = "moonlight_auto_update_install_finished";
    public static final java.lang.String AUTO_UPDATE_ORIGIN = "auto_update_origin";
    public static final java.lang.String BAIL_REASON = "bail_reason";
    public static final java.lang.String BATTERY_DELTA_PCT = "battery_delta_pct";
    public static final java.lang.String CANCELLED_APPS = "cancelled_apps";
    public static final java.lang.String DEFAULT_APPS = "default_apps";
    public static final java.lang.String ELIGIBLE = "eligible_for_auto_update";
    public static final java.lang.String INSTALLED = "installed_entitlements";
    public static final java.lang.String IS_IDLE = "is_idle";
    public static final java.lang.String JOBS_FAILED = "jobs_failed";
    public static final java.lang.String JOBS_SUCCEEDED = "jobs_succeeded";
    public static final java.lang.String LAST_CHECK = "last_check_ms";
    public static final java.lang.String NEW_PERMISSIONS = "new_permissions";
    public static final java.lang.String NO_UPDATE = "no_updates";
    public static final java.lang.String PACKAGE_NAME = "package_name";
    public static final java.lang.String PAST_FAILURE = "past_update_failures";
    public static final java.lang.String TAG = "AutoUpdatesManager";
    public static final java.lang.String THROWABLE_STACK = "throwable_stack";
    public static final java.lang.String TOTAL_TIME_MS = "total_time_ms";
    public static final java.lang.String UNINSTALLED_APPS = "uninstalled_apps";
    public static final java.lang.String VERSION_CODE = "version_code";
    public X.C0NL _UL_mInjectionContext;
    public final boolean isEnterpriseModeEnabled;
    public final X.InterfaceC02590Uh<com.oculus.autoupdates.AutoUpdateScheduler> mAutoUpdateScheduler;
    public final X.InterfaceC02590Uh<android.content.Context> mContext;
    public final X.InterfaceC02590Uh<com.oculus.ocms.defaultapps.net.DefaultAppsMethods> mDefaultAppsMethods;
    public final X.InterfaceC02590Uh<com.oculus.util.device.DeviceUtils> mDeviceUtils;
    public final X.InterfaceC02590Uh<com.oculus.installer.DownloadUrlAsyncFetcher> mDownloadUrlAsyncFetcher;
    public final X.InterfaceC02590Uh<com.oculus.errorreporting.interfaces.IErrorReporter> mErrorReporter;
    public final X.InterfaceC02590Uh<com.oculus.logging.utils.EventManager> mEventManager;
    public final X.InterfaceC02590Uh<com.oculus.ocms.library.prefs.LibraryPrefs> mLibraryPrefs;
    public final X.InterfaceC02590Uh<X.C0F1> mMobileConfig;
    public final X.InterfaceC02590Uh<com.oculus.libraryapi.OVRLibrary> mOVRLibrary;
    public final X.InterfaceC02590Uh<com.oculus.profileapi.OVRProfile> mOVRProfile;
    public final X.InterfaceC02590Uh<com.oculus.common.packagescache.PackageManagerUtils> mPackageManagerUtils;
    public final X.InterfaceC02590Uh<com.oculus.autoupdates.PermissionManager> mPermissionManager;
    public final X.InterfaceC02590Uh<com.oculus.autoupdates.AutoUpdateTimeTracker> mTimeCheckTracker;
    public final X.InterfaceC02590Uh<com.oculus.autoupdates.database.AutoUpdatesDBManager> mUpdatesDBManager;





    public enum AutoUpdateBlocker extends java.lang.Enum<com.oculus.autoupdates.AutoUpdatesManager.AutoUpdateBlocker> {
        public static final /* synthetic */ com.oculus.autoupdates.AutoUpdatesManager.AutoUpdateBlocker[] $VALUES = null;
        public static final com.oculus.autoupdates.AutoUpdatesManager.AutoUpdateBlocker BATTERY_TOO_LOW = null;
        public static final com.oculus.autoupdates.AutoUpdatesManager.AutoUpdateBlocker DEVICE_IN_USE = null;
        public static final com.oculus.autoupdates.AutoUpdatesManager.AutoUpdateBlocker NOT_LOGGED_IN = null;
        public static final com.oculus.autoupdates.AutoUpdatesManager.AutoUpdateBlocker PERMISSION_OR_SETTINGS = null;

        static {
                r8 = 0
                java.lang.String r0 = "NOT_LOGGED_IN"
                com.oculus.autoupdates.AutoUpdatesManager$AutoUpdateBlocker r7 = new com.oculus.autoupdates.AutoUpdatesManager$AutoUpdateBlocker
                r7.<init>(r0, r8)
                com.oculus.autoupdates.AutoUpdatesManager.AutoUpdateBlocker.NOT_LOGGED_IN = r7
                r6 = 1
                java.lang.String r0 = "PERMISSION_OR_SETTINGS"
                com.oculus.autoupdates.AutoUpdatesManager$AutoUpdateBlocker r5 = new com.oculus.autoupdates.AutoUpdatesManager$AutoUpdateBlocker
                r5.<init>(r0, r6)
                com.oculus.autoupdates.AutoUpdatesManager.AutoUpdateBlocker.PERMISSION_OR_SETTINGS = r5
                r4 = 2
                java.lang.String r0 = "BATTERY_TOO_LOW"
                com.oculus.autoupdates.AutoUpdatesManager$AutoUpdateBlocker r3 = new com.oculus.autoupdates.AutoUpdatesManager$AutoUpdateBlocker
                r3.<init>(r0, r4)
                com.oculus.autoupdates.AutoUpdatesManager.AutoUpdateBlocker.BATTERY_TOO_LOW = r3
                r2 = 3
                java.lang.String r0 = "DEVICE_IN_USE"
                com.oculus.autoupdates.AutoUpdatesManager$AutoUpdateBlocker r1 = new com.oculus.autoupdates.AutoUpdatesManager$AutoUpdateBlocker
                r1.<init>(r0, r2)
                com.oculus.autoupdates.AutoUpdatesManager.AutoUpdateBlocker.DEVICE_IN_USE = r1
                r0 = 4
                com.oculus.autoupdates.AutoUpdatesManager$AutoUpdateBlocker[] r0 = new com.oculus.autoupdates.AutoUpdatesManager.AutoUpdateBlocker[r0]
                r0[r8] = r7
                r0[r6] = r5
                r0[r4] = r3
                r0[r2] = r1
                com.oculus.autoupdates.AutoUpdatesManager.AutoUpdateBlocker.$VALUES = r0
                return
        }

        AutoUpdateBlocker(java.lang.String r1, int r2) {
                r0 = this;
                r0.<init>(r1, r2)
                return
        }

        public static com.oculus.autoupdates.AutoUpdatesManager.AutoUpdateBlocker valueOf(java.lang.String r1) {
                java.lang.Class<com.oculus.autoupdates.AutoUpdatesManager$AutoUpdateBlocker> r0 = com.oculus.autoupdates.AutoUpdatesManager.AutoUpdateBlocker.class
                java.lang.Enum r0 = java.lang.Enum.valueOf(r0, r1)
                com.oculus.autoupdates.AutoUpdatesManager$AutoUpdateBlocker r0 = (com.oculus.autoupdates.AutoUpdatesManager.AutoUpdateBlocker) r0
                return r0
        }

        public static com.oculus.autoupdates.AutoUpdatesManager.AutoUpdateBlocker[] values() {
                com.oculus.autoupdates.AutoUpdatesManager$AutoUpdateBlocker[] r0 = com.oculus.autoupdates.AutoUpdatesManager.AutoUpdateBlocker.$VALUES
                java.lang.Object r0 = r0.clone()
                com.oculus.autoupdates.AutoUpdatesManager$AutoUpdateBlocker[] r0 = (com.oculus.autoupdates.AutoUpdatesManager.AutoUpdateBlocker[]) r0
                return r0
        }
    }

    public static class AutoUpdateJob {
        public final com.google.common.collect.ImmutableList<com.oculus.library.model.App> entitlementsWithPastUpdateFailures;
        public final com.google.common.collect.ImmutableList<com.oculus.library.model.App> entitlementsWithPermissionChanges;
        public final com.google.common.collect.ImmutableList<com.oculus.library.model.App> entitlementsWithoutUpdates;
        public final com.google.common.collect.ImmutableList<com.oculus.library.model.App> installedEntitlements;
        public final com.google.common.collect.ImmutableList<com.oculus.library.model.App> unupdateableSystemApps;
        public final com.google.common.collect.ImmutableList<com.oculus.library.model.App> updateableEntitlements;

        public static class Builder {
            public boolean mAllowAutoUpdateDuringUse;
            public com.oculus.autoupdates.database.AutoUpdatesDBManager mAutoUpdatesDBManager;
            public java.util.Set<java.lang.String> mCancelledPackages;
            public android.content.Context mContext;
            public com.google.common.collect.ImmutableList<java.lang.String> mDefaultAppsPackageNames;
            public com.oculus.installer.DownloadUrlAsyncFetcher mDownloadAsyncUrlFetcher;
            public com.google.common.collect.ImmutableList<com.oculus.library.model.App> mEntitlements;
            public java.lang.Integer mMaxRetries;
            public X.C0F1 mMobileConfig;
            public com.oculus.common.packagescache.PackageManagerUtils mPackageManagerUtils;
            public com.oculus.autoupdates.PermissionManager mPermissionManager;
            public java.util.Set<java.lang.String> mUninstalledPackages;



            public Builder() {
                    r1 = this;
                    r1.<init>()
                    r0 = 0
                    r1.mAllowAutoUpdateDuringUse = r0
                    return
            }

            public static long A00(com.oculus.appmanager.model.UrlFetchResult r5, java.lang.String r6) {
                    com.oculus.appmanager.model.UpdateConfig r0 = r5.apkConfig
                    r1 = 0
                    if (r0 != 0) goto L25
                    r3 = 0
                L8:
                    com.oculus.appmanager.model.UpdateConfig r0 = r5.obbConfig
                    if (r0 == 0) goto Le
                    long r1 = r0.downloadSize
                Le:
                    long r3 = r3 + r1
                    java.util.List<com.oculus.appmanager.model.UpdateConfig> r0 = r5.assetConfigs
                    java.util.Iterator r2 = r0.iterator()
                L15:
                    boolean r0 = r2.hasNext()
                    if (r0 == 0) goto L28
                    java.lang.Object r0 = r2.next()
                    com.oculus.appmanager.model.UpdateConfig r0 = (com.oculus.appmanager.model.UpdateConfig) r0
                    long r0 = r0.downloadSize
                    long r3 = r3 + r0
                    goto L15
                L25:
                    long r3 = r0.downloadSize
                    goto L8
                L28:
                    java.lang.Long r2 = java.lang.Long.valueOf(r3)
                    java.lang.String r1 = "AutoUpdatesManager"
                    java.lang.String r0 = "Update size %s: %d"
                    X.C0LP.A0B(r6, r2, r1, r0)
                    return r3
            }
        }
    }

    @com.facebook.ultralight.Inject
    public AutoUpdatesManager(X.InterfaceC02600Ui r3, com.oculus.managed.ManagedMode r4) {
            r2 = this;
            r2.<init>()
            int r1 = X.C0xV.A0M
            X.0NL r0 = r2._UL_mInjectionContext
            X.09R r0 = X.C04890kz.A0L(r0, r1)
            r2.mContext = r0
            int r0 = X.C0xV.A0r
            X.09V r0 = X.C04890kz.A0J(r0)
            r2.mAutoUpdateScheduler = r0
            int r0 = X.C0xV.A0l
            X.09V r0 = X.C04890kz.A0J(r0)
            r2.mPermissionManager = r0
            int r0 = X.C0xV.A3A
            X.09V r0 = X.C04890kz.A0J(r0)
            r2.mUpdatesDBManager = r0
            int r1 = X.C0xV.A0a
            X.0NL r0 = r2._UL_mInjectionContext
            X.09R r0 = X.C04890kz.A0L(r0, r1)
            r2.mTimeCheckTracker = r0
            int r1 = X.C0xV.A35
            X.0NL r0 = r2._UL_mInjectionContext
            X.09R r0 = X.C04890kz.A0L(r0, r1)
            r2.mOVRLibrary = r0
            int r1 = X.C0xV.A1T
            X.0NL r0 = r2._UL_mInjectionContext
            X.09R r0 = X.C04890kz.A0L(r0, r1)
            r2.mOVRProfile = r0
            int r1 = X.C0xV.A2s
            X.0NL r0 = r2._UL_mInjectionContext
            X.09R r0 = X.C04890kz.A0L(r0, r1)
            r2.mEventManager = r0
            int r0 = X.C0xV.A1W
            X.09V r0 = X.C04890kz.A0J(r0)
            r2.mMobileConfig = r0
            int r1 = X.C0xV.A1e
            X.0NL r0 = r2._UL_mInjectionContext
            X.09R r0 = X.C04890kz.A0L(r0, r1)
            r2.mErrorReporter = r0
            int r1 = X.C0xV.A2D
            X.0NL r0 = r2._UL_mInjectionContext
            X.09R r0 = X.C04890kz.A0L(r0, r1)
            r2.mDeviceUtils = r0
            int r0 = X.C0xV.A3O
            X.09V r0 = X.C04890kz.A0J(r0)
            r2.mPackageManagerUtils = r0
            int r1 = X.C0xV.A1L
            X.0NL r0 = r2._UL_mInjectionContext
            X.09R r0 = X.C04890kz.A0L(r0, r1)
            r2.mDefaultAppsMethods = r0
            int r1 = X.C0xV.A4a
            X.0NL r0 = r2._UL_mInjectionContext
            X.09R r0 = X.C04890kz.A0L(r0, r1)
            r2.mLibraryPrefs = r0
            int r1 = X.C0xV.A0J
            X.0NL r0 = r2._UL_mInjectionContext
            X.09R r0 = X.C04890kz.A0L(r0, r1)
            r2.mDownloadUrlAsyncFetcher = r0
            X.0NL r0 = X.C04890kz.A0K(r3)
            r2._UL_mInjectionContext = r0
            boolean r0 = r4.isEnterpriseModeEnabled
            r2.isEnterpriseModeEnabled = r0
            return
    }

    @javax.annotation.Nullable
    private java.lang.Integer A00() {
            r2 = this;
            X.0Uh<android.content.Context> r0 = r2.mContext
            android.content.Context r1 = X.C04890kz.A0B(r0)
            java.lang.String r0 = "batterymanager"
            java.lang.Object r1 = r1.getSystemService(r0)
            android.os.BatteryManager r1 = (android.os.BatteryManager) r1
            if (r1 == 0) goto L1a
            r0 = 4
            int r0 = r1.getIntProperty(r0)
            java.lang.Integer r0 = java.lang.Integer.valueOf(r0)
            return r0
        L1a:
            r0 = 0
            return r0
    }

    public static java.lang.String A01(com.google.common.collect.ImmutableList<com.oculus.library.model.App> r3) {
            com.oculus.autoupdates.AutoUpdatesManager$4 r0 = new com.oculus.autoupdates.AutoUpdatesManager$4
            r0.<init>()
            X.0k7 r2 = new X.0k7
            r2.<init>(r0, r3)
            java.lang.String r1 = ","
            com.google.common.base.Joiner r0 = new com.google.common.base.Joiner
            r0.<init>(r1)
            java.lang.String r0 = r0.join(r2)
            return r0
    }

    /* JADX WARN: Incorrect types in method signature: (Ljava/lang/String;Lcom/oculus/autoupdates/AutoUpdatesManager$AutoUpdateBlocker;Lcom/google/common/collect/ImmutableList<Lcom/oculus/library/model/App;>;)V */
    private void A02(com.google.common.collect.ImmutableList r7, com.oculus.autoupdates.AutoUpdatesManager.AutoUpdateBlocker r8, java.lang.String r9) {
            r6 = this;
            com.google.common.collect.ImmutableList$Builder r5 = com.google.common.collect.ImmutableList.A02()
            com.google.common.collect.ImmutableList$Builder r4 = com.google.common.collect.ImmutableList.A02()
            X.0in r3 = r7.A0I()
        Lc:
            boolean r0 = r3.hasNext()
            if (r0 == 0) goto L29
            com.oculus.library.model.App r2 = X.C04900l0.A0S(r3)
            com.oculus.library.model.AppStatus r1 = r2.status
            com.oculus.library.model.AppStatus r0 = com.oculus.library.model.AppStatus.INSTALLED
            if (r1 != r0) goto L1f
            r5.add(r2)
        L1f:
            boolean r0 = r2.A00()
            if (r0 == 0) goto Lc
            r4.add(r2)
            goto Lc
        L29:
            com.google.common.collect.ImmutableList r0 = r5.build()
            java.lang.String r1 = A01(r0)
            com.google.common.collect.ImmutableList r0 = r4.build()
            java.lang.String r0 = A01(r0)
            r6.A03(r8, r9, r1, r0)
            return
    }

    private final void A03(com.oculus.autoupdates.AutoUpdatesManager.AutoUpdateBlocker r4, java.lang.String r5, java.lang.String r6, java.lang.String r7) {
            r3 = this;
            java.lang.String r0 = "moonlight_auto_update_check_bail"
            com.oculus.logging.utils.Event r2 = r3.A04(r0)
            java.lang.String r0 = "auto_update_origin"
            r2.A1A(r0, r5)
            java.lang.String r1 = r4.name()
            java.lang.String r0 = "bail_reason"
            r2.A1A(r0, r1)
            java.lang.String r0 = "installed_entitlements"
            r2.A1A(r0, r6)
            java.lang.String r0 = "eligible_for_auto_update"
            X.C04890kz.A1H(r3, r2, r0, r7)
            r2.A4F()
            return
    }

    public final com.oculus.logging.utils.Event A04(java.lang.String r6) {
            r5 = this;
            X.0Uh<com.oculus.logging.utils.EventManager> r0 = r5.mEventManager
            com.oculus.logging.utils.EventManager r0 = X.C04890kz.A0e(r0)
            com.oculus.logging.utils.Event r4 = r0.A1r(r6)
            X.0Uh<android.content.Context> r0 = r5.mContext
            android.content.Context r3 = X.C04890kz.A0B(r0)
            java.lang.String r0 = "batterymanager"
            java.lang.Object r2 = r3.getSystemService(r0)
            android.os.BatteryManager r2 = (android.os.BatteryManager) r2
            if (r2 == 0) goto L2d
            r0 = 4
            int r1 = r2.getIntProperty(r0)
            java.lang.String r0 = "battery_pct"
            r4.A18(r0, r1)
            boolean r1 = r2.isCharging()
            java.lang.String r0 = "is_charging"
            r4.A1B(r0, r1)
        L2d:
            boolean r1 = com.oculus.util.network.NetworkUtils.A01(r3)
            java.lang.String r0 = "is_network_connected"
            r4.A1B(r0, r1)
            return r4
    }

    public final void A05(java.lang.String r47, boolean r48) {
            r46 = this;
            long r18 = java.lang.System.currentTimeMillis()
            r4 = r46
            java.lang.Integer r23 = r4.A00()
            X.0Uh<X.0F1> r0 = r4.mMobileConfig
            X.0UT r2 = X.C04890kz.A0N(r0)
            long r0 = com.oculus.autoupdates.MC.ocms_auto_update.scheduler_optimization_enabled
            boolean r0 = r2.A2e(r0)
            if (r48 != 0) goto L2a
            if (r0 != 0) goto L2a
            X.0Uh<X.0F1> r0 = r4.mMobileConfig
            X.0UT r2 = X.C04890kz.A0N(r0)
            long r0 = com.oculus.autoupdates.MC.oculus_library.auto_update_allow_while_in_use
            boolean r0 = r2.A2e(r0)
            r38 = 0
            if (r0 == 0) goto L2c
        L2a:
            r38 = 1
        L2c:
            X.0Uh<com.oculus.profileapi.OVRProfile> r0 = r4.mOVRProfile
            java.lang.Object r0 = r0.get()
            com.oculus.profileapi.OVRProfile r0 = (com.oculus.profileapi.OVRProfile) r0
            com.oculus.profileapi.OVRProfile$ProfilePrefs r0 = com.oculus.profileapi.OVRProfile.A00(r0)
            boolean r0 = r0.isLoggedIn
            r8 = r47
            if (r0 != 0) goto L63
            boolean r0 = r4.isEnterpriseModeEnabled
            if (r0 != 0) goto L63
            com.oculus.autoupdates.AutoUpdatesManager$AutoUpdateBlocker r1 = com.oculus.autoupdates.AutoUpdatesManager.AutoUpdateBlocker.NOT_LOGGED_IN
            java.lang.String r0 = "moonlight_auto_update_check_bail"
            com.oculus.logging.utils.Event r2 = r4.A04(r0)
            java.lang.String r0 = "auto_update_origin"
            r2.A1A(r0, r8)
            java.lang.String r1 = r1.name()
            java.lang.String r0 = "bail_reason"
            X.C04890kz.A1H(r4, r2, r0, r1)
            r2.A4F()
            java.lang.String r1 = "AutoUpdatesManager"
            java.lang.String r0 = "no user logged in."
            X.C0LP.A0G(r1, r0)
        L62:
            return
        L63:
            java.lang.String r5 = "AutoUpdatesManager"
            java.lang.String r0 = "autoUpdate"
            X.C0LP.A0G(r5, r0)
            X.0Uh<X.0F1> r0 = r4.mMobileConfig
            X.0UT r2 = X.C04890kz.A0N(r0)
            long r0 = com.oculus.autoupdates.MC.ocms_auto_update.refresh_library_before_auto_update
            boolean r0 = r2.A2e(r0)
            r6 = 1
            if (r0 == 0) goto L96
            java.util.concurrent.CountDownLatch r2 = new java.util.concurrent.CountDownLatch
            r2.<init>(r6)
            X.0Uh<com.oculus.libraryapi.OVRLibrary> r0 = r4.mOVRLibrary
            com.oculus.libraryapi.OVRLibrary r1 = X.C04900l0.A0U(r0)
            com.oculus.autoupdates.AutoUpdatesManager$1 r0 = new com.oculus.autoupdates.AutoUpdatesManager$1
            r0.<init>(r4, r2)
            r1.A0C(r0)
            r2.await()     // Catch: java.lang.InterruptedException -> L90
            goto L96
        L90:
            r1 = move-exception
            java.lang.String r0 = "Library refetch interrupted!"
            X.C0LP.A0M(r5, r0, r1)
        L96:
            com.google.common.collect.ImmutableList$Builder r9 = com.google.common.collect.ImmutableList.A02()
            X.0Uh<com.oculus.libraryapi.OVRLibrary> r0 = r4.mOVRLibrary
            com.oculus.libraryapi.OVRLibrary r0 = X.C04900l0.A0U(r0)
            com.oculus.library.model.App[] r7 = r0.A0N()
            X.0Uh<X.0F1> r0 = r4.mMobileConfig
            X.0UT r2 = X.C04890kz.A0N(r0)
            long r0 = com.oculus.autoupdates.MC.ocms_auto_update.prioritize_most_recently_used_apps_enabled
            boolean r0 = r2.A2e(r0)
            if (r0 == 0) goto Lb7
            com.oculus.autoupdates.-$$Lambda$AutoUpdatesManager$G_k6ktLOfVs-YblwrobydvPq5lQ r0 = com.oculus.autoupdates.$$Lambda$AutoUpdatesManager$G_k6ktLOfVsYblwrobydvPq5lQ.INSTANCE
            java.util.Arrays.sort(r7, r0)
        Lb7:
            int r2 = r7.length
            r3 = 0
            r1 = 0
        Lba:
            if (r1 >= r2) goto Lc4
            r0 = r7[r1]
            r9.add(r0)
            int r1 = r1 + 1
            goto Lba
        Lc4:
            com.google.common.collect.ImmutableList r2 = r9.build()
            X.0Uh<X.0F1> r0 = r4.mMobileConfig
            X.0UT r7 = X.C04890kz.A0N(r0)
            long r0 = com.oculus.autoupdates.MC.ocms_auto_update.scheduler_optimization_enabled
            boolean r0 = r7.A2e(r0)
            if (r0 != 0) goto L114
            X.0Uh<com.oculus.util.device.DeviceUtils> r0 = r4.mDeviceUtils
            java.lang.Object r0 = r0.get()
            com.oculus.util.device.DeviceUtils r0 = (com.oculus.util.device.DeviceUtils) r0
            boolean r0 = r0.A05()
            if (r0 == 0) goto L114
            java.lang.Integer r9 = r4.A00()
            if (r9 != 0) goto L100
            X.0Uh<com.oculus.errorreporting.interfaces.IErrorReporter> r0 = r4.mErrorReporter
            com.oculus.errorreporting.interfaces.IErrorReporter r1 = X.C04890kz.A0Y(r0)
            java.lang.String r0 = "battery service not available"
            r1.A6Q(r5, r0)
        Lf5:
            com.oculus.autoupdates.AutoUpdatesManager$AutoUpdateBlocker r0 = com.oculus.autoupdates.AutoUpdatesManager.AutoUpdateBlocker.BATTERY_TOO_LOW
            r4.A02(r2, r0, r8)
            java.lang.String r0 = "Battery level too low to initiate auto-update, bailing now."
            X.C0LP.A0I(r5, r0)
            return
        L100:
            X.0Uh<X.0F1> r0 = r4.mMobileConfig
            X.0UT r7 = X.C04890kz.A0N(r0)
            long r0 = com.oculus.autoupdates.MC.oculus_library.auto_update_min_battery_percent
            long r0 = r7.A34(r0)
            int r7 = (int) r0
            int r0 = r9.intValue()
            if (r0 >= r7) goto L114
            goto Lf5
        L114:
            X.0Uh<com.oculus.autoupdates.AutoUpdateScheduler> r0 = r4.mAutoUpdateScheduler
            java.lang.Object r1 = r0.get()
            com.oculus.autoupdates.AutoUpdateScheduler r1 = (com.oculus.autoupdates.AutoUpdateScheduler) r1
            boolean r0 = r4.isEnterpriseModeEnabled
            boolean r0 = r1.A01(r0)
            if (r0 != 0) goto L12f
            com.oculus.autoupdates.AutoUpdatesManager$AutoUpdateBlocker r0 = com.oculus.autoupdates.AutoUpdatesManager.AutoUpdateBlocker.PERMISSION_OR_SETTINGS
            r4.A02(r2, r0, r8)
            java.lang.String r0 = "auto-updates disabled"
        L12b:
            X.C0LP.A0G(r5, r0)
            return
        L12f:
            X.0Uh<X.0F1> r0 = r4.mMobileConfig
            X.0UT r7 = X.C04890kz.A0N(r0)
            long r0 = com.oculus.autoupdates.MC.oculus_library.auto_update_max_retries
            long r0 = r7.A34(r0)
            int r7 = (int) r0
            X.0Uh<X.0F1> r0 = r4.mMobileConfig
            X.0UT r9 = X.C04890kz.A0N(r0)
            long r0 = com.oculus.autoupdates.MC.oculus_library.autoupdater_enable_defaultapps_autoinstall
            boolean r1 = r9.A2e(r0)
            com.google.common.collect.ImmutableList$Builder r0 = new com.google.common.collect.ImmutableList$Builder
            r0.<init>()
            com.google.common.collect.ImmutableList r36 = r0.build()
            java.util.HashSet r37 = X.C04890kz.A11()
            java.util.HashSet r15 = X.C04890kz.A11()
            if (r1 == 0) goto L1cf
            X.0Uh<com.oculus.ocms.library.prefs.LibraryPrefs> r0 = r4.mLibraryPrefs
            java.lang.Object r0 = r0.get()
            com.oculus.ocms.library.prefs.LibraryPrefs r0 = (com.oculus.ocms.library.prefs.LibraryPrefs) r0
            android.content.SharedPreferences r1 = r0.mPrefs
            java.util.Set r9 = java.util.Collections.EMPTY_SET
            java.lang.String r0 = "uninstalled_packages"
            java.util.Set r1 = r1.getStringSet(r0, r9)
            r0 = r37
            r0.addAll(r1)
            X.0Uh<com.oculus.ocms.library.prefs.LibraryPrefs> r0 = r4.mLibraryPrefs
            java.lang.Object r0 = r0.get()
            com.oculus.ocms.library.prefs.LibraryPrefs r0 = (com.oculus.ocms.library.prefs.LibraryPrefs) r0
            android.content.SharedPreferences r1 = r0.mPrefs
            java.lang.String r0 = "blocked_packages"
            java.util.Set r0 = r1.getStringSet(r0, r9)
            r15.addAll(r0)
            com.google.common.collect.ImmutableList$Builder r0 = new com.google.common.collect.ImmutableList$Builder
            r0.<init>()
            com.google.common.collect.ImmutableList r36 = r0.build()
            X.0Uh<com.oculus.ocms.defaultapps.net.DefaultAppsMethods> r0 = r4.mDefaultAppsMethods     // Catch: java.lang.Exception -> L1c8
            java.lang.Object r1 = r0.get()     // Catch: java.lang.Exception -> L1c8
            com.oculus.ocms.defaultapps.net.DefaultAppsMethods r1 = (com.oculus.ocms.defaultapps.net.DefaultAppsMethods) r1     // Catch: java.lang.Exception -> L1c8
            com.oculus.ocms.defaultapps.net.InstallTrigger r0 = com.oculus.ocms.defaultapps.net.InstallTrigger.AUTO_UPDATER     // Catch: java.lang.Exception -> L1c8
            com.oculus.ocms.defaultapps.net.DefaultAppsResponse r0 = r1.A00(r0)     // Catch: java.lang.Exception -> L1c8
            if (r0 == 0) goto L1c2
            com.oculus.ocms.defaultapps.net.DefaultAppsResponse$Node r0 = r0.node
            if (r0 == 0) goto L1c2
            java.util.List<com.oculus.horizon.api.common.Item> r0 = r0.default_applications
            if (r0 == 0) goto L1c2
            com.google.common.collect.ImmutableList$Builder r9 = com.google.common.collect.ImmutableList.A02()
            java.util.Iterator r1 = r0.iterator()
        L1ae:
            boolean r0 = r1.hasNext()
            if (r0 == 0) goto L1d4
            java.lang.Object r0 = r1.next()
            com.oculus.horizon.api.common.Item r0 = (com.oculus.horizon.api.common.Item) r0
            java.lang.String r0 = r0.getPackageName()
            r9.add(r0)
            goto L1ae
        L1c2:
            java.lang.String r0 = "Null response for default Apps"
            X.C0LP.A0K(r5, r0)
            goto L1d8
        L1c8:
            r1 = move-exception
            java.lang.String r0 = "Exception while fetching default Apps"
            X.C0LP.A0O(r5, r0, r1)
            goto L1d8
        L1cf:
            com.oculus.autoupdates.AutoUpdatesManager$AutoUpdateJob$Builder r2 = X.C04890kz.A0W(r2, r4, r7)
            goto L1e6
        L1d4:
            com.google.common.collect.ImmutableList r36 = r9.build()
        L1d8:
            com.oculus.autoupdates.AutoUpdatesManager$AutoUpdateJob$Builder r2 = X.C04890kz.A0W(r2, r4, r7)
            r0 = r36
            r2.mDefaultAppsPackageNames = r0
            r0 = r37
            r2.mUninstalledPackages = r0
            r2.mCancelledPackages = r15
        L1e6:
            X.0Uh<X.0F1> r0 = r4.mMobileConfig
            java.lang.Object r0 = r0.get()
            X.0F1 r0 = (X.C0F1) r0
            r2.mMobileConfig = r0
            X.0Uh<android.content.Context> r0 = r4.mContext
            android.content.Context r0 = X.C04890kz.A0B(r0)
            r2.mContext = r0
            X.0Uh<com.oculus.installer.DownloadUrlAsyncFetcher> r0 = r4.mDownloadUrlAsyncFetcher
            java.lang.Object r1 = r0.get()
            com.oculus.installer.DownloadUrlAsyncFetcher r1 = (com.oculus.installer.DownloadUrlAsyncFetcher) r1
            r2.mDownloadAsyncUrlFetcher = r1
            r0 = r38
            r2.mAllowAutoUpdateDuringUse = r0
            com.oculus.autoupdates.PermissionManager r0 = r2.mPermissionManager
            if (r0 == 0) goto L69d
            com.oculus.autoupdates.database.AutoUpdatesDBManager r0 = r2.mAutoUpdatesDBManager
            if (r0 == 0) goto L69d
            com.google.common.collect.ImmutableList<com.oculus.library.model.App> r0 = r2.mEntitlements
            if (r0 == 0) goto L69d
            java.lang.Integer r0 = r2.mMaxRetries
            if (r0 == 0) goto L69d
            com.oculus.common.packagescache.PackageManagerUtils r0 = r2.mPackageManagerUtils
            if (r0 == 0) goto L69d
            X.0F1 r9 = r2.mMobileConfig
            if (r9 == 0) goto L69d
            android.content.Context r0 = r2.mContext
            if (r0 == 0) goto L69d
            if (r1 == 0) goto L69d
            com.google.common.collect.ImmutableList$Builder r35 = new com.google.common.collect.ImmutableList$Builder
            r35.<init>()
            com.google.common.collect.ImmutableList$Builder r34 = new com.google.common.collect.ImmutableList$Builder
            r34.<init>()
            com.google.common.collect.ImmutableList$Builder r33 = new com.google.common.collect.ImmutableList$Builder
            r33.<init>()
            com.google.common.collect.ImmutableList$Builder r32 = new com.google.common.collect.ImmutableList$Builder
            r32.<init>()
            com.google.common.collect.ImmutableList$Builder r31 = new com.google.common.collect.ImmutableList$Builder
            r31.<init>()
            com.google.common.collect.ImmutableList$Builder r7 = new com.google.common.collect.ImmutableList$Builder
            r7.<init>()
            java.util.HashSet r30 = X.C04890kz.A11()
            if (r38 != 0) goto L410
            long r0 = com.oculus.autoupdates.MC.ocms_auto_update.prioritize_high_priority_apps_enabled
            boolean r29 = r9.A2e(r0)
            android.content.Context r1 = r2.mContext
            java.lang.String r0 = "power"
            java.lang.Object r0 = r1.getSystemService(r0)
            android.os.PowerManager r0 = (android.os.PowerManager) r0
            if (r0 == 0) goto L412
            boolean r0 = r0.isInteractive()
            if (r0 == 0) goto L412
            X.0F1 r9 = r2.mMobileConfig
            long r0 = com.oculus.autoupdates.MC.ocms_auto_update.prioritize_small_updates_enabled
            boolean r28 = r9.A2e(r0)
            if (r28 != 0) goto L26c
            if (r29 == 0) goto L27c
        L26c:
            X.0F1 r9 = r2.mMobileConfig
            long r0 = com.oculus.autoupdates.MC.ocms_auto_update.auto_update_active_app_check_enabled
            boolean r0 = r9.A2e(r0)
            if (r0 == 0) goto L27c
            android.content.Context r0 = r2.mContext
            java.util.Set r30 = com.oculus.ocms.monitor.ProcessMonitor.A00(r0, r6)
        L27c:
            r27 = 1
        L27e:
            long[] r0 = new long[r6]
            r26 = r0
            r16 = 0
            r0[r3] = r16
            java.lang.Object r43 = X.C04900l0.A0i()
            X.0F1 r9 = r2.mMobileConfig
            long r0 = com.oculus.autoupdates.MC.ocms_auto_update.high_priority_app_store
            java.lang.String r0 = r9.A3U(r0)
            java.lang.String r10 = ","
            java.lang.String[] r0 = r0.split(r10)
            java.util.List r1 = java.util.Arrays.asList(r0)
            java.util.HashSet r25 = new java.util.HashSet
            r0 = r25
            r0.<init>(r1)
            java.util.ArrayList r22 = X.AnonymousClass000.A0c()
            java.util.ArrayList r21 = X.AnonymousClass000.A0c()
            r24 = 2
            java.util.concurrent.ExecutorService r9 = java.util.concurrent.Executors.newFixedThreadPool(r24)
            com.google.common.collect.ImmutableList<com.oculus.library.model.App> r0 = r2.mEntitlements
            X.0in r20 = r0.A0I()
        L2b7:
            boolean r0 = r20.hasNext()
            if (r0 == 0) goto L418
            java.lang.Object r14 = r20.next()
            com.oculus.library.model.App r14 = (com.oculus.library.model.App) r14
            java.util.Set<java.lang.String> r1 = r2.mUninstalledPackages
            if (r1 == 0) goto L2d0
            java.lang.String r0 = r14.packageName
            boolean r0 = r1.contains(r0)
            r11 = 1
            if (r0 != 0) goto L2d1
        L2d0:
            r11 = 0
        L2d1:
            java.util.Set<java.lang.String> r1 = r2.mCancelledPackages
            if (r1 == 0) goto L2de
            java.lang.String r0 = r14.packageName
            boolean r0 = r1.contains(r0)
            r12 = 1
            if (r0 != 0) goto L2df
        L2de:
            r12 = 0
        L2df:
            com.google.common.collect.ImmutableList<java.lang.String> r1 = r2.mDefaultAppsPackageNames
            if (r1 == 0) goto L2f6
            java.lang.String r0 = r14.packageName
            boolean r0 = r1.contains(r0)
            if (r0 == 0) goto L2f6
            com.oculus.library.model.AppStatus r1 = r14.status
            com.oculus.library.model.AppStatus r0 = com.oculus.library.model.AppStatus.INSTALLED
            if (r1 == r0) goto L2f6
            if (r11 != 0) goto L2f6
            r11 = 1
            if (r12 == 0) goto L2f7
        L2f6:
            r11 = 0
        L2f7:
            com.oculus.library.model.AppStatus r1 = r14.status
            com.oculus.library.model.AppStatus r0 = com.oculus.library.model.AppStatus.INSTALLED
            if (r1 != r0) goto L40c
            r0 = r35
            r0.add(r14)
        L302:
            boolean r0 = com.oculus.common.build.BuildConstants.DEBUG
            if (r0 == 0) goto L327
            com.oculus.common.packagescache.PackageManagerUtils r1 = r2.mPackageManagerUtils
            java.lang.String r0 = r14.packageName
            android.content.pm.ApplicationInfo r0 = r1.A02(r0)
            if (r0 == 0) goto L327
            int r0 = r0.flags
            r1 = r0 & 1
            if (r1 != 0) goto L31a
            r0 = r0 & 128(0x80, float:1.8E-43)
            if (r0 == 0) goto L327
        L31a:
            java.lang.String r1 = r14.packageName
            java.lang.String r0 = "Skipping update for debug signed system app: %s"
            X.C0LP.A0F(r1, r5, r0)
            r0 = r34
        L323:
            r0.add(r14)
            goto L2b7
        L327:
            if (r11 != 0) goto L332
            boolean r0 = r14.A00()
            if (r0 != 0) goto L332
            r0 = r33
            goto L323
        L332:
            r1 = 23
            int r0 = r14.latestTargetSdkVersion
            if (r0 >= r1) goto L3a9
            com.oculus.autoupdates.PermissionManager r13 = r2.mPermissionManager
            java.lang.String r12 = r14.packageName
            java.util.List<java.lang.String> r0 = r14.latestPermissions
            com.google.common.collect.ImmutableSet r11 = com.google.common.collect.ImmutableSet.A03(r0)
            r1 = 4096(0x1000, float:5.74E-42)
            android.content.pm.PackageManager r0 = r13.mPackageManager     // Catch: android.content.pm.PackageManager.NameNotFoundException -> L34d
            android.content.pm.PackageInfo r1 = r0.getPackageInfo(r12, r1)     // Catch: android.content.pm.PackageManager.NameNotFoundException -> L34d
            if (r1 == 0) goto L69d
            goto L350
        L34d:
            com.google.common.base.Absent<java.lang.Object> r0 = com.google.common.base.Absent.INSTANCE
            goto L355
        L350:
            com.google.common.base.Present r0 = new com.google.common.base.Present
            r0.<init>(r1)
        L355:
            boolean r1 = r0.isPresent()
            if (r1 == 0) goto L39c
            java.lang.Object r0 = r0.get()
            android.content.pm.PackageInfo r0 = (android.content.pm.PackageInfo) r0
            java.lang.String[] r0 = r0.requestedPermissions
            if (r0 == 0) goto L39c
            com.google.common.collect.ImmutableSet r1 = com.google.common.collect.ImmutableSet.A04(r0)
        L369:
            java.lang.String r0 = "set1"
            com.google.common.base.Preconditions.checkNotNull(r11, r0)
            java.lang.String r0 = "set2"
            com.google.common.base.Preconditions.checkNotNull(r1, r0)
            X.0R1 r0 = new X.0R1
            r0.<init>(r11, r1)
            java.util.HashSet r11 = X.C04890kz.A11()
            java.util.Iterator r12 = r0.iterator()
        L380:
            boolean r0 = r12.hasNext()
            if (r0 == 0) goto L39f
            java.lang.String r1 = X.AnonymousClass000.A0T(r12)
            android.content.pm.PackageManager r0 = r13.mPackageManager     // Catch: android.content.pm.PackageManager.NameNotFoundException -> L398
            android.content.pm.PermissionInfo r0 = r0.getPermissionInfo(r1, r3)     // Catch: android.content.pm.PackageManager.NameNotFoundException -> L398
            if (r0 == 0) goto L398
            int r0 = r0.protectionLevel
            r0 = r0 & 1
            if (r0 == 0) goto L380
        L398:
            r11.add(r1)
            goto L380
        L39c:
            com.google.common.collect.RegularImmutableSet<java.lang.Object> r1 = com.google.common.collect.RegularImmutableSet.A05
            goto L369
        L39f:
            boolean r0 = r11.isEmpty()
            if (r0 != 0) goto L3a9
            r0 = r32
            goto L323
        L3a9:
            com.oculus.autoupdates.database.AutoUpdatesDBManager r13 = r2.mAutoUpdatesDBManager
            java.lang.String r12 = r14.packageName
            long r0 = r14.latestVersionCode
            int r11 = (int) r0
            com.oculus.autoupdates.database.AutoUpdateRecord r0 = r13.A00(r12, r11)
            if (r0 == 0) goto L3c4
            int r1 = r0.mAttempts
            java.lang.Integer r0 = r2.mMaxRetries
            int r0 = r0.intValue()
            if (r1 < r0) goto L3c4
            r0 = r31
            goto L323
        L3c4:
            java.lang.String r1 = r14.packageName
            r0 = r30
            boolean r0 = r0.contains(r1)
            if (r0 == 0) goto L3d7
            java.lang.String r1 = r14.packageName
            java.lang.String r0 = "Skipping active process %s"
            X.C0LP.A0D(r1, r5, r0)
            goto L2b7
        L3d7:
            if (r29 == 0) goto L3ed
            java.lang.String r1 = r14.packageName
            r0 = r25
            boolean r0 = r0.contains(r1)
            if (r0 == 0) goto L3ea
            r0 = r22
        L3e5:
            r0.add(r14)
            goto L2b7
        L3ea:
            r0 = r21
            goto L3e5
        L3ed:
            if (r27 != 0) goto L3f4
            r7.add(r14)
            goto L2b7
        L3f4:
            if (r28 == 0) goto L2b7
            com.oculus.autoupdates.-$$Lambda$AutoUpdatesManager$AutoUpdateJob$Builder$gE6-bxKmmqsUCREe3Hzm0csrj9k r0 = new com.oculus.autoupdates.-$$Lambda$AutoUpdatesManager$AutoUpdateJob$Builder$gE6-bxKmmqsUCREe3Hzm0csrj9k
            r39 = r0
            r40 = r7
            r41 = r2
            r42 = r14
            r44 = r9
            r45 = r26
            r39.<init>(r40, r41, r42, r43, r44, r45)
            r9.execute(r0)
            goto L2b7
        L40c:
            if (r11 != 0) goto L302
            goto L2b7
        L410:
            r29 = 0
        L412:
            r27 = 0
            r28 = 0
            goto L27e
        L418:
            if (r29 == 0) goto L430
            r0 = r22
            r7.A02(r0)
            java.lang.String r0 = "Queued high priority apps"
            X.C0LP.A0G(r5, r0)
            if (r27 != 0) goto L437
            r0 = r21
            r7.A02(r0)
            java.lang.String r0 = "Queued low priority apps"
        L42d:
            X.C0LP.A0G(r5, r0)
        L430:
            r9.shutdown()
            r0 = 30
            goto L4b9
        L437:
            if (r28 == 0) goto L430
            long[] r11 = new long[r6]
            r11[r3] = r16
            int r0 = r22.size()
            java.util.concurrent.CountDownLatch r12 = new java.util.concurrent.CountDownLatch
            r12.<init>(r0)
            java.util.Iterator r13 = r22.iterator()
        L44a:
            boolean r0 = r13.hasNext()
            if (r0 == 0) goto L469
            java.lang.Object r1 = r13.next()
            com.oculus.library.model.App r1 = (com.oculus.library.model.App) r1
            com.oculus.autoupdates.-$$Lambda$AutoUpdatesManager$AutoUpdateJob$Builder$Aj8_09qhjrIWlRzAYyShb5nUzL4 r0 = new com.oculus.autoupdates.-$$Lambda$AutoUpdatesManager$AutoUpdateJob$Builder$Aj8_09qhjrIWlRzAYyShb5nUzL4
            r40 = r0
            r41 = r2
            r42 = r1
            r44 = r12
            r45 = r11
            r40.<init>(r41, r42, r43, r44, r45)
            r9.execute(r0)
            goto L44a
        L469:
            r12.await()     // Catch: java.lang.InterruptedException -> L46d
            goto L473
        L46d:
            r1 = move-exception
            java.lang.String r0 = "Interrupted!"
            X.C0LP.A0M(r5, r0, r1)
        L473:
            r13 = r11[r3]
            X.0F1 r12 = r2.mMobileConfig
            long r0 = com.oculus.autoupdates.MC.ocms_auto_update.max_priority_queue_size_kb
            X.0Pd r11 = X.C0Pd.A05
            long r11 = r12.A37(r11, r0)
            r0 = 1000(0x3e8, double:4.94E-321)
            long r11 = r11 * r0
            java.lang.Long r1 = java.lang.Long.valueOf(r13)
            java.lang.String r0 = "Total High Priority Updates Size: %d"
            X.C0LP.A0D(r1, r5, r0)
            int r0 = (r13 > r11 ? 1 : (r13 == r11 ? 0 : -1))
            if (r0 < 0) goto L492
            java.lang.String r0 = "Total High Priority Updates Size already exceeds max queue size reached"
            goto L42d
        L492:
            r26[r3] = r13
            java.util.Iterator r11 = r21.iterator()
        L498:
            boolean r0 = r11.hasNext()
            if (r0 == 0) goto L430
            java.lang.Object r1 = r11.next()
            com.oculus.library.model.App r1 = (com.oculus.library.model.App) r1
            com.oculus.autoupdates.-$$Lambda$AutoUpdatesManager$AutoUpdateJob$Builder$gE6-bxKmmqsUCREe3Hzm0csrj9k r0 = new com.oculus.autoupdates.-$$Lambda$AutoUpdatesManager$AutoUpdateJob$Builder$gE6-bxKmmqsUCREe3Hzm0csrj9k
            r39 = r0
            r40 = r7
            r41 = r2
            r42 = r1
            r44 = r9
            r45 = r26
            r39.<init>(r40, r41, r42, r43, r44, r45)
            r9.execute(r0)
            goto L498
        L4b9:
            java.util.concurrent.TimeUnit r2 = java.util.concurrent.TimeUnit.SECONDS     // Catch: java.lang.InterruptedException -> L4c7
            boolean r0 = r9.awaitTermination(r0, r2)     // Catch: java.lang.InterruptedException -> L4c7
            if (r0 != 0) goto L4cd
            java.lang.String r0 = "Thread pool timed out"
            X.C0LP.A0G(r5, r0)     // Catch: java.lang.InterruptedException -> L4c7
            goto L4cd
        L4c7:
            r1 = move-exception
            java.lang.String r0 = "Interrupted!"
            X.C0LP.A0M(r5, r0, r1)
        L4cd:
            com.google.common.collect.ImmutableList r22 = r35.build()
            com.google.common.collect.ImmutableList r21 = r33.build()
            com.google.common.collect.ImmutableList r20 = r32.build()
            com.google.common.collect.ImmutableList r14 = r31.build()
            com.google.common.collect.ImmutableList r13 = r7.build()
            com.google.common.collect.ImmutableList r12 = r34.build()
            java.lang.String r1 = A01(r22)
            java.lang.String r9 = A01(r13)
            if (r38 != 0) goto L514
            X.0Uh<android.content.Context> r0 = r4.mContext
            android.content.Context r2 = X.C04890kz.A0B(r0)
            java.lang.String r0 = "power"
            java.lang.Object r0 = r2.getSystemService(r0)
            android.os.PowerManager r0 = (android.os.PowerManager) r0
            if (r0 == 0) goto L514
            boolean r0 = r0.isInteractive()
            if (r0 == 0) goto L514
            boolean r0 = r13.isEmpty()
            if (r0 == 0) goto L514
            com.oculus.autoupdates.AutoUpdatesManager$AutoUpdateBlocker r0 = com.oculus.autoupdates.AutoUpdatesManager.AutoUpdateBlocker.DEVICE_IN_USE
            r4.A03(r0, r8, r1, r9)
            java.lang.String r0 = "device in use."
            goto L12b
        L514:
            java.lang.String r0 = "moonlight_auto_update_check"
            com.oculus.logging.utils.Event r11 = r4.A04(r0)
            java.lang.String r7 = "auto_update_origin"
            r11.A1A(r7, r8)
            java.lang.String r1 = A01(r22)
            java.lang.String r0 = "installed_entitlements"
            r11.A1A(r0, r1)
            java.lang.String r1 = A01(r21)
            java.lang.String r0 = "no_updates"
            r11.A1A(r0, r1)
            java.lang.String r1 = A01(r20)
            java.lang.String r0 = "new_permissions"
            r11.A1A(r0, r1)
            java.lang.String r1 = A01(r14)
            java.lang.String r0 = "past_update_failures"
            r11.A1A(r0, r1)
            java.lang.String r2 = "eligible_for_auto_update"
            X.C04890kz.A1H(r4, r11, r2, r9)
            r0 = r36
            java.lang.String r1 = android.text.TextUtils.join(r10, r0)
            java.lang.String r0 = "default_apps"
            r11.A1A(r0, r1)
            r0 = r37
            java.lang.String r1 = android.text.TextUtils.join(r10, r0)
            java.lang.String r0 = "uninstalled_apps"
            r11.A1A(r0, r1)
            java.lang.String r1 = android.text.TextUtils.join(r10, r15)
            java.lang.String r0 = "cancelled_apps"
            r11.A1A(r0, r1)
            r11.A4F()
            r0 = 6
            java.lang.Object[] r1 = new java.lang.Object[r0]
            int r0 = r22.size()
            X.AnonymousClass000.A16(r1, r0, r3)
            int r0 = r12.size()
            X.AnonymousClass000.A16(r1, r0, r6)
            int r10 = r21.size()
            r0 = r24
            X.AnonymousClass000.A16(r1, r10, r0)
            r10 = 3
            int r0 = r20.size()
            X.AnonymousClass000.A16(r1, r0, r10)
            r10 = 4
            int r0 = r14.size()
            X.AnonymousClass000.A16(r1, r0, r10)
            r10 = 5
            int r0 = r13.size()
            X.AnonymousClass000.A16(r1, r0, r10)
            java.lang.String r0 = "Auto update check completed. installed=%s unupdatable_system=%s no_update=%s new_perms=%s past_fail=%s eligible=%s"
            X.C0LP.A0S(r5, r0, r1)
            X.0Uh<com.oculus.autoupdates.AutoUpdateTimeTracker> r0 = r4.mTimeCheckTracker
            java.lang.Object r0 = r0.get()
            com.oculus.autoupdates.AutoUpdateTimeTracker r0 = (com.oculus.autoupdates.AutoUpdateTimeTracker) r0
            android.content.SharedPreferences r0 = r0.mSharedPreferences
            android.content.SharedPreferences$Editor r11 = r0.edit()
            long r0 = java.lang.System.currentTimeMillis()
            java.lang.String r10 = "LAST_UPDATE_TIME"
            android.content.SharedPreferences$Editor r0 = r11.putLong(r10, r0)
            r0.apply()
            boolean r0 = r13.isEmpty()
            r10 = r0 ^ 1
            long[] r6 = new long[r6]
            r6[r3] = r16
            java.lang.Object r26 = X.C04900l0.A0i()
            X.0Uh<com.oculus.autoupdates.AutoUpdateScheduler> r0 = r4.mAutoUpdateScheduler
            java.lang.Object r1 = r0.get()
            com.oculus.autoupdates.AutoUpdateScheduler r1 = (com.oculus.autoupdates.AutoUpdateScheduler) r1
            boolean r0 = r4.isEnterpriseModeEnabled
            boolean r0 = r1.A01(r0)
            if (r0 == 0) goto L62
            if (r10 == 0) goto L62
            int r0 = r13.size()
            java.util.concurrent.CountDownLatch r10 = new java.util.concurrent.CountDownLatch
            r10.<init>(r0)
            java.lang.String r0 = "moonlight_auto_update_enqueue"
            com.oculus.logging.utils.Event r0 = r4.A04(r0)
            r0.A1A(r7, r8)
            r0.A1A(r2, r9)
            r0.A4F()
            X.0in r11 = r13.A0I()
        L5f8:
            boolean r0 = r11.hasNext()
            if (r0 == 0) goto L62b
            com.oculus.library.model.App r1 = X.C04900l0.A0S(r11)
            boolean r0 = r4.isEnterpriseModeEnabled
            if (r0 == 0) goto L60e
            boolean r0 = r1.autoUpdateEnabled
            if (r0 != 0) goto L60e
            r10.countDown()
            goto L5f8
        L60e:
            java.lang.String r9 = r1.packageName
            X.0Uh<com.oculus.libraryapi.OVRLibrary> r0 = r4.mOVRLibrary
            com.oculus.libraryapi.OVRLibrary r2 = X.C04900l0.A0U(r0)
            com.oculus.appmanager.info.model.RequestOrigin r1 = com.oculus.appmanager.info.model.RequestOrigin.AUTOUPDATE
            com.oculus.autoupdates.AutoUpdatesManager$2 r0 = new com.oculus.autoupdates.AutoUpdatesManager$2
            r24 = r0
            r25 = r4
            r27 = r9
            r28 = r10
            r29 = r6
            r24.<init>(r25, r26, r27, r28, r29)
            r2.A0E(r1, r0, r9)
            goto L5f8
        L62b:
            r10.await()     // Catch: java.lang.InterruptedException -> L62f
            goto L635
        L62f:
            r1 = move-exception
            java.lang.String r0 = "Interrupted!"
            X.C0LP.A0M(r5, r0, r1)
        L635:
            int r5 = r13.size()
            r1 = 0
            r2 = r6[r3]
            int r6 = java.lang.Math.toIntExact(r2)
            int r5 = r5 - r6
            long r2 = java.lang.System.currentTimeMillis()
            long r2 = r2 - r18
            int r3 = java.lang.Math.toIntExact(r2)
            X.0Uh<android.content.Context> r0 = r4.mContext
            android.content.Context r2 = X.C04890kz.A0B(r0)
            java.lang.String r0 = "power"
            java.lang.Object r0 = r2.getSystemService(r0)
            android.os.PowerManager r0 = (android.os.PowerManager) r0
            if (r0 == 0) goto L661
            boolean r0 = r0.isInteractive()
            if (r0 != 0) goto L662
        L661:
            r1 = 1
        L662:
            java.lang.String r0 = "moonlight_auto_update_install_finished"
            com.oculus.logging.utils.Event r2 = r4.A04(r0)
            r2.A1A(r7, r8)
            java.lang.String r0 = "jobs_succeeded"
            r2.A18(r0, r6)
            java.lang.String r0 = "jobs_failed"
            r2.A18(r0, r5)
            java.lang.String r0 = "total_time_ms"
            r2.A18(r0, r3)
            java.lang.String r0 = "is_idle"
            r2.A1B(r0, r1)
            java.lang.Integer r0 = r4.A00()
            if (r23 == 0) goto L699
            if (r0 == 0) goto L699
            int r1 = r0.intValue()
            int r0 = r23.intValue()
            int r1 = r1 - r0
            int r1 = java.lang.Math.abs(r1)
            java.lang.String r0 = "battery_delta_pct"
            r2.A18(r0, r1)
        L699:
            r2.A4F()
            return
        L69d:
            r0 = 0
            throw r0
    }

    @com.squareup.otto.Subscribe
    public void onInstallResponse(com.oculus.appmanager.installer.events.InstallResponse r5) {
            r4 = this;
            boolean r0 = r5.isUpdate
            if (r0 == 0) goto L41
            boolean r0 = r5.isSuccess
            if (r0 != 0) goto L41
            X.0Uh<com.oculus.autoupdates.database.AutoUpdatesDBManager> r0 = r4.mUpdatesDBManager
            java.lang.Object r2 = r0.get()
            com.oculus.autoupdates.database.AutoUpdatesDBManager r2 = (com.oculus.autoupdates.database.AutoUpdatesDBManager) r2
            java.lang.String r1 = r5.installIdentifier
            int r0 = r5.versionCode
            com.oculus.autoupdates.database.AutoUpdateRecord r3 = r2.A00(r1, r0)
            if (r3 != 0) goto L42
            java.lang.String r2 = r5.installIdentifier
            int r1 = r5.versionCode
            r0 = 1
            com.oculus.autoupdates.database.AutoUpdateRecord r3 = new com.oculus.autoupdates.database.AutoUpdateRecord
            r3.<init>(r2, r1, r0)
            X.0Uh<com.oculus.autoupdates.database.AutoUpdatesDBManager> r0 = r4.mUpdatesDBManager
            java.lang.Object r2 = r0.get()
            com.oculus.autoupdates.database.AutoUpdatesDBManager r2 = (com.oculus.autoupdates.database.AutoUpdatesDBManager) r2
            X.0iE r1 = r2.mUpdateService
            com.oculus.autoupdates.database.AutoUpdatesDBManager$1 r0 = new com.oculus.autoupdates.database.AutoUpdatesDBManager$1
            r0.<init>(r3, r2)
            com.google.common.util.concurrent.ListenableFuture r2 = r1.A6Y(r0)
        L37:
            com.oculus.autoupdates.AutoUpdatesManager$3 r1 = new com.oculus.autoupdates.AutoUpdatesManager$3
            r1.<init>(r5, r4)
            X.0iB r0 = X.EnumC03910iB.INSTANCE
            X.C0Qg.A01(r1, r2, r0)
        L41:
            return
        L42:
            int r0 = r3.mAttempts
            int r0 = r0 + 1
            r3.mAttempts = r0
            X.0Uh<com.oculus.autoupdates.database.AutoUpdatesDBManager> r0 = r4.mUpdatesDBManager
            java.lang.Object r2 = r0.get()
            com.oculus.autoupdates.database.AutoUpdatesDBManager r2 = (com.oculus.autoupdates.database.AutoUpdatesDBManager) r2
            X.0iE r1 = r2.mUpdateService
            com.oculus.autoupdates.database.AutoUpdatesDBManager$2 r0 = new com.oculus.autoupdates.database.AutoUpdatesDBManager$2
            r0.<init>(r3, r2)
            com.google.common.util.concurrent.ListenableFuture r2 = r1.A6Y(r0)
            goto L37
    }
}
