package com.oculus.mediaupload;

import com.facebook.ultralight.Dependencies;
import com.facebook.ultralight.Inject;
import com.oculus.mediaupload.api.OculusShareMethods;
import com.oculus.mediaupload.logging.UploadEventFactory;
import com.oculus.mediaupload.logging.VideoUploadOculusFailedEvent;
import com.oculus.mediaupload.model.MediaUploaderResult;
import com.oculus.mediaupload.model.MediaUploaderServiceManagerRequest;
import com.oculus.mediaupload.model.MediaUploaderServiceManagerResult;
import com.oculus.mediaupload.model.NotificationRequest;
import kotlin.AnonymousClass123;
import kotlin.C08520qb;
import kotlin.C08530qc;
import kotlin.C08540qd;
import kotlin.C0Tp;
import kotlin.InterfaceC04230eN;
import kotlin.InterfaceC04240eO;

@Dependencies({})
/* loaded from: classes2.dex */
public class OculusMediaUploaderServiceManager {
    public static final String TAG = "OculusMediaUploaderServiceManager";
    public C0Tp _UL_mInjectionContext;
    public final InterfaceC04230eN<OculusShareMethods> mOculusShareMethods;
    public final InterfaceC04230eN<UploadEventFactory> mUploadEventFactory;

    /* renamed from: com.oculus.mediaupload.OculusMediaUploaderServiceManager$1, reason: invalid class name */
    public static /* synthetic */ class AnonymousClass1 {
        public static final /* synthetic */ int[] $SwitchMap$com$oculus$mediaupload$model$MediaUploaderServiceManagerRequest$UploadPhase;

        static {
            int[] iArr = new int[MediaUploaderServiceManagerRequest.UploadPhase.values().length];
            $SwitchMap$com$oculus$mediaupload$model$MediaUploaderServiceManagerRequest$UploadPhase = iArr;
            try {
                iArr[MediaUploaderServiceManagerRequest.UploadPhase.START.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                iArr[MediaUploaderServiceManagerRequest.UploadPhase.TRANSFER.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
            try {
                iArr[MediaUploaderServiceManagerRequest.UploadPhase.FINISH.ordinal()] = 3;
            } catch (NoSuchFieldError unused3) {
            }
        }
    }

    public static MediaUploaderServiceManagerResult A00(OculusMediaUploaderServiceManager oculusMediaUploaderServiceManager, MediaUploaderResult.MediaUploaderRequestError mediaUploaderRequestError) {
        new VideoUploadOculusFailedEvent(C08520qb.A0b(oculusMediaUploaderServiceManager.mUploadEventFactory.get().mEventManager), mediaUploaderRequestError).A00();
        return C08530qc.A0b(mediaUploaderRequestError, NotificationRequest.Type.OCULUS_VIDEO_UPLOAD_FAILURE);
    }

    public static MediaUploaderServiceManagerResult A01(OculusMediaUploaderServiceManager oculusMediaUploaderServiceManager, MediaUploaderResult.MediaUploaderRequestError mediaUploaderRequestError, Exception exc, long j) {
        new VideoUploadOculusFailedEvent(C08540qd.A0Y(oculusMediaUploaderServiceManager.mUploadEventFactory.get()), mediaUploaderRequestError, exc, j).A00();
        return C08530qc.A0b(mediaUploaderRequestError, NotificationRequest.Type.OCULUS_VIDEO_UPLOAD_FAILURE);
    }

    @Inject
    public OculusMediaUploaderServiceManager(InterfaceC04240eO interfaceC04240eO) {
        this.mOculusShareMethods = C08520qb.A0O(this._UL_mInjectionContext, AnonymousClass123.A2t);
        this.mUploadEventFactory = C08520qb.A0O(this._UL_mInjectionContext, AnonymousClass123.A38);
        this._UL_mInjectionContext = C08520qb.A0N(interfaceC04240eO);
    }
}
