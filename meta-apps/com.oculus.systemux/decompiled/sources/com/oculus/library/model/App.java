package com.oculus.library.model;

import android.annotation.SuppressLint;
import android.text.TextUtils;
import com.oculus.horizoncontent.social.SocialDestinationDeeplinkabilityType;
import com.oculus.library.model.Image;
import com.oculus.vrshell.util.FakeAppUtil;
import java.util.Collections;
import java.util.List;
import java.util.Map;
import java.util.Optional;

/* loaded from: classes.dex */
public class App {
    public final List<String> accessFeatureKeys;
    public final long allowedPlayTimeSecs;

    @Deprecated
    public long apkFullSizeBytes;
    public final App2DMode app2DMode;
    public final List<AppMediaCapability> appMediaCapabilities;
    public final String appScopedUserId;
    public final String applicationGroupingId;
    public final String applicationOrganizationId;
    public final boolean autoUpdateEnabled;
    public final Category category;
    public final CloudStorageStatus cloudStorageStatus;
    public final ComfortRating comfortRating;
    public final String currentLanguagePack;
    public final String displayName;
    public final long downloadSizeBytes;
    public final long downloadedSizeBytes;
    public final boolean ducNonCompliant;
    public final String entitlementHash;
    public final String environmentSourceDisplayName;
    public final String environmentSourceId;
    public final long grantExpirationMs;
    public final GrantReason grantReason;
    public final long grantTimeMs;
    public final HeadTracking headTracking;
    public final String iarcAgeRatingId;
    public final String id;
    public final Map<Image.ImageName, Image> images;
    public final String installStatus;
    public final boolean installableOnExternalStorage;
    public final String internetConnection;
    public final boolean isAppLevelAgeCheckEnabled;
    public final boolean isCloudBackupEnabled;
    public final boolean isCloudBackupInProgress;
    public final boolean isConcept;
    public final String isDemoOf;
    public final boolean isMvanLaunchRestricted;
    public final boolean isPWA;
    public final boolean isRollbackEnabled;
    public final boolean isTVApp;
    public final boolean isTest;
    public final boolean isUnseen;
    public final List<String> latestPermissions;
    public final int latestTargetSdkVersion;
    public final long latestVersionCode;
    public final String latestVersionName;
    public final EntitlementOrigin mEntitlementOrigin;
    public final int maxGroupLaunchCapacity;
    public final MicrophoneUsage microphoneUsage;
    public final long minRecommendedVersionCode;
    public final long minRequiredVersionCode;
    public final long minimalContentDownloadSize;
    public final String packageName;
    public final SupportedPlatform platform;
    public final List<PlayMode> playModes;
    public final long recentActivityMs;
    public final ReportMethod reportMethod;
    public final AppStatus status;
    public final List<InputDevice> supportedInputDevices;
    public final String systemUiAsOverlayMode;
    public final long totalActivitySecs;
    public final boolean trialStarted;
    public final String trustedBinaryStatus;
    public final List<UserInteractionMode> userInteractionModes;
    public final long versionCode;
    public final String versionName;

