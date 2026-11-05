package com.facebook.fresco.vito.core;

import kotlin.Metadata;

/* compiled from: FrescoVitoConfig.kt */
@Metadata
/* loaded from: classes.dex */
public interface FrescoVitoConfig {
    boolean fastPathForEmptyRequests();

    boolean onlyStopAnimationWhenAutoPlayEnabled();

    boolean stopAnimationInOnRelease();

    boolean submitFetchOnBgThread();

    boolean useNewReleaseCallback();

    boolean useSmartPropertyDiffing();
}
