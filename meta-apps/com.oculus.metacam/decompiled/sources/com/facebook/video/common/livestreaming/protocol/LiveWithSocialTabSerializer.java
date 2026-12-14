package com.facebook.video.common.livestreaming.protocol;

import com.facebook.common.json.FbSerializerProvider;
import com.fasterxml.jackson.databind.JsonSerializer;

/* loaded from: classes.dex */
public class LiveWithSocialTabSerializer extends JsonSerializer<LiveWithSocialTab> {
    static {
        FbSerializerProvider.addSerializerToCache(LiveWithSocialTab.class, new LiveWithSocialTabSerializer());
    }
}
