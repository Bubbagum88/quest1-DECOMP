package com.oculus.mediaupload.logging;

import com.oculus.logging.utils.EventManager;
import com.oculus.mediaupload.model.FacebookShareRequest;
import javax.annotation.Nullable;

/* loaded from: classes2.dex */
public class ScreenshotUploadFBSuccessEvent extends UploadEvent {
    public boolean mCapturedWithShortcut;
    public long mFileSize;

    @Nullable
    public String mGameId;
    public FacebookShareRequest.FacebookShareType mShareType;

    public ScreenshotUploadFBSuccessEvent(EventManager eventManager, FacebookShareRequest.FacebookShareType facebookShareType, String str, long j, boolean z) {
        super(eventManager);
        this.mFileSize = j;
        this.mShareType = facebookShareType;
        this.mGameId = str;
        this.mCapturedWithShortcut = z;
    }

    public ScreenshotUploadFBSuccessEvent(EventManager eventManager, FacebookShareRequest.FacebookShareType facebookShareType, long j, boolean z) {
        super(eventManager);
        this.mFileSize = j;
        this.mShareType = facebookShareType;
        this.mCapturedWithShortcut = z;
    }
}
