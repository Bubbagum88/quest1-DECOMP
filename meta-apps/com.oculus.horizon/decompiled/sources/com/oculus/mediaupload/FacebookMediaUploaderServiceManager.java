package com.oculus.mediaupload;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.ultralight.Dependencies;
import com.facebook.ultralight.Inject;
import com.oculus.deviceconfigclient.DeviceConfigClient;
import com.oculus.mediaupload.api.FacebookShareMethods;
import com.oculus.mediaupload.api.MediaUploaderMetadataHelper;
import com.oculus.mediaupload.logging.ScreenshotUploadFBFailedEvent;
import com.oculus.mediaupload.logging.UploadEventFactory;
import com.oculus.mediaupload.logging.VideoUploadFBFailedEvent;
import com.oculus.mediaupload.model.FacebookShareRequest;
import com.oculus.mediaupload.model.MediaUploaderResult;
import com.oculus.mediaupload.model.MediaUploaderServiceManagerRequest;
import com.oculus.mediaupload.model.MediaUploaderServiceManagerResult;
import com.oculus.mediaupload.model.NotificationRequest;
import javax.annotation.Nullable;
import kotlin.AnonymousClass123;
import kotlin.C08520qb;
import kotlin.C08530qc;
import kotlin.C08540qd;
import kotlin.C0Tp;
import kotlin.InterfaceC04230eN;
import kotlin.InterfaceC04240eO;

