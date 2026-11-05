package com.oculus.mediaupload.logging;

import com.oculus.logging.utils.EventManager;
import com.oculus.mediaupload.model.FacebookShareRequest;
import javax.annotation.Nullable;

/* loaded from: classes2.dex */
public class VideoUploadFBSuccessEvent extends UploadEvent {
    public FacebookShareRequest.FacebookShareType mFacebookShareType;
    public long mFileSize;

    @Nullable
    public String mGameId;

    public VideoUploadFBSuccessEvent(EventManager eventManager, FacebookShareRequest.FacebookShareType facebookShareType, long j) {
        super(eventManager);
        this.mFileSize = j;
        this.mFacebookShareType = facebookShareType;
        this.mGameId = null;
    }

    public VideoUploadFBSuccessEvent(EventManager eventManager, FacebookShareRequest.FacebookShareType facebookShareType, String str, long j) {
        super(eventManager);
        this.mFileSize = j;
        this.mFacebookShareType = facebookShareType;
        this.mGameId = str;
    }
}