    public static Builder forTesting() {
        return new Builder().withId("id").withPackageName("pkg").withStatus(AppStatus.ENTITLED).withDisplayName("name").withComfortRating(ComfortRating.COMFORTABLE_FOR_ALL).withImages(Collections.EMPTY_MAP).withCategory(Category.APPS).withDownloadSizeBytes(0L).withDownloadedSizeBytes(0L).withVersion(1L, "1").withLatestVersion(2L, "2").withLatestTargetSdkVersion(25).withPermission(Collections.emptyList()).withSupportedDevices(Collections.emptyList()).withInstallableExternalStorage(false).withEntitlementHash("fake").withAppScopedUserId("scoped").withApplicationGroupingId("group-id").withApplicationOrganizationId("organization-id").withMicrophoneUsage(MicrophoneUsage.NONE).withMinRecommendedVersionCode(2L).withMinRequiredVersionCode(1L).withIsDemoOf("pkg").withPlatform(SupportedPlatform.ANDROID_6DOF).withHeadTracking(HeadTracking.REQUIRE_6DOF).withAppMediaCapabilities(Collections.singletonList(AppMediaCapability.SCREENRECORDING)).withPlayMode(Collections.singletonList(PlayMode.ROOM_SCALE)).withCloudStorageStatus(CloudStorageStatus.DISABLED).withIsUnseen(false).withRecentActivityMs(0L).withTotalActivitySecs(0L).withGrantReason(GrantReason.OCULUS_EMPLOYEE_OFFER).withGrantTimeMs(1L).withGrantExpirationMs(1000L).withApkSize(0L).withCurrentLanguagePack("en-US").withInternetConnection("interwebs").withTrustedBinaryStatus(FakeAppUtil.BINARY_STATUS_TRUSTED).withIsConcept(false).withIsPWA(false).withIsTVApp(false).withIsTest(false).withSystemUiAsOverlayMode(SocialDestinationDeeplinkabilityType.ENABLED).withAutoUpdateEnabled(false).withDucNonCompliant(false).withAccessFeature(Collections.emptyList()).withEnvironmentSourceId("env-src-id").withEnvironmentSourceDisplayName("env-src-display-name").withApp2DMode(App2DMode.NONE).withUserInteractionModes(Collections.emptyList()).withIsMvanLaunchRestricted(false).withMaxGroupLaunchCapacity(0).withEntitlementOrigin(EntitlementOrigin.OCULUS_STORE).withAllowedPlayTimeSecs(3600L).withTrialStarted(false).withIarcAgeRatingId("UNKNOWN").withIsRollbackEnabled(false).withReportMethod(ReportMethod.PLATFORM).withInstallStatus("").withIsAppLevelAgeCheckEnabled(false).withIsCloudBackupEnabled(true).withIsCloudBackupInProgress(true);
    }

    public App(String str, String str2, AppStatus appStatus, String str3, CloudStorageStatus cloudStorageStatus, String str4, ComfortRating comfortRating, Map<Image.ImageName, Image> map, long j, long j2, long j3, long j4, String str5, long j5, String str6, int i, List<String> list, List<InputDevice> list2, boolean z, String str7, String str8, String str9, String str10, MicrophoneUsage microphoneUsage, boolean z2, long j6, long j7, long j8, long j9, String str11, SupportedPlatform supportedPlatform, List<AppMediaCapability> list3, List<PlayMode> list4, Category category, HeadTracking headTracking, GrantReason grantReason, long j10, long j11, long j12, String str12, String str13, String str14, boolean z3, boolean z4, boolean z5, boolean z6, String str15, boolean z7, boolean z8, List<String> list5, String str16, String str17, App2DMode app2DMode, List<UserInteractionMode> list6, boolean z9, int i2, EntitlementOrigin entitlementOrigin, long j13, boolean z10, String str18, boolean z11, ReportMethod reportMethod, boolean z12, boolean z13, boolean z14) {
        if (TextUtils.isEmpty(str7)) {
            throw new IllegalArgumentException("null entitlement hash");
        }
        this.id = str;
        this.packageName = str2;
        this.status = appStatus;
        this.installStatus = str3;
        this.cloudStorageStatus = cloudStorageStatus;
        this.displayName = str4;
        this.comfortRating = comfortRating;
        this.images = map;
        this.minimalContentDownloadSize = j;
        this.downloadSizeBytes = j2;
        this.downloadedSizeBytes = j3;
        this.versionCode = j4;
        this.versionName = str5;
        this.latestVersionCode = j5;
        this.latestVersionName = str6;
        this.latestTargetSdkVersion = i;
        this.latestPermissions = list;
        this.supportedInputDevices = list2;
        this.installableOnExternalStorage = z;
        this.entitlementHash = str7;
        this.appScopedUserId = str8;
        this.applicationGroupingId = str9;
        this.applicationOrganizationId = str10;
        this.microphoneUsage = microphoneUsage;
        this.isUnseen = z2;
        this.recentActivityMs = j6;
        this.totalActivitySecs = j7;
        this.minRecommendedVersionCode = j8;
        this.minRequiredVersionCode = j9;
        this.isDemoOf = str11;
        this.platform = supportedPlatform;
        this.appMediaCapabilities = list3;
        this.headTracking = headTracking;
        this.playModes = list4;
        this.category = category;
        this.grantReason = grantReason;
        this.grantTimeMs = j10;
        this.grantExpirationMs = j11;
        this.apkFullSizeBytes = j12;
        this.currentLanguagePack = str12;
        this.internetConnection = str13;
        this.trustedBinaryStatus = str14;
        this.isConcept = z3;
        this.isPWA = z4;
        this.isTVApp = z5;
        this.isTest = z6;
        this.systemUiAsOverlayMode = str15;
        this.autoUpdateEnabled = z7;
        this.ducNonCompliant = z8;
        this.accessFeatureKeys = list5;
        this.environmentSourceId = str16;
        this.environmentSourceDisplayName = str17;
        this.app2DMode = app2DMode;
        this.userInteractionModes = list6;
        this.isMvanLaunchRestricted = z9;
        this.maxGroupLaunchCapacity = i2;
        this.mEntitlementOrigin = entitlementOrigin;
        this.allowedPlayTimeSecs = j13;
        this.trialStarted = z10;
        this.iarcAgeRatingId = str18;
        this.isRollbackEnabled = z11;
        this.reportMethod = reportMethod;
        this.isAppLevelAgeCheckEnabled = z12;
        this.isCloudBackupEnabled = z13;
        this.isCloudBackupInProgress = z14;
    }

