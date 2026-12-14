package com.facebook.video.common.livestreaming.protocol;

import com.facebook.common.json.FbSerializerProvider;
import com.fasterxml.jackson.databind.JsonSerializer;

/* loaded from: classes.dex */
public class VideoBroadcastLiveTraceConfigSerializer extends JsonSerializer<VideoBroadcastLiveTraceConfig> {
    static {
        FbSerializerProvider.addSerializerToCache(VideoBroadcastLiveTraceConfig.class, new VideoBroadcastLiveTraceConfigSerializer());
    }
}
