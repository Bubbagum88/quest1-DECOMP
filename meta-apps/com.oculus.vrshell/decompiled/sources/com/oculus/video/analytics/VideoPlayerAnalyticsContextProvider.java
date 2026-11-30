package com.oculus.video.analytics;

import java.util.Map;

/* loaded from: classes.dex */
public interface VideoPlayerAnalyticsContextProvider {
    void addCommonAnnotations(long j, Map<String, String> map);

    Map<String, String> getCommonAnnotations(long j);
}
