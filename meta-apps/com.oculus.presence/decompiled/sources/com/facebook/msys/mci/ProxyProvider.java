package com.facebook.msys.mci;

import X.AnonymousClass000;
import X.C00560fk;
import X.C0Ry;
import com.facebook.msys.util.Provider;

/* loaded from: classes.dex */
public final class ProxyProvider {
    public final Provider mAnalyticsProvider;
    public final Provider mCryptoProvider;
    public final Provider mDeviceBackupProvider;
    public final Provider mExecutionIdleProvider;
    public final Provider mMediaTranscoderProvider;
    public final Provider mRandomProvider;
    public final Provider mSettingsProvider;
    public final Provider mTraceProvider;
    public final Provider mUUIDProvider;

    public ProxyProvider(Provider provider, Provider provider2, Provider provider3, Provider provider4, Provider provider5, Provider provider6) {
        this.mAnalyticsProvider = provider;
        this.mCryptoProvider = provider2;
        this.mMediaTranscoderProvider = provider4;
        this.mSettingsProvider = provider5;
        this.mUUIDProvider = provider6;
        this.mRandomProvider = null;
        this.mTraceProvider = null;
        this.mDeviceBackupProvider = null;
        this.mExecutionIdleProvider = provider3;
    }

    private Analytics getAnalytics() {
        Provider provider = this.mAnalyticsProvider;
        if (provider != null) {
            return (Analytics) retrieveProxyOrThrow(provider);
        }
        return null;
    }

    private Crypto getCrypto() {
        return (Crypto) retrieveProxyOrThrow(this.mCryptoProvider);
    }

    private DeviceBackup getDeviceBackup() {
        Provider provider = this.mDeviceBackupProvider;
        if (provider != null) {
            return (DeviceBackup) retrieveProxyOrThrow(provider);
        }
        return null;
    }

    private C00560fk getExecutionIdle() {
        return (C00560fk) retrieveProxyOrThrow(this.mExecutionIdleProvider);
    }

    private MediaTranscoder getMediaTranscoder() {
        return (MediaTranscoder) retrieveProxyOrThrow(this.mMediaTranscoderProvider);
    }

    private Random getRandom() {
        Provider provider = this.mRandomProvider;
        if (provider != null) {
            return (Random) retrieveProxyOrThrow(provider);
        }
        return null;
    }

    private Trace getTrace() {
        Provider provider = this.mTraceProvider;
        if (provider != null) {
            return (Trace) retrieveProxyOrThrow(provider);
        }
        return null;
    }

    private UUID getUUID() {
        return (UUID) retrieveProxyOrThrow(this.mUUIDProvider);
    }

    public static C0Ry newBuilder(Provider provider, Provider provider2, Provider provider3, Provider provider4, Provider provider5) {
        return new C0Ry(provider, provider2, provider3, provider4, provider5);
    }

    public Settings getSettings() {
        return (Settings) retrieveProxyOrThrow(this.mSettingsProvider);
    }

    public static Object retrieveProxyOrThrow(Provider provider) {
        Object obj = provider.get();
        if (obj != null) {
            return obj;
        }
        throw AnonymousClass000.A0X("Msys proxy was null when provider.get called.  Please ensure that all providers given to ProxyProvider do not return null.");
    }

    public ProxyProvider(C0Ry c0Ry) {
        this.mAnalyticsProvider = null;
        this.mCryptoProvider = c0Ry.A00;
        this.mMediaTranscoderProvider = c0Ry.A02;
        this.mSettingsProvider = c0Ry.A03;
        this.mUUIDProvider = c0Ry.A04;
        this.mRandomProvider = null;
        this.mTraceProvider = null;
        this.mDeviceBackupProvider = null;
        this.mExecutionIdleProvider = c0Ry.A01;
    }
}
