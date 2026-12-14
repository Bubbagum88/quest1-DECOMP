package com.facebook.video.common.livestreaming.protocol;

import com.facebook.common.json.FbSerializerProvider;
import com.fasterxml.jackson.databind.JsonSerializer;

/* loaded from: classes.dex */
public class VideoBroadcastLiveWithConfigSerializer extends JsonSerializer<VideoBroadcastLiveWithConfig> {
    static {
        FbSerializerProvider.addSerializerToCache(VideoBroadcastLiveWithConfig.class, new VideoBroadcastLiveWithConfigSerializer());
    }
}
