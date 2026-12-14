package com.facebook.fbuploader;

import java.util.Map;

/* loaded from: classes.dex */
public interface EventLogger {
    void logEvent(String str, Map<String, String> map);

    long now();
}
