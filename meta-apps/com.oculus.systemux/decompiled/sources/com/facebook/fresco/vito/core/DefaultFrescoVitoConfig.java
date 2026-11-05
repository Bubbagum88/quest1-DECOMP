package com.facebook.fresco.vito.core;

import kotlin.Metadata;
import kotlin.jvm.JvmOverloads;
import kotlin.jvm.internal.DefaultConstructorMarker;
import kotlin.jvm.internal.Intrinsics;
import org.jetbrains.annotations.NotNull;

/* compiled from: DefaultFrescoVitoConfig.kt */
@Metadata
/* loaded from: classes.dex */
public class DefaultFrescoVitoConfig implements FrescoVitoConfig {

    @NotNull
    private final PrefetchConfig prefetchConfig;

    /* compiled from: DefaultFrescoVitoConfig.kt */
    @Metadata
    public static class DefaultPrefetchConfig implements PrefetchConfig {
    }

    /* JADX WARN: Multi-variable type inference failed */
    @JvmOverloads
    public DefaultFrescoVitoConfig() {
        this(null, 1, 0 == true ? 1 : 0);
    }

    @Override // com.facebook.fresco.vito.core.FrescoVitoConfig
    public boolean fastPathForEmptyRequests() {
        return false;
    }

    @Override // com.facebook.fresco.vito.core.FrescoVitoConfig
    public boolean onlyStopAnimationWhenAutoPlayEnabled() {
        return true;
    }

    @Override // com.facebook.fresco.vito.core.FrescoVitoConfig
    public boolean stopAnimationInOnRelease() {
        return false;
    }

    @Override // com.facebook.fresco.vito.core.FrescoVitoConfig
    public boolean submitFetchOnBgThread() {
        return true;
    }

    @Override // com.facebook.fresco.vito.core.FrescoVitoConfig
    public boolean useNewReleaseCallback() {
        return false;
    }

    @Override // com.facebook.fresco.vito.core.FrescoVitoConfig
    public boolean useSmartPropertyDiffing() {
        return false;
    }

    @JvmOverloads
    public DefaultFrescoVitoConfig(@NotNull PrefetchConfig prefetchConfig) {
        Intrinsics.checkNotNullParameter(prefetchConfig, "prefetchConfig");
        this.prefetchConfig = prefetchConfig;
    }

    public /* synthetic */ DefaultFrescoVitoConfig(DefaultPrefetchConfig defaultPrefetchConfig, int i, DefaultConstructorMarker defaultConstructorMarker) {
        this((i & 1) != 0 ? new DefaultPrefetchConfig() : defaultPrefetchConfig);
    }
}
