package com.facebook.advancedcryptotransport.api;

import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000\"\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0010\u000e\n\u0002\b\u0003\n\u0002\u0010\u000b\n\u0002\b\u0006\n\u0002\u0010\b\n\u0002\b\u001c\u0018\u00002\u00020\u0001:\u0001)B\u0095\u0001\u0012\b\u0010\u0002\u001a\u0004\u0018\u00010\u0003\u0012\b\u0010\u0004\u001a\u0004\u0018\u00010\u0003\u0012\b\u0010\u0005\u001a\u0004\u0018\u00010\u0003\u0012\u0006\u0010\u0006\u001a\u00020\u0007\u0012\u0006\u0010\b\u001a\u00020\u0007\u0012\u0006\u0010\t\u001a\u00020\u0007\u0012\b\u0010\n\u001a\u0004\u0018\u00010\u0003\u0012\u0006\u0010\u000b\u001a\u00020\u0007\u0012\u0006\u0010\f\u001a\u00020\u0007\u0012\u0006\u0010\r\u001a\u00020\u000e\u0012\u0006\u0010\u000f\u001a\u00020\u0007\u0012\u0006\u0010\u0010\u001a\u00020\u0007\u0012\u0006\u0010\u0011\u001a\u00020\u0007\u0012\u0006\u0010\u0012\u001a\u00020\u0007\u0012\u0006\u0010\u0013\u001a\u00020\u0007\u0012\u0006\u0010\u0014\u001a\u00020\u0007\u0012\u0006\u0010\u0015\u001a\u00020\u0007¢\u0006\u0002\u0010\u0016R\u0013\u0010\u0004\u001a\u0004\u0018\u00010\u0003¢\u0006\b\n\u0000\u001a\u0004\b\u0017\u0010\u0018R\u0013\u0010\u0005\u001a\u0004\u0018\u00010\u0003¢\u0006\b\n\u0000\u001a\u0004\b\u0019\u0010\u0018R\u0011\u0010\u0011\u001a\u00020\u0007¢\u0006\b\n\u0000\u001a\u0004\b\u001a\u0010\u001bR\u0011\u0010\b\u001a\u00020\u0007¢\u0006\b\n\u0000\u001a\u0004\b\u001c\u0010\u001bR\u0011\u0010\u0010\u001a\u00020\u0007¢\u0006\b\n\u0000\u001a\u0004\b\u001d\u0010\u001bR\u0011\u0010\u0015\u001a\u00020\u0007¢\u0006\b\n\u0000\u001a\u0004\b\u001e\u0010\u001bR\u0011\u0010\u0006\u001a\u00020\u0007¢\u0006\b\n\u0000\u001a\u0004\b\u001f\u0010\u001bR\u0011\u0010\t\u001a\u00020\u0007¢\u0006\b\n\u0000\u001a\u0004\b \u0010\u001bR\u0011\u0010\u0013\u001a\u00020\u0007¢\u0006\b\n\u0000\u001a\u0004\b\u0013\u0010\u001bR\u0011\u0010\u0014\u001a\u00020\u0007¢\u0006\b\n\u0000\u001a\u0004\b\u0014\u0010\u001bR\u0011\u0010\r\u001a\u00020\u000e¢\u0006\b\n\u0000\u001a\u0004\b!\u0010\"R\u0011\u0010\u000f\u001a\u00020\u0007¢\u0006\b\n\u0000\u001a\u0004\b#\u0010\u001bR\u0011\u0010\f\u001a\u00020\u0007¢\u0006\b\n\u0000\u001a\u0004\b$\u0010\u001bR\u0011\u0010\u000b\u001a\u00020\u0007¢\u0006\b\n\u0000\u001a\u0004\b%\u0010\u001bR\u0011\u0010\u0012\u001a\u00020\u0007¢\u0006\b\n\u0000\u001a\u0004\b&\u0010\u001bR\u0013\u0010\u0002\u001a\u0004\u0018\u00010\u0003¢\u0006\b\n\u0000\u001a\u0004\b'\u0010\u0018R\u0013\u0010\n\u001a\u0004\u0018\u00010\u0003¢\u0006\b\n\u0000\u001a\u0004\b(\u0010\u0018¨\u0006*"}, d2 = {"Lcom/facebook/advancedcryptotransport/api/AdvancedCryptoTransportConfig;", "", "userFbid", "", "appPersistentStorePath", "echoPersistentStorePath", "enableStartForegroundServicesForAllPushes", "", "enableDeviceNameFixAndroid", "enableUseWAUploadServiceTestDomain", "wAUploadServiceTestDomain", "shouldRotateKeys", "shouldLogoutAfterKeyRotation", "keyRotationVersion", "", "shouldDisplayGroups", "enableE2EEMetadataSync", "enableArmadilloDebuggingLogs", "useMNSSocket", "isAppFullScreenBlockerEnabled", "isAppHardBlockerAfterExpirationEnabled", "enablePushNotification", "(Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;ZZZLjava/lang/String;ZZIZZZZZZZ)V", "getAppPersistentStorePath", "()Ljava/lang/String;", "getEchoPersistentStorePath", "getEnableArmadilloDebuggingLogs", "()Z", "getEnableDeviceNameFixAndroid", "getEnableE2EEMetadataSync", "getEnablePushNotification", "getEnableStartForegroundServicesForAllPushes", "getEnableUseWAUploadServiceTestDomain", "getKeyRotationVersion", "()I", "getShouldDisplayGroups", "getShouldLogoutAfterKeyRotation", "getShouldRotateKeys", "getUseMNSSocket", "getUserFbid", "getWAUploadServiceTestDomain", "Builder", "fbandroid.native.advanced-crypto-transport.java.com.facebook.advancedcryptotransport.api.api"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* loaded from: classes2.dex */
public final class AdvancedCryptoTransportConfig {

    @Nullable
    public final String appPersistentStorePath;

    @Nullable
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

    @Nullable
    public final String userFbid;

    @Nullable
    public final String wAUploadServiceTestDomain;

    @Metadata(d1 = {"\u0000*\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0010\u000e\n\u0002\b\u0004\n\u0002\u0010\u000b\n\u0002\b\b\n\u0002\u0010\b\n\u0002\b\u0006\n\u0002\u0018\u0002\n\u0002\b\u0004\u0018\u00002\u00020\u0001B#\u0012\b\u0010\u0002\u001a\u0004\u0018\u00010\u0003\u0012\b\u0010\u0004\u001a\u0004\u0018\u00010\u0003\u0012\b\u0010\u0005\u001a\u0004\u0018\u00010\u0003¢\u0006\u0002\u0010\u0006J\u0006\u0010\u0017\u001a\u00020\u0018J\u000e\u0010\u0019\u001a\u00020\u00002\u0006\u0010\u001a\u001a\u00020\bJ\u000e\u0010\u001b\u001a\u00020\u00002\u0006\u0010\u001a\u001a\u00020\bJ\u000e\u0010\u0007\u001a\u00020\u00002\u0006\u0010\u001a\u001a\u00020\bJ\u000e\u0010\t\u001a\u00020\u00002\u0006\u0010\u001a\u001a\u00020\bJ\u000e\u0010\n\u001a\u00020\u00002\u0006\u0010\u001a\u001a\u00020\bJ\u000e\u0010\u000b\u001a\u00020\u00002\u0006\u0010\u001a\u001a\u00020\bJ\u000e\u0010\f\u001a\u00020\u00002\u0006\u0010\u001a\u001a\u00020\bJ\u000e\u0010\r\u001a\u00020\u00002\u0006\u0010\u001a\u001a\u00020\bJ\u000e\u0010\u0010\u001a\u00020\u00002\u0006\u0010\u001a\u001a\u00020\u0011J\u000e\u0010\u0012\u001a\u00020\u00002\u0006\u0010\u001a\u001a\u00020\bJ\u000e\u0010\u0013\u001a\u00020\u00002\u0006\u0010\u001a\u001a\u00020\bJ\u000e\u0010\u0014\u001a\u00020\u00002\u0006\u0010\u001a\u001a\u00020\bJ\u000e\u0010\u0015\u001a\u00020\u00002\u0006\u0010\u001a\u001a\u00020\bJ\u0010\u0010\u0016\u001a\u00020\u00002\b\u0010\u001a\u001a\u0004\u0018\u00010\u0003R\u0010\u0010\u0004\u001a\u0004\u0018\u00010\u0003X\u0082\u0004¢\u0006\u0002\n\u0000R\u0010\u0010\u0005\u001a\u0004\u0018\u00010\u0003X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0007\u001a\u00020\bX\u0082\u000e¢\u0006\u0002\n\u0000R\u000e\u0010\t\u001a\u00020\bX\u0082\u000e¢\u0006\u0002\n\u0000R\u000e\u0010\n\u001a\u00020\bX\u0082\u000e¢\u0006\u0002\n\u0000R\u000e\u0010\u000b\u001a\u00020\bX\u0082\u000e¢\u0006\u0002\n\u0000R\u000e\u0010\f\u001a\u00020\bX\u0082\u000e¢\u0006\u0002\n\u0000R\u000e\u0010\r\u001a\u00020\bX\u0082\u000e¢\u0006\u0002\n\u0000R\u000e\u0010\u000e\u001a\u00020\bX\u0082\u000e¢\u0006\u0002\n\u0000R\u000e\u0010\u000f\u001a\u00020\bX\u0082\u000e¢\u0006\u0002\n\u0000R\u000e\u0010\u0010\u001a\u00020\u0011X\u0082\u000e¢\u0006\u0002\n\u0000R\u000e\u0010\u0012\u001a\u00020\bX\u0082\u000e¢\u0006\u0002\n\u0000R\u000e\u0010\u0013\u001a\u00020\bX\u0082\u000e¢\u0006\u0002\n\u0000R\u000e\u0010\u0014\u001a\u00020\bX\u0082\u000e¢\u0006\u0002\n\u0000R\u000e\u0010\u0015\u001a\u00020\bX\u0082\u000e¢\u0006\u0002\n\u0000R\u0010\u0010\u0002\u001a\u0004\u0018\u00010\u0003X\u0082\u0004¢\u0006\u0002\n\u0000R\u0010\u0010\u0016\u001a\u0004\u0018\u00010\u0003X\u0082\u000e¢\u0006\u0002\n\u0000¨\u0006\u001c"}, d2 = {"Lcom/facebook/advancedcryptotransport/api/AdvancedCryptoTransportConfig$Builder;", "", "userFbid", "", "appPersistentStorePath", "echoPersistentStorePath", "(Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;)V", "enableArmadilloDebuggingLogs", "", "enableDeviceNameFixAndroid", "enableE2EEMetadataSync", "enablePushNotification", "enableStartForegroundServicesForAllPushes", "enableUseWAUploadServiceTestDomain", "isAppFullScreenBlockerEnabled", "isAppHardBlockerAfterExpirationEnabled", "keyRotationVersion", "", "shouldDisplayGroups", "shouldLogoutAfterKeyRotation", "shouldRotateKeys", "useMNSSocket", "wAUploadServiceTestDomain", "build", "Lcom/facebook/advancedcryptotransport/api/AdvancedCryptoTransportConfig;", "enableAppFullScreenBlocker", "value", "enableAppHardBlockerAfterExpiration", "fbandroid.native.advanced-crypto-transport.java.com.facebook.advancedcryptotransport.api.api"}, k = 1, mv = {1, 7, 1}, xi = 48)
    public static final class Builder {

        @Nullable
        public final String appPersistentStorePath;

        @Nullable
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

        @Nullable
        public final String userFbid;

        @Nullable
        public String wAUploadServiceTestDomain;

        @NotNull
        public final AdvancedCryptoTransportConfig build() {
            return new AdvancedCryptoTransportConfig(this.userFbid, this.appPersistentStorePath, this.echoPersistentStorePath, this.enableStartForegroundServicesForAllPushes, this.enableDeviceNameFixAndroid, this.enableUseWAUploadServiceTestDomain, this.wAUploadServiceTestDomain, this.shouldRotateKeys, this.shouldLogoutAfterKeyRotation, this.keyRotationVersion, this.shouldDisplayGroups, this.enableE2EEMetadataSync, this.enableArmadilloDebuggingLogs, this.useMNSSocket, this.isAppFullScreenBlockerEnabled, this.isAppHardBlockerAfterExpirationEnabled, this.enablePushNotification);
        }

        @NotNull
        public final Builder enableAppFullScreenBlocker(boolean value) {
            this.isAppFullScreenBlockerEnabled = value;
            return this;
        }

        @NotNull
        public final Builder enableAppHardBlockerAfterExpiration(boolean value) {
            this.isAppHardBlockerAfterExpirationEnabled = value;
            return this;
        }

        @NotNull
        public final Builder enableArmadilloDebuggingLogs(boolean value) {
            this.enableArmadilloDebuggingLogs = value;
            return this;
        }

        @NotNull
        public final Builder enableDeviceNameFixAndroid(boolean value) {
            this.enableDeviceNameFixAndroid = value;
            return this;
        }

        @NotNull
        public final Builder enableE2EEMetadataSync(boolean value) {
            this.enableE2EEMetadataSync = value;
            return this;
        }

        @NotNull
        public final Builder enablePushNotification(boolean value) {
            this.enablePushNotification = value;
            return this;
        }

        @NotNull
        public final Builder enableStartForegroundServicesForAllPushes(boolean value) {
            this.enableStartForegroundServicesForAllPushes = value;
            return this;
        }

        @NotNull
        public final Builder enableUseWAUploadServiceTestDomain(boolean value) {
            this.enableUseWAUploadServiceTestDomain = value;
            return this;
        }

        @NotNull
        public final Builder keyRotationVersion(int value) {
            this.keyRotationVersion = value;
            return this;
        }

        @NotNull
        public final Builder shouldDisplayGroups(boolean value) {
            this.shouldDisplayGroups = value;
            return this;
        }

        @NotNull
        public final Builder shouldLogoutAfterKeyRotation(boolean value) {
            this.shouldLogoutAfterKeyRotation = value;
            return this;
        }

        @NotNull
        public final Builder shouldRotateKeys(boolean value) {
            this.shouldRotateKeys = value;
            return this;
        }

        @NotNull
        public final Builder useMNSSocket(boolean value) {
            this.useMNSSocket = value;
            return this;
        }

        @NotNull
        public final Builder wAUploadServiceTestDomain(@Nullable String value) {
            this.wAUploadServiceTestDomain = value;
            return this;
        }

        public Builder(@Nullable String str, @Nullable String str2, @Nullable String str3) {
            this.userFbid = str;
            this.appPersistentStorePath = str2;
            this.echoPersistentStorePath = str3;
        }
    }

    @Nullable
    public final String getAppPersistentStorePath() {
        return this.appPersistentStorePath;
    }

    @Nullable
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

    @Nullable
    public final String getUserFbid() {
        return this.userFbid;
    }

    @Nullable
    public final String getWAUploadServiceTestDomain() {
        return this.wAUploadServiceTestDomain;
    }

    /* renamed from: isAppFullScreenBlockerEnabled, reason: from getter */
    public final boolean getIsAppFullScreenBlockerEnabled() {
        return this.isAppFullScreenBlockerEnabled;
    }

    /* renamed from: isAppHardBlockerAfterExpirationEnabled, reason: from getter */
    public final boolean getIsAppHardBlockerAfterExpirationEnabled() {
        return this.isAppHardBlockerAfterExpirationEnabled;
    }

    public AdvancedCryptoTransportConfig(@Nullable String str, @Nullable String str2, @Nullable String str3, boolean z, boolean z2, boolean z3, @Nullable String str4, boolean z4, boolean z5, int i, boolean z6, boolean z7, boolean z8, boolean z9, boolean z10, boolean z11, boolean z12) {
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
