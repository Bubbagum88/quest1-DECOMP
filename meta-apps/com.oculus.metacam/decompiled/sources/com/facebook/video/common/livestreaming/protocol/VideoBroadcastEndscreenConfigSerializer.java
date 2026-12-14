package com.facebook.video.common.livestreaming.protocol;

import com.facebook.common.json.FbSerializerProvider;
import com.fasterxml.jackson.databind.JsonSerializer;

/* loaded from: classes.dex */
public class VideoBroadcastEndscreenConfigSerializer extends JsonSerializer<VideoBroadcastEndscreenConfig> {
    static {
        FbSerializerProvider.addSerializerToCache(VideoBroadcastEndscreenConfig.class, new VideoBroadcastEndscreenConfigSerializer());
    }
}
