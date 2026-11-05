package com.oculus.horizon.service_media;

import android.os.Bundle;
import com.oculus.horizon.platformplugin.PlatformPluginManager;
import kotlin.AnonymousClass000;

/* loaded from: classes2.dex */
public abstract class AbstractLiveStreamingManager {
    public boolean mIsInitialized;
    public boolean mIsLivestreaming;
    public boolean mIsPaused;
    public final PlatformPluginManager mPlatformPluginManager;
    public final StreamingType mStreamingType;

    public enum StreamingType {
        FACEBOOK(1),
        CAST(2);

        public final int mVal;

        StreamingType(int i) {
            this.mVal = i;
        }
    }

    public AbstractLiveStreamingManager(PlatformPluginManager platformPluginManager, StreamingType streamingType) {
        this.mStreamingType = streamingType;
        this.mPlatformPluginManager = platformPluginManager;
    }

    public static Bundle A00(LivestreamStartStatus livestreamStartStatus) {
        Bundle bundleA06 = AnonymousClass000.A06();
        bundleA06.putInt("streaming_result", livestreamStartStatus.getValue());
        bundleA06.putString("streaming_result_string", livestreamStartStatus.toString());
        return bundleA06;
    }
}
