package com.oculus.mediaupload.logging;

import com.oculus.logging.utils.EventManager;
import com.oculus.mediaupload.model.FacebookShareRequest;
import com.oculus.mediaupload.model.MediaUploaderResult;
import javax.annotation.Nullable;

/* loaded from: classes2.dex */
public class VideoUploadFBFailedEvent extends UploadEvent {
    public MediaUploaderResult.MediaUploaderRequestError mError;

    @Nullable
    public Exception mException;

    @Nullable
    public FacebookShareRequest.FacebookShareType mFacebookShareType;
    public long mFileSize;

    public VideoUploadFBFailedEvent(EventManager eventManager, MediaUploaderResult.MediaUploaderRequestError mediaUploaderRequestError) {
        super(eventManager);
        this.mFileSize = 0L;
        this.mFacebookShareType = null;
        this.mError = mediaUploaderRequestError;
        this.mException = null;
    }

    public VideoUploadFBFailedEvent(EventManager eventManager, FacebookShareRequest.FacebookShareType facebookShareType, MediaUploaderResult.MediaUploaderRequestError mediaUploaderRequestError, long j) {
        super(eventManager);
        this.mFileSize = j;
        this.mFacebookShareType = facebookShareType;
        this.mError = mediaUploaderRequestError;
        this.mException = null;
    }

    public VideoUploadFBFailedEvent(EventManager eventManager, FacebookShareRequest.FacebookShareType facebookShareType, MediaUploaderResult.MediaUploaderRequestError mediaUploaderRequestError, Exception exc, long j) {
        super(eventManager);
        this.mFileSize = j;
        this.mFacebookShareType = facebookShareType;
        this.mError = mediaUploaderRequestError;
        this.mException = exc;
    }
}
