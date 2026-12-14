package com.facebook.fbuploader;

import java.util.Map;

/* loaded from: classes.dex */
public interface UploadListener extends Listener {
    void onBytesUploaded(long j);

    void onFailRequest(long j, String str, Exception exc, boolean z, String str2, int i, Map<String, String> map);

    void onFinishFetchOffsetGetRequest(String str, Map<String, String> map);

    void onFinishPostRequest(String str, boolean z, Map<String, String> map);

    void onSendBytesUsingPostRequest(long j, boolean z);

    void onSendFetchOffsetGetRequest(String str, Map<String, String> map);
}
