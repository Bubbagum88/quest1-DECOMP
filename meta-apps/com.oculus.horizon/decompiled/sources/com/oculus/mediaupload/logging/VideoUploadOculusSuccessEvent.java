package com.oculus.mediaupload.logging;

import com.oculus.logging.utils.EventManager;
import javax.annotation.Nullable;

/* loaded from: classes2.dex */
public class VideoUploadOculusSuccessEvent extends UploadEvent {

    @Nullable
    public String mAppId;
    public long mFileSize;

    public VideoUploadOculusSuccessEvent(EventManager eventManager, long j) {
        super(eventManager);
        this.mFileSize = j;
        this.mAppId = null;
    }
}