    public boolean hasUpdate() {
        if (this.mEntitlementOrigin == EntitlementOrigin.Q4B_REMOTE_CONFIG) {
            return false;
        }
        long j = this.versionCode;
        if (j == 999999999) {
            return false;
        }
        return this.isRollbackEnabled ? j >= 0 && this.latestVersionCode != j : j >= 0 && this.latestVersionCode > j;
    }

    public boolean isInstalled() {
        return this.status == AppStatus.INSTALLED;
    }

    public boolean isDeveloper() {
        return this.grantReason == GrantReason.DEVELOPER;
    }

    public String toString() {
        return "App[id=" + this.id + ", packageName=" + this.packageName + "]";
    }

    @SuppressLint({"NewApi"})
    public static class Editor {
        public String packageName;
        public Optional<AppStatus> status = Optional.empty();
        public Optional<String> installStatus = Optional.empty();
        public Optional<CloudStorageStatus> cloudStorageStatus = Optional.empty();
        public Optional<Long> minimalContentDownloadSizeBytes = Optional.empty();
        public Optional<Long> downloadSizeBytes = Optional.empty();
        public Optional<Long> downloadedSizeBytes = Optional.empty();
        public Optional<String> appScopedUserId = Optional.empty();
        public Optional<Boolean> isUnseen = Optional.empty();
        public Optional<Long> recentActivityMs = Optional.empty();
        public Optional<Long> totalActivitySecs = Optional.empty();
        public Optional<String> languagePack = Optional.empty();
        public Optional<String> trustedBinaryStatus = Optional.empty();
        public Optional<Boolean> trialStarted = Optional.empty();
        public Optional<Boolean> isCloudBackupInProgress = Optional.empty();
        public Optional<Boolean> isRollbackEnabled = Optional.empty();

        public Editor(String str) {
            this.packageName = str;
        }

        public Editor withStatus(AppStatus appStatus) {
            if (appStatus == null) {
                throw new IllegalArgumentException("app status must not be null");
            }
            this.status = Optional.of(appStatus);
            if (appStatus == AppStatus.ENTITLED) {
                this.downloadedSizeBytes = Optional.of(0L);
            }
            return this;
        }

        public Editor withCloudStorageStatus(CloudStorageStatus cloudStorageStatus) {
            if (cloudStorageStatus == null) {
                throw new IllegalArgumentException("cloud storage status must not be null");
            }
            this.cloudStorageStatus = Optional.of(cloudStorageStatus);
            return this;
        }

        public Editor withIsUnseen(boolean z) {
            this.isUnseen = Optional.of(Boolean.valueOf(z));
            return this;
        }

        public Editor withMinimalContentDownloadSizeBytes(long j) {
            this.minimalContentDownloadSizeBytes = Optional.of(Long.valueOf(j));
            return this;
        }

        public Editor withDownloadSizeBytes(long j) {
            this.downloadSizeBytes = Optional.of(Long.valueOf(j));
            return this;
        }

        public Editor withDownloadedSizeBytes(long j) {
            this.downloadedSizeBytes = Optional.of(Long.valueOf(j));
            return this;
        }

