package com.oculus.mediaupload.logging;

import com.oculus.logging.utils.EventManager;
import com.oculus.mediaupload.model.FacebookShareRequest;

/* loaded from: classes2.dex */
public class ScreenshotUploadFBStartedEvent extends UploadEvent {
    public boolean mCapturedWithShortcut;
    public long mFileSize;
    public FacebookShareRequest.FacebookShareType mShareType;

    public ScreenshotUploadFBStartedEvent(EventManager eventManager, FacebookShareRequest.FacebookShareType facebookShareType, long j, boolean z) {
        super(eventManager);
        this.mFileSize = j;
        this.mShareType = facebookShareType;
        this.mCapturedWithShortcut = z;
    }
}