@Dependencies({})
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class FacebookMediaUploaderServiceManager {
    public static final String TAG = "FacebookMediaUploaderServiceManager";
    public C0Tp _UL_mInjectionContext;
    public final InterfaceC04230eN<DeviceConfigClient> mDeviceConfigClient;
    public final InterfaceC04230eN<FacebookShareMethods> mFacebookShareMethods;
    public final InterfaceC04230eN<MediaUploaderMetadataHelper> mMediaUploaderMetadataHelper;
    public final InterfaceC04230eN<UploadEventFactory> mUploadEventFactory;

    /* renamed from: com.oculus.mediaupload.FacebookMediaUploaderServiceManager$1, reason: invalid class name */
    public static /* synthetic */ class AnonymousClass1 {
        public static final /* synthetic */ int[] $SwitchMap$com$oculus$mediaupload$model$FacebookShareRequest$FacebookShareType;
        public static final /* synthetic */ int[] $SwitchMap$com$oculus$mediaupload$model$MediaUploaderServiceManagerRequest$UploadPhase;

        static {
            int[] iArr = new int[FacebookShareRequest.FacebookShareType.values().length];
            $SwitchMap$com$oculus$mediaupload$model$FacebookShareRequest$FacebookShareType = iArr;
            try {
                iArr[FacebookShareRequest.FacebookShareType.MESSENGER_THREAD.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                iArr[FacebookShareRequest.FacebookShareType.TIMELINE.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
            try {
                iArr[FacebookShareRequest.FacebookShareType.GROUP.ordinal()] = 3;
            } catch (NoSuchFieldError unused3) {
            }
            try {
                iArr[FacebookShareRequest.FacebookShareType.STORY.ordinal()] = 4;
            } catch (NoSuchFieldError unused4) {
            }
            try {
                iArr[FacebookShareRequest.FacebookShareType.SYNC.ordinal()] = 5;
            } catch (NoSuchFieldError unused5) {
            }
            int[] iArr2 = new int[MediaUploaderServiceManagerRequest.UploadPhase.values().length];
            $SwitchMap$com$oculus$mediaupload$model$MediaUploaderServiceManagerRequest$UploadPhase = iArr2;
            try {
                iArr2[MediaUploaderServiceManagerRequest.UploadPhase.START.ordinal()] = 1;
            } catch (NoSuchFieldError unused6) {
            }
            try {
                iArr2[MediaUploaderServiceManagerRequest.UploadPhase.FINISH.ordinal()] = 2;
            } catch (NoSuchFieldError unused7) {
            }
            try {
                iArr2[MediaUploaderServiceManagerRequest.UploadPhase.TRANSFER.ordinal()] = 3;
            } catch (NoSuchFieldError unused8) {
            }
        }
    }

    public static MediaUploaderServiceManagerResult A03(FacebookMediaUploaderServiceManager facebookMediaUploaderServiceManager, FacebookShareRequest.FacebookShareType facebookShareType, MediaUploaderResult.MediaUploaderRequestError mediaUploaderRequestError, Exception exc, long j) {
        new VideoUploadFBFailedEvent(C08540qd.A0Y(facebookMediaUploaderServiceManager.mUploadEventFactory.get()), facebookShareType, mediaUploaderRequestError, exc, j).A00();
        return C08530qc.A0b(mediaUploaderRequestError, facebookShareType == FacebookShareRequest.FacebookShareType.MESSENGER_THREAD ? NotificationRequest.Type.MESSENGER_VIDEO_UPLOAD_FAILURE : NotificationRequest.Type.FACEBOOK_VIDEO_UPLOAD_FAILURE);
    }

    @Inject
    public FacebookMediaUploaderServiceManager(InterfaceC04240eO interfaceC04240eO) {
        this.mFacebookShareMethods = C08520qb.A0O(this._UL_mInjectionContext, AnonymousClass123.A0j);
        this.mDeviceConfigClient = C08520qb.A0O(this._UL_mInjectionContext, AnonymousClass123.A3n);
        this.mUploadEventFactory = C08520qb.A0O(this._UL_mInjectionContext, AnonymousClass123.A38);
        this.mMediaUploaderMetadataHelper = C08520qb.A0O(this._UL_mInjectionContext, AnonymousClass123.A3e);
        this._UL_mInjectionContext = C08520qb.A0N(interfaceC04240eO);
    }

    public static MediaUploaderServiceManagerResult A00(FacebookMediaUploaderServiceManager facebookMediaUploaderServiceManager, @Nullable FacebookShareRequest.FacebookShareType facebookShareType, MediaUploaderResult.MediaUploaderRequestError mediaUploaderRequestError) {
        new ScreenshotUploadFBFailedEvent(C08520qb.A0b(C08540qd.A0Z(facebookMediaUploaderServiceManager).mEventManager), facebookShareType, mediaUploaderRequestError).A00();
        return C08530qc.A0b(mediaUploaderRequestError, facebookShareType == FacebookShareRequest.FacebookShareType.MESSENGER_THREAD ? NotificationRequest.Type.MESSENGER_SCREENSHOT_UPLOAD_FAILURE : NotificationRequest.Type.FACEBOOK_SCREENSHOT_UPLOAD_FAILURE);
    }

    public static MediaUploaderServiceManagerResult A01(FacebookMediaUploaderServiceManager facebookMediaUploaderServiceManager, FacebookShareRequest.FacebookShareType facebookShareType, MediaUploaderResult.MediaUploaderRequestError mediaUploaderRequestError) {
        new VideoUploadFBFailedEvent(C08540qd.A0Y(C08540qd.A0Z(facebookMediaUploaderServiceManager)), facebookShareType, mediaUploaderRequestError, 0L).A00();
        return C08530qc.A0b(mediaUploaderRequestError, facebookShareType == FacebookShareRequest.FacebookShareType.MESSENGER_THREAD ? NotificationRequest.Type.MESSENGER_VIDEO_UPLOAD_FAILURE : NotificationRequest.Type.FACEBOOK_VIDEO_UPLOAD_FAILURE);
    }

    public static MediaUploaderServiceManagerResult A02(FacebookMediaUploaderServiceManager facebookMediaUploaderServiceManager, FacebookShareRequest.FacebookShareType facebookShareType, MediaUploaderResult.MediaUploaderRequestError mediaUploaderRequestError, long j) {
        new VideoUploadFBFailedEvent(C08540qd.A0Y(C08540qd.A0Z(facebookMediaUploaderServiceManager)), facebookShareType, mediaUploaderRequestError, j).A00();
        return C08530qc.A0b(mediaUploaderRequestError, facebookShareType == FacebookShareRequest.FacebookShareType.MESSENGER_THREAD ? NotificationRequest.Type.MESSENGER_VIDEO_UPLOAD_FAILURE : NotificationRequest.Type.FACEBOOK_VIDEO_UPLOAD_FAILURE);
    }
}
