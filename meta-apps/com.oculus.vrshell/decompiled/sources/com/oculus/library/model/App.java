package com.oculus.library.model;

import android.annotation.SuppressLint;
import android.text.TextUtils;
import com.oculus.library.model.Image;
import java.util.List;
import java.util.Map;
import java.util.Optional;

/* loaded from: classes.dex */
public final class App {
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

    public final boolean hasUpdate() {
        if (this.mEntitlementOrigin == EntitlementOrigin.Q4B_REMOTE_CONFIG) {
            return false;
        }
        long j = this.versionCode;
        if (j == 999999999) {
            return false;
        }
        return this.isRollbackEnabled ? j >= 0 && this.latestVersionCode != j : j >= 0 && this.latestVersionCode > j;
    }

    public final String toString() {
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
    }
}