        public Editor withRecentActivityMs(long j) {
            this.recentActivityMs = Optional.of(Long.valueOf(j));
            return this;
        }

        public Editor withTotalActivitySecs(long j) {
            this.totalActivitySecs = Optional.of(Long.valueOf(j));
            return this;
        }

        public Editor withAppScopedUserId(String str) {
            this.appScopedUserId = Optional.of(str);
            return this;
        }

        public Editor withCurrentLanguagePack(String str) {
            this.languagePack = Optional.of(str);
            return this;
        }

        public Editor withTrustedBinaryStatus(String str) {
            this.trustedBinaryStatus = Optional.of(str);
            return this;
        }

        public Editor withTrialStarted(boolean z) {
            this.trialStarted = Optional.of(Boolean.valueOf(z));
            return this;
        }

        public Editor withInstallStatus(String str) {
            this.installStatus = Optional.of(str);
            return this;
        }

        public Editor withIsCloudBackupInProgress(boolean z) {
            this.isCloudBackupInProgress = Optional.of(Boolean.valueOf(z));
            return this;
        }

        public Editor withIsRollbackEnabled(boolean z) {
            this.isRollbackEnabled = Optional.of(Boolean.valueOf(z));
            return this;
        }

        public App apply(App app) {
            Builder builder = new Builder(app);
            if (this.status.isPresent()) {
                builder.withStatus(this.status.get());
            }
            if (this.cloudStorageStatus.isPresent()) {
                builder.withCloudStorageStatus(this.cloudStorageStatus.get());
            }
            if (this.minimalContentDownloadSizeBytes.isPresent()) {
                builder.withMinimalContentDownloadSizeBytes(this.minimalContentDownloadSizeBytes.get().longValue());
            }
            if (this.downloadedSizeBytes.isPresent()) {
                builder.withDownloadedSizeBytes(this.downloadedSizeBytes.get().longValue());
            }
            if (this.downloadSizeBytes.isPresent()) {
                builder.withDownloadSizeBytes(this.downloadSizeBytes.get().longValue());
            }
            if (this.appScopedUserId.isPresent()) {
                builder.withAppScopedUserId(this.appScopedUserId.get());
            }
            if (this.isUnseen.isPresent()) {
                builder.withIsUnseen(this.isUnseen.get().booleanValue());
            }
            if (this.recentActivityMs.isPresent()) {
                builder.withRecentActivityMs(this.recentActivityMs.get().longValue());
            }
            if (this.totalActivitySecs.isPresent()) {
                builder.withTotalActivitySecs(this.totalActivitySecs.get().longValue());
            }
            if (this.languagePack.isPresent()) {
                builder.withCurrentLanguagePack(this.languagePack.get());
            }
            if (this.trustedBinaryStatus.isPresent()) {
                builder.withTrustedBinaryStatus(this.trustedBinaryStatus.get());
            }
            if (this.trialStarted.isPresent()) {
                builder.withTrialStarted(this.trialStarted.get().booleanValue());
            }
            if (this.installStatus.isPresent()) {
                builder.withInstallStatus(this.installStatus.get());
            }
            if (this.isCloudBackupInProgress.isPresent()) {
                builder.withIsCloudBackupInProgress(this.isCloudBackupInProgress.get().booleanValue());
            }
            if (this.isRollbackEnabled.isPresent()) {
                builder.withIsRollbackEnabled(this.isRollbackEnabled.get().booleanValue());
            }
            return builder.build();
        }
    }

    public static class Builder {
        private List<String> accessFeatureKeys;
        private long allowedPlayTimeSecs;

