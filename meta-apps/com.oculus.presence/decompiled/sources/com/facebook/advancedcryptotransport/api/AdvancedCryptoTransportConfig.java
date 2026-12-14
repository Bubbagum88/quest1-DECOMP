package com.facebook.advancedcryptotransport.api;

/* loaded from: classes2.dex */
public final class AdvancedCryptoTransportConfig {
    public final String appPersistentStorePath;
    public final String echoPersistentStorePath;
    public final boolean enableArmadilloDebuggingLogs;
    public final boolean enableDeviceNameFixAndroid;
    public final boolean enableE2EEMetadataSync;
    public final boolean enablePushNotification;
    public final boolean enableStartForegroundServicesForAllPushes;
    public final boolean enableUseWAUploadServiceTestDomain;
    public final boolean isAppFullScreenBlockerEnabled;
    public final boolean isAppHardBlockerAfterExpirationEnabled;
    public final int keyRotationVersion;
    public final boolean shouldDisplayGroups;
    public final boolean shouldLogoutAfterKeyRotation;
    public final boolean shouldRotateKeys;
    public final boolean useMNSSocket;
    public final String userFbid;
    public final String wAUploadServiceTestDomain;

    public final class Builder {
        public final String appPersistentStorePath;
        public final String echoPersistentStorePath;
        public boolean enableArmadilloDebuggingLogs;
        public boolean enableDeviceNameFixAndroid;
        public boolean enableE2EEMetadataSync;
        public boolean enablePushNotification;
        public boolean enableStartForegroundServicesForAllPushes;
        public boolean enableUseWAUploadServiceTestDomain;
        public boolean isAppFullScreenBlockerEnabled;
        public boolean isAppHardBlockerAfterExpirationEnabled;
        public int keyRotationVersion;
        public boolean shouldDisplayGroups = true;
        public boolean shouldLogoutAfterKeyRotation;
        public boolean shouldRotateKeys;
        public boolean useMNSSocket;
        public final String userFbid;
        public String wAUploadServiceTestDomain;

        public final AdvancedCryptoTransportConfig build() {
            return new AdvancedCryptoTransportConfig(this.userFbid, this.appPersistentStorePath, this.echoPersistentStorePath, this.enableStartForegroundServicesForAllPushes, this.enableDeviceNameFixAndroid, this.enableUseWAUploadServiceTestDomain, this.wAUploadServiceTestDomain, this.shouldRotateKeys, this.shouldLogoutAfterKeyRotation, this.keyRotationVersion, this.shouldDisplayGroups, this.enableE2EEMetadataSync, this.enableArmadilloDebuggingLogs, this.useMNSSocket, this.isAppFullScreenBlockerEnabled, this.isAppHardBlockerAfterExpirationEnabled, this.enablePushNotification);
        }

        public Builder(String str, String str2, String str3) {
            this.userFbid = str;
            this.appPersistentStorePath = str2;
            this.echoPersistentStorePath = str3;
        }

        public final Builder enableAppFullScreenBlocker(boolean z) {
            this.isAppFullScreenBlockerEnabled = z;
            return this;
        }

        public final Builder enableAppHardBlockerAfterExpiration(boolean z) {
            this.isAppHardBlockerAfterExpirationEnabled = z;
            return this;
        }

        public final Builder enableArmadilloDebuggingLogs(boolean z) {
            this.enableArmadilloDebuggingLogs = z;
            return this;
        }

        public final Builder enableDeviceNameFixAndroid(boolean z) {
            this.enableDeviceNameFixAndroid = z;
            return this;
        }

        public final Builder enableE2EEMetadataSync(boolean z) {
            this.enableE2EEMetadataSync = z;
            return this;
        }

        public final Builder enablePushNotification(boolean z) {
            this.enablePushNotification = z;
            return this;
        }

        public final Builder enableStartForegroundServicesForAllPushes(boolean z) {
            this.enableStartForegroundServicesForAllPushes = z;
            return this;
        }

