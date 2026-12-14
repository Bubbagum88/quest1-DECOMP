package com.oculus.mediaupload.model;

import com.oculus.ipc.common.ParcelableCallbackReceiver;

/* loaded from: classes.dex */
public interface MediaUploaderCallback extends ParcelableCallbackReceiver.Callback<MediaUploaderResult> {
    void onResult(MediaUploaderResult mediaUploaderResult);

    /* renamed from: com.oculus.mediaupload.model.MediaUploaderCallback$-CC, reason: invalid class name */
    public final /* synthetic */ class CC {
    }
}
