package com.facebook.video.common.livestreaming.protocol;

import com.facebook.common.json.FbSerializerProvider;
import com.fasterxml.jackson.databind.JsonSerializer;

/* loaded from: classes.dex */
public class VideoBroadcastAudioStreamingConfigSerializer extends JsonSerializer<VideoBroadcastAudioStreamingConfig> {
    static {
        FbSerializerProvider.addSerializerToCache(VideoBroadcastAudioStreamingConfig.class, new VideoBroadcastAudioStreamingConfigSerializer());
    }
}