        public final Builder enableUseWAUploadServiceTestDomain(boolean z) {
            this.enableUseWAUploadServiceTestDomain = z;
            return this;
        }

        public final Builder keyRotationVersion(int i) {
            this.keyRotationVersion = i;
            return this;
        }

        public final Builder shouldDisplayGroups(boolean z) {
            this.shouldDisplayGroups = z;
            return this;
        }

        public final Builder shouldLogoutAfterKeyRotation(boolean z) {
            this.shouldLogoutAfterKeyRotation = z;
            return this;
        }

        public final Builder shouldRotateKeys(boolean z) {
            this.shouldRotateKeys = z;
            return this;
        }

        public final Builder useMNSSocket(boolean z) {
            this.useMNSSocket = z;
            return this;
        }

        public final Builder wAUploadServiceTestDomain(String str) {
            this.wAUploadServiceTestDomain = str;
            return this;
        }
    }

    public final String getAppPersistentStorePath() {
        return this.appPersistentStorePath;
    }

    public final String getEchoPersistentStorePath() {
        return this.echoPersistentStorePath;
    }

    public final boolean getEnableArmadilloDebuggingLogs() {
        return this.enableArmadilloDebuggingLogs;
    }

    public final boolean getEnableDeviceNameFixAndroid() {
        return this.enableDeviceNameFixAndroid;
    }

    public final boolean getEnableE2EEMetadataSync() {
        return this.enableE2EEMetadataSync;
    }

    public final boolean getEnablePushNotification() {
        return this.enablePushNotification;
    }

    public final boolean getEnableStartForegroundServicesForAllPushes() {
        return this.enableStartForegroundServicesForAllPushes;
    }

    public final boolean getEnableUseWAUploadServiceTestDomain() {
        return this.enableUseWAUploadServiceTestDomain;
    }

    public final int getKeyRotationVersion() {
        return this.keyRotationVersion;
    }

    public final boolean getShouldDisplayGroups() {
        return this.shouldDisplayGroups;
    }

    public final boolean getShouldLogoutAfterKeyRotation() {
        return this.shouldLogoutAfterKeyRotation;
    }

    public final boolean getShouldRotateKeys() {
        return this.shouldRotateKeys;
    }

    public final boolean getUseMNSSocket() {
        return this.useMNSSocket;
    }

    public final String getUserFbid() {
        return this.userFbid;
    }

    public final String getWAUploadServiceTestDomain() {
        return this.wAUploadServiceTestDomain;
    }

    public final boolean isAppFullScreenBlockerEnabled() {
        return this.isAppFullScreenBlockerEnabled;
    }

    public final boolean isAppHardBlockerAfterExpirationEnabled() {
        return this.isAppHardBlockerAfterExpirationEnabled;
    }

    public AdvancedCryptoTransportConfig(String str, String str2, String str3, boolean z, boolean z2, boolean z3, String str4, boolean z4, boolean z5, int i, boolean z6, boolean z7, boolean z8, boolean z9, boolean z10, boolean z11, boolean z12) {
        this.userFbid = str;
        this.appPersistentStorePath = str2;
        this.echoPersistentStorePath = str3;
        this.enableStartForegroundServicesForAllPushes = z;
        this.enableDeviceNameFixAndroid = z2;
        this.enableUseWAUploadServiceTestDomain = z3;
        this.wAUploadServiceTestDomain = str4;
        this.shouldRotateKeys = z4;
        this.shouldLogoutAfterKeyRotation = z5;
        this.keyRotationVersion = i;
        this.shouldDisplayGroups = z6;
        this.enableE2EEMetadataSync = z7;
        this.enableArmadilloDebuggingLogs = z8;
        this.useMNSSocket = z9;
        this.isAppFullScreenBlockerEnabled = z10;
        this.isAppHardBlockerAfterExpirationEnabled = z11;
        this.enablePushNotification = z12;
    }
}