        @Deprecated
        private long apkFullSizeBytes;
        private App2DMode app2DMode;
        private List<AppMediaCapability> appMediaCapabilities;
        private String appScopedUserId;
        private String applicationGroupingId;
        private String applicationOrganizationId;
        private boolean autoUpdateEnabled;
        private Category category;
        private CloudStorageStatus cloudStorageStatus;
        private ComfortRating comfortRating;
        private String currentLanguagePack;
        private String displayName;
        private long downloadSizeBytes;
        private long downloadedSizeBytes;
        private boolean ducNonCompliant;
        private String entitlementHash;
        private String environmentSourceDisplayName;
        private String environmentSourceId;
        private long grantExpiration;
        private GrantReason grantReason;
        private long grantTime;
        private HeadTracking headTracking;
        private String iarcAgeRatingId;
        private String id;
        private Map<Image.ImageName, Image> images;
        private String installStatus;
        private boolean installableFromExternalStorage;
        private String internetConnection;
        private boolean isAppLevelAgeCheckEnabled;
        private boolean isCloudBackupEnabled;
        private boolean isCloudBackupInProgress;
        private boolean isConcept;
        private String isDemoOf;
        private boolean isMvanLaunchRestricted;
        private boolean isPWA;
        private boolean isRollbackEnabled;
        private boolean isTVApp;
        private boolean isTest;
        private boolean isUnseen;
        private List<String> latestPermissions;
        private int latestTargetSdkVersion;
        private long latestVersionCode;
        private String latestVersionName;
        private EntitlementOrigin mEntitlementOrigin;
        private int maxGroupLaunchCapacity;
        private MicrophoneUsage microphoneUsage;
        private long minRecommendedVersionCode;
        private long minRequiredVersionCode;
        private long minimalContentDownloadSizeBytes;
        private String packageName;
        private SupportedPlatform platform;
        private List<PlayMode> playMode;
        private long recentActivityMs;
        private ReportMethod reportMethod;
        private AppStatus status;
        private List<InputDevice> supportedInputDevices;
        private String systemUiOverlayMode;
        private long totalActivitySecs;
        private boolean trialStarted;
        private String trustedBinaryStatus;
        private List<UserInteractionMode> userInteractionModes;
        private long versionCode;
        private String versionName;

        public static class LocalData {
            public final CloudStorageStatus cloudStorageStatus;
            public final String currentLanguagePack;
            public final long downloadBytes;
            public final long downloadedBytes;
            public final String installStatus;
            public final boolean isCloudBackupInProgress;
            public final boolean isUnseen;
            public final long minimalLaunchableContentSize;
            public final AppStatus status;
            public final long totalActivitySecs;
            public final boolean trialStarted;
            public final String trustedBinaryStatus;

            public LocalData(App app) {
                this.status = app.status;
                this.installStatus = app.installStatus;
                this.minimalLaunchableContentSize = app.minimalContentDownloadSize;
                this.downloadBytes = app.downloadSizeBytes;
                this.downloadedBytes = app.downloadedSizeBytes;
                this.cloudStorageStatus = app.cloudStorageStatus;
                this.totalActivitySecs = app.totalActivitySecs;
                this.isUnseen = app.isUnseen;
                this.currentLanguagePack = app.currentLanguagePack;
                this.trustedBinaryStatus = app.trustedBinaryStatus;
                this.trialStarted = app.trialStarted;
                this.isCloudBackupInProgress = app.isCloudBackupInProgress;
            }

            /* JADX INFO: Access modifiers changed from: private */
            public void applyToBuilder(Builder builder) {
                builder.status = this.status;
                builder.installStatus = this.installStatus;
                builder.minimalContentDownloadSizeBytes = this.minimalLaunchableContentSize;
                builder.downloadSizeBytes = this.downloadBytes;
                builder.downloadedSizeBytes = this.downloadedBytes;
                builder.cloudStorageStatus = this.cloudStorageStatus;
                builder.totalActivitySecs = this.totalActivitySecs;
                builder.isUnseen = this.isUnseen;
                builder.currentLanguagePack = this.currentLanguagePack;
                builder.trustedBinaryStatus = this.trustedBinaryStatus;
                builder.trialStarted = this.trialStarted;
                builder.isCloudBackupInProgress = this.isCloudBackupInProgress;
            }
        }

        public Builder() {
        }

