package com.facebook.videolite.uploader;

import java.util.Map;

/* loaded from: classes.dex */
public interface ResponseHandler {
    void onCompletion(String str, int i, Map<String, String> map);

    void onFailure(Exception exc, boolean z, int i, Map<String, String> map);
}
