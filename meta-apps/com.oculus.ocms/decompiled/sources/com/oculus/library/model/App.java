package com.oculus.library.model;

import android.annotation.SuppressLint;
import android.text.TextUtils;
import com.oculus.library.model.Image;
import java.util.List;
import java.util.Map;
import java.util.Optional;
import kotlin.AnonymousClass000;
import kotlin.AnonymousClass008;

/* loaded from: classes2.dex */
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

    public static class Builder {
        public List<String> accessFeatureKeys;
        public long allowedPlayTimeSecs;

        @Deprecated
        public long apkFullSizeBytes;
        public App2DMode app2DMode;
        public List<AppMediaCapability> appMediaCapabilities;
        public String appScopedUserId;
        public String applicationGroupingId;
        public String applicationOrganizationId;
        public boolean autoUpdateEnabled;
        public Category category;
        public CloudStorageStatus cloudStorageStatus;
        public ComfortRating comfortRating;
        public String currentLanguagePack;
        public String displayName;
        public long downloadSizeBytes;
        public long downloadedSizeBytes;
        public boolean ducNonCompliant;
        public String entitlementHash;
        public String environmentSourceDisplayName;
        public String environmentSourceId;
        public long grantExpiration;
        public GrantReason grantReason;
        public long grantTime;
        public HeadTracking headTracking;
        public String iarcAgeRatingId;
        public String id;
        public Map<Image.ImageName, Image> images;
        public String installStatus;
        public boolean installableFromExternalStorage;
        public String internetConnection;
        public boolean isAppLevelAgeCheckEnabled;
        public boolean isCloudBackupEnabled;
        public boolean isCloudBackupInProgress;
        public boolean isConcept;
        public String isDemoOf;
        public boolean isMvanLaunchRestricted;
        public boolean isPWA;
        public boolean isRollbackEnabled;
        public boolean isTVApp;
        public boolean isTest;
        public boolean isUnseen;
        public List<String> latestPermissions;
        public int latestTargetSdkVersion;
        public long latestVersionCode;
        public String latestVersionName;
        public EntitlementOrigin mEntitlementOrigin;
        public int maxGroupLaunchCapacity;
        public MicrophoneUsage microphoneUsage;
        public long minRecommendedVersionCode;
        public long minRequiredVersionCode;
        public long minimalContentDownloadSizeBytes;
        public String packageName;
        public SupportedPlatform platform;
        public List<PlayMode> playMode;
        public long recentActivityMs;
        public ReportMethod reportMethod;
        public AppStatus status;
        public List<InputDevice> supportedInputDevices;
        public String systemUiOverlayMode;
        public long totalActivitySecs;
        public boolean trialStarted;
        public String trustedBinaryStatus;
        public List<UserInteractionMode> userInteractionModes;
        public long versionCode;
        public String versionName;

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
        }

        public final App A00() {
            String str = this.id;
            String str2 = this.packageName;
            AppStatus appStatus = this.status;
            String str3 = this.installStatus;
            CloudStorageStatus cloudStorageStatus = this.cloudStorageStatus;
            String str4 = this.displayName;
            ComfortRating comfortRating = this.comfortRating;
            Map<Image.ImageName, Image> map = this.images;
            long j = this.minimalContentDownloadSizeBytes;
            long j2 = this.downloadSizeBytes;
            long j3 = this.downloadedSizeBytes;
            long j4 = this.versionCode;
            String str5 = this.versionName;
            long j5 = this.latestVersionCode;
            String str6 = this.latestVersionName;
            int i = this.latestTargetSdkVersion;
            List<String> list = this.latestPermissions;
            List<InputDevice> list2 = this.supportedInputDevices;
            boolean z = this.installableFromExternalStorage;
            String str7 = this.entitlementHash;
            String str8 = this.appScopedUserId;
            String str9 = this.applicationGroupingId;
            String str10 = this.applicationOrganizationId;
            MicrophoneUsage microphoneUsage = this.microphoneUsage;
            boolean z2 = this.isUnseen;
            long j6 = this.recentActivityMs;
            long j7 = this.totalActivitySecs;
            long j8 = this.minRecommendedVersionCode;
            long j9 = this.minRequiredVersionCode;
            String str11 = this.isDemoOf;
            SupportedPlatform supportedPlatform = this.platform;
            List<AppMediaCapability> list3 = this.appMediaCapabilities;
            List<PlayMode> list4 = this.playMode;
            Category category = this.category;
            HeadTracking headTracking = this.headTracking;
            GrantReason grantReason = this.grantReason;
            long j10 = this.grantTime;
            long j11 = this.grantExpiration;
            long j12 = this.apkFullSizeBytes;
            String str12 = this.currentLanguagePack;
            String str13 = this.internetConnection;
            String str14 = this.trustedBinaryStatus;
            boolean z3 = this.isConcept;
            boolean z4 = this.isPWA;
            boolean z5 = this.isTVApp;
            boolean z6 = this.isTest;
            String str15 = this.systemUiOverlayMode;
            boolean z7 = this.autoUpdateEnabled;
            boolean z8 = this.ducNonCompliant;
            List<String> list5 = this.accessFeatureKeys;
            String str16 = this.environmentSourceId;
            String str17 = this.environmentSourceDisplayName;
            App2DMode app2DMode = this.app2DMode;
            List<UserInteractionMode> list6 = this.userInteractionModes;
            boolean z9 = this.isMvanLaunchRestricted;
            int i2 = this.maxGroupLaunchCapacity;
            EntitlementOrigin entitlementOrigin = this.mEntitlementOrigin;
            long j13 = this.allowedPlayTimeSecs;
            boolean z10 = this.trialStarted;
            return new App(app2DMode, appStatus, category, cloudStorageStatus, comfortRating, entitlementOrigin, grantReason, headTracking, microphoneUsage, this.reportMethod, supportedPlatform, str, str2, str3, str4, str5, str6, str7, str8, str9, str10, str11, str12, str13, str14, str15, str16, str17, this.iarcAgeRatingId, list, list2, list3, list4, list5, list6, map, i, i2, j, j2, j3, j4, j5, j6, j7, j8, j9, j10, j11, j12, j13, z, z2, z3, z4, z5, z6, z7, z8, z9, z10, this.isRollbackEnabled, this.isAppLevelAgeCheckEnabled, this.isCloudBackupEnabled, this.isCloudBackupInProgress);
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

        public Builder() {
        }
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

        public final void A00() {
            this.isRollbackEnabled = Optional.of(false);
        }

        public final void A05(AppStatus appStatus) {
            if (appStatus == null) {
                throw AnonymousClass000.A0G("app status must not be null");
            }
            this.status = Optional.of(appStatus);
            if (appStatus == AppStatus.ENTITLED) {
                this.downloadedSizeBytes = Optional.of(0L);
            }
        }

        public Editor(String str) {
            this.packageName = str;
        }

        public final void A01(long j) {
            this.downloadSizeBytes = Optional.of(Long.valueOf(j));
        }

        public final void A02(long j) {
            this.downloadedSizeBytes = Optional.of(Long.valueOf(j));
        }

        public final void A03(long j) {
            this.minimalContentDownloadSizeBytes = Optional.of(Long.valueOf(j));
        }

        public final void A04(long j) {
            this.totalActivitySecs = Optional.of(Long.valueOf(j));
        }

        public final void A06(String str) {
            this.installStatus = Optional.of(str);
        }

        public final void A07(String str) {
            this.trustedBinaryStatus = Optional.of(str);
        }

        public final void A08(boolean z) {
            this.isCloudBackupInProgress = Optional.of(Boolean.valueOf(z));
        }

        public final void A09(boolean z) {
            this.isUnseen = Optional.of(Boolean.valueOf(z));
        }
    }

    public final boolean A00() {
        if (this.mEntitlementOrigin == EntitlementOrigin.Q4B_REMOTE_CONFIG) {
            return false;
        }
        long j = this.versionCode;
        if (j == 999999999) {
            return false;
        }
        if (this.isRollbackEnabled) {
            if (j < 0 || this.latestVersionCode == j) {
                return false;
            }
        } else if (j < 0 || this.latestVersionCode <= j) {
            return false;
        }
        return true;
    }

    public final String toString() {
        return AnonymousClass008.A0F("App[id=", this.id, ", packageName=", this.packageName, "]");
    }

    /* JADX WARN: Incorrect types in method signature: (Ljava/lang/String;Ljava/lang/String;Lcom/oculus/library/model/AppStatus;Ljava/lang/String;Lcom/oculus/library/model/CloudStorageStatus;Ljava/lang/String;Lcom/oculus/library/model/ComfortRating;Ljava/util/Map<Lcom/oculus/library/model/Image$ImageName;Lcom/oculus/library/model/Image;>;JJJJLjava/lang/String;JLjava/lang/String;ILjava/util/List<Ljava/lang/String;>;Ljava/util/List<Lcom/oculus/library/model/InputDevice;>;ZLjava/lang/String;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Lcom/oculus/library/model/MicrophoneUsage;ZJJJJLjava/lang/String;Lcom/oculus/library/model/SupportedPlatform;Ljava/util/List<Lcom/oculus/library/model/AppMediaCapability;>;Ljava/util/List<Lcom/oculus/library/model/PlayMode;>;Lcom/oculus/library/model/Category;Lcom/oculus/library/model/HeadTracking;Lcom/oculus/library/model/GrantReason;JJJLjava/lang/String;Ljava/lang/String;Ljava/lang/String;ZZZZLjava/lang/String;ZZLjava/util/List<Ljava/lang/String;>;Ljava/lang/String;Ljava/lang/String;Lcom/oculus/library/model/App2DMode;Ljava/util/List<Lcom/oculus/library/model/UserInteractionMode;>;ZILcom/oculus/library/model/EntitlementOrigin;JZLjava/lang/String;ZLcom/oculus/library/model/ReportMethod;ZZZ)V */
    public App(App2DMode app2DMode, AppStatus appStatus, Category category, CloudStorageStatus cloudStorageStatus, ComfortRating comfortRating, EntitlementOrigin entitlementOrigin, GrantReason grantReason, HeadTracking headTracking, MicrophoneUsage microphoneUsage, ReportMethod reportMethod, SupportedPlatform supportedPlatform, String str, String str2, String str3, String str4, String str5, String str6, String str7, String str8, String str9, String str10, String str11, String str12, String str13, String str14, String str15, String str16, String str17, String str18, List list, List list2, List list3, List list4, List list5, List list6, Map map, int i, int i2, long j, long j2, long j3, long j4, long j5, long j6, long j7, long j8, long j9, long j10, long j11, long j12, long j13, boolean z, boolean z2, boolean z3, boolean z4, boolean z5, boolean z6, boolean z7, boolean z8, boolean z9, boolean z10, boolean z11, boolean z12, boolean z13, boolean z14) {
        if (!TextUtils.isEmpty(str7)) {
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
            return;
        }
        throw AnonymousClass000.A0G("null entitlement hash");
    }
}