        public Builder(App app) {
            this.id = app.id;
            this.packageName = app.packageName;
            this.status = app.status;
            this.installStatus = app.installStatus;
            this.cloudStorageStatus = app.cloudStorageStatus;
            this.displayName = app.displayName;
            this.comfortRating = app.comfortRating;
            this.images = app.images;
            this.minimalContentDownloadSizeBytes = app.minimalContentDownloadSize;
            this.downloadSizeBytes = app.downloadSizeBytes;
            this.downloadedSizeBytes = app.downloadedSizeBytes;
            this.versionCode = app.versionCode;
            this.versionName = app.versionName;
            this.latestVersionCode = app.latestVersionCode;
            this.latestVersionName = app.latestVersionName;
            this.latestTargetSdkVersion = app.latestTargetSdkVersion;
            this.latestPermissions = app.latestPermissions;
            this.supportedInputDevices = app.supportedInputDevices;
            this.installableFromExternalStorage = app.installableOnExternalStorage;
            this.entitlementHash = app.entitlementHash;
            this.appScopedUserId = app.appScopedUserId;
            this.applicationGroupingId = app.applicationGroupingId;
            this.applicationOrganizationId = app.applicationOrganizationId;
            this.microphoneUsage = app.microphoneUsage;
            this.isUnseen = app.isUnseen;
            this.recentActivityMs = app.recentActivityMs;
            this.totalActivitySecs = app.totalActivitySecs;
            this.minRecommendedVersionCode = app.minRecommendedVersionCode;
            this.minRequiredVersionCode = app.minRequiredVersionCode;
            this.isDemoOf = app.isDemoOf;
            this.platform = app.platform;
            this.appMediaCapabilities = app.appMediaCapabilities;
            this.headTracking = app.headTracking;
            this.playMode = app.playModes;
            this.category = app.category;
            this.grantReason = app.grantReason;
            this.grantTime = app.grantTimeMs;
            this.grantExpiration = app.grantExpirationMs;
            this.apkFullSizeBytes = app.apkFullSizeBytes;
            this.currentLanguagePack = app.currentLanguagePack;
            this.internetConnection = app.internetConnection;
            this.trustedBinaryStatus = app.trustedBinaryStatus;
            this.isConcept = app.isConcept;
            this.isPWA = app.isPWA;
            this.isTVApp = app.isTVApp;
            this.isTest = app.isTest;
            this.systemUiOverlayMode = app.systemUiAsOverlayMode;
            this.autoUpdateEnabled = app.autoUpdateEnabled;
            this.ducNonCompliant = app.ducNonCompliant;
            this.accessFeatureKeys = app.accessFeatureKeys;
            this.environmentSourceId = app.environmentSourceId;
            this.environmentSourceDisplayName = app.environmentSourceDisplayName;
            this.app2DMode = app.app2DMode;
            this.userInteractionModes = app.userInteractionModes;
            this.isMvanLaunchRestricted = app.isMvanLaunchRestricted;
            this.maxGroupLaunchCapacity = app.maxGroupLaunchCapacity;
            this.mEntitlementOrigin = app.mEntitlementOrigin;
            this.allowedPlayTimeSecs = app.allowedPlayTimeSecs;
            this.trialStarted = app.trialStarted;
            this.iarcAgeRatingId = app.iarcAgeRatingId;
            this.isRollbackEnabled = app.isRollbackEnabled;
            this.reportMethod = app.reportMethod;
            this.isAppLevelAgeCheckEnabled = app.isAppLevelAgeCheckEnabled;
            this.isCloudBackupEnabled = app.isCloudBackupEnabled;
            this.isCloudBackupInProgress = app.isCloudBackupInProgress;
        }

        public App build() {
            return new App(this.id, this.packageName, this.status, this.installStatus, this.cloudStorageStatus, this.displayName, this.comfortRating, this.images, this.minimalContentDownloadSizeBytes, this.downloadSizeBytes, this.downloadedSizeBytes, this.versionCode, this.versionName, this.latestVersionCode, this.latestVersionName, this.latestTargetSdkVersion, this.latestPermissions, this.supportedInputDevices, this.installableFromExternalStorage, this.entitlementHash, this.appScopedUserId, this.applicationGroupingId, this.applicationOrganizationId, this.microphoneUsage, this.isUnseen, this.recentActivityMs, this.totalActivitySecs, this.minRecommendedVersionCode, this.minRequiredVersionCode, this.isDemoOf, this.platform, this.appMediaCapabilities, this.playMode, this.category, this.headTracking, this.grantReason, this.grantTime, this.grantExpiration, this.apkFullSizeBytes, this.currentLanguagePack, this.internetConnection, this.trustedBinaryStatus, this.isConcept, this.isPWA, this.isTVApp, this.isTest, this.systemUiOverlayMode, this.autoUpdateEnabled, this.ducNonCompliant, this.accessFeatureKeys, this.environmentSourceId, this.environmentSourceDisplayName, this.app2DMode, this.userInteractionModes, this.isMvanLaunchRestricted, this.maxGroupLaunchCapacity, this.mEntitlementOrigin, this.allowedPlayTimeSecs, this.trialStarted, this.iarcAgeRatingId, this.isRollbackEnabled, this.reportMethod, this.isAppLevelAgeCheckEnabled, this.isCloudBackupEnabled, this.isCloudBackupInProgress);
        }

