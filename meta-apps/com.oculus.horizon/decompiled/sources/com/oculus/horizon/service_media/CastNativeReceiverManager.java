package com.oculus.horizon.service_media;

import com.oculus.horizon.cast.VideoSpec;
import com.oculus.horizon.platformplugin.PlatformPluginManager;
import com.oculus.horizon.service_media.AbstractLiveStreamingManager;
import com.oculus.horizon.service_media.vrcast.VrCastManager;
import javax.annotation.Nullable;

/* loaded from: classes2.dex */
public class CastNativeReceiverManager extends AbstractLiveStreamingManager {
    public final String mEndpoint;
    public final VideoSpec mVideoSpec;

    @Nullable
    public final VrCastManager mVrCastManager;

    public CastNativeReceiverManager(VideoSpec videoSpec, PlatformPluginManager platformPluginManager, VrCastManager vrCastManager, @Nullable String str) {
        super(platformPluginManager, AbstractLiveStreamingManager.StreamingType.CAST);
        this.mEndpoint = str;
        this.mVideoSpec = videoSpec;
        this.mVrCastManager = vrCastManager;
    }
}
