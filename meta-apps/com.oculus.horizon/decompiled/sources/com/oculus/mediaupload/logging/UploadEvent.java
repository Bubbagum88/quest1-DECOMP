package com.oculus.mediaupload.logging;

import com.oculus.logging.utils.EventManager;
import com.oculus.logging.utils.EventManagerImpl;
import com.oculus.mediaupload.model.FacebookShareRequest;
import kotlin.C08520qb;

/* loaded from: classes2.dex */
public abstract class UploadEvent {
    public EventManager mEventManager;

    public final void A00() {
        int i;
        String strName;
        String str;
        boolean z;
        Exception exc;
        long j;
        boolean z2 = this instanceof VideoUploadOculusSuccessEvent;
        EventManagerImpl.EventImpl eventImplA0c = C08520qb.A0c(this.mEventManager, z2 ? "oculus_oc_video_upload_success" : this instanceof VideoUploadOculusStartedEvent ? "oculus_oc_video_upload_started" : this instanceof VideoUploadOculusFailedEvent ? "oculus_oc_video_upload_failed" : this instanceof VideoUploadFBSuccessEvent ? "oculus_fb_video_upload_success" : this instanceof VideoUploadFBStartedEvent ? "oculus_fb_video_upload_started" : this instanceof VideoUploadFBFailedEvent ? "oculus_fb_video_upload_failed" : this instanceof ScreenshotUploadOculusSuccessEvent ? "oculus_oc_screenshot_upload_success" : this instanceof ScreenshotUploadFBSuccessEvent ? "oculus_fb_screenshot_upload_success" : this instanceof ScreenshotUploadFBStartedEvent ? "oculus_fb_screenshot_upload_started" : this instanceof ScreenshotUploadFBFailedEvent ? "oculus_fb_screenshot_upload_failed" : this instanceof BatchUploadStartEvent ? "oculus_oc_batch_upload_start" : "oculus_oc_batch_upload_end");
        if (!z2) {
            if (!(this instanceof VideoUploadOculusStartedEvent)) {
                if (!(this instanceof VideoUploadOculusFailedEvent)) {
                    if (this instanceof VideoUploadFBSuccessEvent) {
                        VideoUploadFBSuccessEvent videoUploadFBSuccessEvent = (VideoUploadFBSuccessEvent) this;
                        eventImplA0c.A17(UploadEventFields.FACEBOOK_REQUEST_TYPE, videoUploadFBSuccessEvent.mFacebookShareType.name());
                        eventImplA0c.A16(UploadEventFields.FILE_SIZE, videoUploadFBSuccessEvent.mFileSize);
                        strName = videoUploadFBSuccessEvent.mGameId;
                        if (strName != null) {
                            str = UploadEventFields.GAME_ID;
                            eventImplA0c.A17(str, strName);
                        }
                    } else if (this instanceof VideoUploadFBStartedEvent) {
                        VideoUploadFBStartedEvent videoUploadFBStartedEvent = (VideoUploadFBStartedEvent) this;
                        eventImplA0c.A17(UploadEventFields.FACEBOOK_REQUEST_TYPE, videoUploadFBStartedEvent.mFacebookShareType.name());
                        j = videoUploadFBStartedEvent.mFileSize;
                    } else if (this instanceof VideoUploadFBFailedEvent) {
                        VideoUploadFBFailedEvent videoUploadFBFailedEvent = (VideoUploadFBFailedEvent) this;
                        FacebookShareRequest.FacebookShareType facebookShareType = videoUploadFBFailedEvent.mFacebookShareType;
                        if (facebookShareType != null) {
                            eventImplA0c.A17(UploadEventFields.FACEBOOK_REQUEST_TYPE, facebookShareType.name());
                        }
                        long j2 = videoUploadFBFailedEvent.mFileSize;
                        if (j2 > 0) {
                            eventImplA0c.A16(UploadEventFields.FILE_SIZE, j2);
                        }
                        eventImplA0c.A17("error", videoUploadFBFailedEvent.mError.name());
                        exc = videoUploadFBFailedEvent.mException;
                    } else if (this instanceof ScreenshotUploadOculusSuccessEvent) {
                        ScreenshotUploadOculusSuccessEvent screenshotUploadOculusSuccessEvent = (ScreenshotUploadOculusSuccessEvent) this;
                        eventImplA0c.A16(UploadEventFields.FILE_SIZE, screenshotUploadOculusSuccessEvent.mFileSize);
                        strName = screenshotUploadOculusSuccessEvent.mAppId;
                    } else {
                        if (this instanceof ScreenshotUploadFBSuccessEvent) {
                            ScreenshotUploadFBSuccessEvent screenshotUploadFBSuccessEvent = (ScreenshotUploadFBSuccessEvent) this;
                            eventImplA0c.A16(UploadEventFields.FILE_SIZE, screenshotUploadFBSuccessEvent.mFileSize);
                            eventImplA0c.A17(UploadEventFields.FACEBOOK_REQUEST_TYPE, screenshotUploadFBSuccessEvent.mShareType.name());
                            String str2 = screenshotUploadFBSuccessEvent.mGameId;
                            if (str2 != null) {
                                eventImplA0c.A17(UploadEventFields.GAME_ID, str2);
                            }
                            z = screenshotUploadFBSuccessEvent.mCapturedWithShortcut;
                        } else if (this instanceof ScreenshotUploadFBStartedEvent) {
                            ScreenshotUploadFBStartedEvent screenshotUploadFBStartedEvent = (ScreenshotUploadFBStartedEvent) this;
                            eventImplA0c.A16(UploadEventFields.FILE_SIZE, screenshotUploadFBStartedEvent.mFileSize);
                            eventImplA0c.A17(UploadEventFields.FACEBOOK_REQUEST_TYPE, screenshotUploadFBStartedEvent.mShareType.name());
                            z = screenshotUploadFBStartedEvent.mCapturedWithShortcut;
                        } else if (this instanceof ScreenshotUploadFBFailedEvent) {
                            ScreenshotUploadFBFailedEvent screenshotUploadFBFailedEvent = (ScreenshotUploadFBFailedEvent) this;
                            eventImplA0c.A17("error", screenshotUploadFBFailedEvent.mError.name());
                            FacebookShareRequest.FacebookShareType facebookShareType2 = screenshotUploadFBFailedEvent.mShareType;
                            if (facebookShareType2 != null) {
                                strName = facebookShareType2.name();
                                str = UploadEventFields.FACEBOOK_REQUEST_TYPE;
                                eventImplA0c.A17(str, strName);
                            }
                        } else {
                            if (this instanceof BatchUploadStartEvent) {
                                BatchUploadStartEvent batchUploadStartEvent = (BatchUploadStartEvent) this;
                                eventImplA0c.A17(UploadEventFields.UPLOAD_TYPE, batchUploadStartEvent.mType.name());
                                i = batchUploadStartEvent.mNumItems;
                            } else {
                                BatchUploadEndEvent batchUploadEndEvent = (BatchUploadEndEvent) this;
                                eventImplA0c.A17(UploadEventFields.UPLOAD_TYPE, batchUploadEndEvent.mType.name());
                                i = batchUploadEndEvent.mNumItems;
                            }
                            eventImplA0c.A15(UploadEventFields.UPLOAD_NUM_ITEMS, i);
                        }
                        eventImplA0c.A18(UploadEventFields.CAPTURED_WITH_SHORTCUT, z);
                    }
                    eventImplA0c.A4g();
                }
                VideoUploadOculusFailedEvent videoUploadOculusFailedEvent = (VideoUploadOculusFailedEvent) this;
                long j3 = videoUploadOculusFailedEvent.mFileSize;
                if (j3 > 0) {
                    eventImplA0c.A16(UploadEventFields.FILE_SIZE, j3);
                }
                eventImplA0c.A17("error", videoUploadOculusFailedEvent.mError.name());
                exc = videoUploadOculusFailedEvent.mException;
                if (exc != null) {
                    strName = exc.toString();
                    str = UploadEventFields.EXCEPTION;
                    eventImplA0c.A17(str, strName);
                }
                eventImplA0c.A4g();
            }
            j = ((VideoUploadOculusStartedEvent) this).mFileSize;
            eventImplA0c.A16(UploadEventFields.FILE_SIZE, j);
            eventImplA0c.A4g();
        }
        VideoUploadOculusSuccessEvent videoUploadOculusSuccessEvent = (VideoUploadOculusSuccessEvent) this;
        eventImplA0c.A16(UploadEventFields.FILE_SIZE, videoUploadOculusSuccessEvent.mFileSize);
        strName = videoUploadOculusSuccessEvent.mAppId;
        if (strName != null) {
            str = "app_id";
            eventImplA0c.A17(str, strName);
        }
        eventImplA0c.A4g();
    }

    public UploadEvent(EventManager eventManager) {
        this.mEventManager = eventManager;
    }
}