        public Builder withStatus(AppStatus appStatus) {
            this.status = appStatus;
            if (this.status == AppStatus.ENTITLED) {
                this.downloadedSizeBytes = 0L;
            }
            return this;
        }

        public Builder withCloudStorageStatus(CloudStorageStatus cloudStorageStatus) {
            this.cloudStorageStatus = cloudStorageStatus;
            return this;
        }

        public Builder withIsUnseen(boolean z) {
            this.isUnseen = z;
            return this;
        }

        public Builder withDisplayName(String str) {
            this.displayName = str;
            return this;
        }

        public Builder withComfortRating(ComfortRating comfortRating) {
            this.comfortRating = comfortRating;
            return this;
        }

        public Builder withImages(Map<Image.ImageName, Image> map) {
            this.images = map;
            return this;
        }

        public Builder withMinimalContentDownloadSizeBytes(long j) {
            this.minimalContentDownloadSizeBytes = j;
            return this;
        }

        public Builder withDownloadSizeBytes(long j) {
            this.downloadSizeBytes = j;
            return this;
        }

        public Builder withDownloadedSizeBytes(long j) {
            this.downloadedSizeBytes = j;
            return this;
        }

        public Builder withRecentActivityMs(long j) {
            this.recentActivityMs = j;
            return this;
        }

        public Builder withTotalActivitySecs(long j) {
            this.totalActivitySecs = j;
            return this;
        }

        public Builder withIncrementedActivitySecs(long j) {
            this.totalActivitySecs += j;
            return this;
        }

        public Builder withUnseen(boolean z) {
            this.isUnseen = z;
            return this;
        }

        public Builder withLocalData(LocalData localData) {
            localData.applyToBuilder(this);
            return this;
        }

        public Builder withVersion(long j, String str) {
            this.versionCode = j;
            this.versionName = str;
            return this;
        }

        public Builder withLatestVersion(long j, String str) {
            this.latestVersionCode = j;
            this.latestVersionName = str;
            return this;
        }

        public Builder withLatestTargetSdkVersion(int i) {
            this.latestTargetSdkVersion = i;
            return this;
        }

        public Builder withEntitlementHash(String str) {
            this.entitlementHash = str;
            return this;
        }

        public Builder withMinRecommendedVersionCode(long j) {
            this.minRecommendedVersionCode = j;
            return this;
        }

        public Builder withMinRequiredVersionCode(long j) {
            this.minRequiredVersionCode = j;
            return this;
        }

        public Builder withAllowedPlayTimeSecs(long j) {
            this.allowedPlayTimeSecs = j;
            return this;
        }

        public Builder withTrialStarted(boolean z) {
            this.trialStarted = z;
            return this;
        }

        public Builder withId(String str) {
            this.id = str;
            return this;
        }

        public Builder withPackageName(String str) {
            this.packageName = str;
            return this;
        }

        public Builder withApplicationGroupingId(String str) {
            this.applicationGroupingId = str;
            return this;
        }

        public Builder withApplicationOrganizationId(String str) {
            this.applicationOrganizationId = str;
            return this;
        }

        public Builder withMicrophoneUsage(MicrophoneUsage microphoneUsage) {
            this.microphoneUsage = microphoneUsage;
            return this;
        }

        public Builder withAppScopedUserId(String str) {
            this.appScopedUserId = str;
            return this;
        }

        public Builder withIsDemoOf(String str) {
            this.isDemoOf = str;
            return this;
        }

        public Builder withPlatform(SupportedPlatform supportedPlatform) {
            this.platform = supportedPlatform;
            return this;
        }

