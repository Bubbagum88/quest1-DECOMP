package com.facebook.video.common.livestreaming.protocol;

import com.facebook.common.json.FbSerializerProvider;
import com.fasterxml.jackson.databind.JsonSerializer;

/* loaded from: classes.dex */
public class VideoBroadcastLiveOnlineEventConfigSerializer extends JsonSerializer<VideoBroadcastLiveOnlineEventConfig> {
    static {
        FbSerializerProvider.addSerializerToCache(VideoBroadcastLiveOnlineEventConfig.class, new VideoBroadcastLiveOnlineEventConfigSerializer());
    }
}
