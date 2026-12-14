package com.facebook.videolite.uploader;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.videolite.uploader.UploadSettingsRequest;
import java.util.ArrayList;
import java.util.List;
import java.util.concurrent.ExecutorService;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class UploadSettingsAsyncListener implements UploadSettingsRequest.UploadSettingsListener {
    private ExecutorService mExecutorService;
    UploadSettingsRequest.UploadSettingsListener mUploadSettingsListener;

    UploadSettingsAsyncListener(UploadSettingsRequest.UploadSettingsListener uploadSettingsListener, ExecutorService executorService) {
        this.mUploadSettingsListener = uploadSettingsListener;
        this.mExecutorService = executorService;
    }

    @Override // com.facebook.videolite.uploader.UploadSettingsRequest.UploadSettingsListener
    public final void onComplete(List<StrategyConfig> list) {
        final ArrayList arrayList = new ArrayList(list);
        this.mExecutorService.execute(new Runnable() { // from class: com.facebook.videolite.uploader.UploadSettingsAsyncListener.1
            @Override // java.lang.Runnable
            public final void run() {
                UploadSettingsAsyncListener.this.mUploadSettingsListener.onComplete(arrayList);
            }
        });
    }
}