        public Builder withAppMediaCapabilities(List<AppMediaCapability> list) {
            this.appMediaCapabilities = list;
            return this;
        }

        public Builder withPlayMode(List<PlayMode> list) {
            this.playMode = list;
            return this;
        }

        public Builder withCategory(Category category) {
            this.category = category;
            return this;
        }

        public Builder withHeadTracking(HeadTracking headTracking) {
            this.headTracking = headTracking;
            return this;
        }

        public Builder withPermission(List<String> list) {
            this.latestPermissions = list;
            return this;
        }

        public Builder withSupportedDevices(List<InputDevice> list) {
            this.supportedInputDevices = list;
            return this;
        }

        public Builder withInstallableExternalStorage(boolean z) {
            this.installableFromExternalStorage = z;
            return this;
        }

        public Builder withGrantReason(GrantReason grantReason) {
            this.grantReason = grantReason;
            return this;
        }

        public Builder withGrantTimeMs(long j) {
            this.grantTime = j;
            return this;
        }

        public Builder withGrantExpirationMs(long j) {
            this.grantExpiration = j;
            return this;
        }

        @Deprecated
        public Builder withApkSize(long j) {
            this.apkFullSizeBytes = j;
            return this;
        }

        public Builder withCurrentLanguagePack(String str) {
            this.currentLanguagePack = str;
            return this;
        }

        public Builder withInternetConnection(String str) {
            this.internetConnection = str;
            return this;
        }

        public Builder withTrustedBinaryStatus(String str) {
            this.trustedBinaryStatus = str;
            return this;
        }

        public Builder withIsConcept(boolean z) {
            this.isConcept = z;
            return this;
        }

        public Builder withIsPWA(boolean z) {
            this.isPWA = z;
            return this;
        }

        public Builder withIsTVApp(boolean z) {
            this.isTVApp = z;
            return this;
        }

        public Builder withIsTest(boolean z) {
            this.isTest = z;
            return this;
        }

        public Builder withSystemUiAsOverlayMode(String str) {
            this.systemUiOverlayMode = str;
            return this;
        }

        public Builder withAutoUpdateEnabled(boolean z) {
            this.autoUpdateEnabled = z;
            return this;
        }

        public Builder withDucNonCompliant(boolean z) {
            this.ducNonCompliant = z;
            return this;
        }

        public Builder withAccessFeature(List<String> list) {
            this.accessFeatureKeys = list;
            return this;
        }

        public Builder withEnvironmentSourceId(String str) {
            this.environmentSourceId = str;
            return this;
        }

        public Builder withEnvironmentSourceDisplayName(String str) {
            this.environmentSourceDisplayName = str;
            return this;
        }

        public Builder withApp2DMode(App2DMode app2DMode) {
            this.app2DMode = app2DMode;
            return this;
        }

        public Builder withUserInteractionModes(List<UserInteractionMode> list) {
            this.userInteractionModes = list;
            return this;
        }

        public Builder withIsMvanLaunchRestricted(boolean z) {
            this.isMvanLaunchRestricted = z;
            return this;
        }

        public Builder withMaxGroupLaunchCapacity(int i) {
            this.maxGroupLaunchCapacity = i;
            return this;
        }

        public Builder withEntitlementOrigin(EntitlementOrigin entitlementOrigin) {
            this.mEntitlementOrigin = entitlementOrigin;
            return this;
        }

        public Builder withIarcAgeRatingId(String str) {
            this.iarcAgeRatingId = str;
            return this;
        }

        public Builder withIsRollbackEnabled(boolean z) {
            this.isRollbackEnabled = z;
            return this;
        }

        public Builder withReportMethod(ReportMethod reportMethod) {
            this.reportMethod = reportMethod;
            return this;
        }

        public Builder withInstallStatus(String str) {
            this.installStatus = str;
            return this;
        }

        public Builder withIsAppLevelAgeCheckEnabled(boolean z) {
            this.isAppLevelAgeCheckEnabled = z;
            return this;
        }

        public Builder withIsCloudBackupEnabled(boolean z) {
            this.isCloudBackupEnabled = z;
            return this;
        }

        public Builder withIsCloudBackupInProgress(boolean z) {
            this.isCloudBackupInProgress = z;
            return this;
        }
    }
}
