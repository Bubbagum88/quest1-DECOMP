package com.facebook.msys.mci;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.msys.util.Provider;
import com.facebook.proguard.annotations.DoNotStrip;
import javax.annotation.Nullable;
import kotlin.AnonymousClass001;
import kotlin.C1gu;

@DoNotStrip
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class ProxyProvider {

    @DoNotStrip
    @Nullable
    public final Provider<Analytics> mAnalyticsProvider;
    public final Provider<Crypto> mCryptoProvider;
    public final Provider<ExecutionIdle> mExecutionIdleProvider;
    public final Provider<MediaTranscoder> mMediaTranscoderProvider;
    public final Provider<Settings> mSettingsProvider;
    public final Provider<UUID> mUUIDProvider;

    @DoNotStrip
    @Nullable
    public final Provider<Random> mRandomProvider = null;

    @DoNotStrip
    @Nullable
    public final Provider<Trace> mTraceProvider = null;

    @DoNotStrip
    @Nullable
    public final Provider<DeviceBackup> mDeviceBackupProvider = null;

    public ProxyProvider(Provider provider, Provider provider2, Provider provider3, Provider provider4, Provider provider5, Provider provider6) {
        this.mAnalyticsProvider = provider;
        this.mCryptoProvider = provider2;
        this.mMediaTranscoderProvider = provider4;
        this.mSettingsProvider = provider5;
        this.mUUIDProvider = provider6;
        this.mExecutionIdleProvider = provider3;
    }

    @DoNotStrip
    @Nullable
    private Analytics getAnalytics() {
        Provider<Analytics> provider = this.mAnalyticsProvider;
        if (provider != null) {
            return (Analytics) retrieveProxyOrThrow(provider);
        }
        return null;
    }

    @DoNotStrip
    private Crypto getCrypto() {
        return (Crypto) retrieveProxyOrThrow(this.mCryptoProvider);
    }

    @DoNotStrip
    @Nullable
    private DeviceBackup getDeviceBackup() {
        Provider<DeviceBackup> provider = this.mDeviceBackupProvider;
        if (provider != null) {
            return (DeviceBackup) retrieveProxyOrThrow(provider);
        }
        return null;
    }

    @DoNotStrip
    private C1gu getExecutionIdle() {
        return (C1gu) retrieveProxyOrThrow(this.mExecutionIdleProvider);
    }

    @DoNotStrip
    private MediaTranscoder getMediaTranscoder() {
        return (MediaTranscoder) retrieveProxyOrThrow(this.mMediaTranscoderProvider);
    }

    @DoNotStrip
    @Nullable
    private Random getRandom() {
        Provider<Random> provider = this.mRandomProvider;
        if (provider != null) {
            return (Random) retrieveProxyOrThrow(provider);
        }
        return null;
    }

    @DoNotStrip
    @Nullable
    private Trace getTrace() {
        Provider<Trace> provider = this.mTraceProvider;
        if (provider != null) {
            return (Trace) retrieveProxyOrThrow(provider);
        }
        return null;
    }

    @DoNotStrip
    private UUID getUUID() {
        return (UUID) retrieveProxyOrThrow(this.mUUIDProvider);
    }

    @DoNotStrip
    public Settings getSettings() {
        return (Settings) retrieveProxyOrThrow(this.mSettingsProvider);
    }

    public static <T> T retrieveProxyOrThrow(Provider<T> provider) {
        T t = provider.get();
        if (t != null) {
            return t;
        }
        throw AnonymousClass001.A0M("Msys proxy was null when provider.get called.  Please ensure that all providers given to ProxyProvider do not return null.");
    }
}
