package com.oculus.mediaupload;

import com.facebook.ultralight.Dependencies;
import com.facebook.ultralight.Inject;
import com.oculus.mediaupload.api.FacebookShareMethods;
import com.oculus.mediaupload.api.OculusShareMethods;
import com.oculus.mediaupload.logging.UploadEventFactory;
import com.oculus.mediaupload.model.MediaUploaderRequest;
import com.oculus.mediaupload.model.MediaUploaderServiceManagerRequest;
import kotlin.AnonymousClass123;
import kotlin.C08520qb;
import kotlin.C0Tp;
import kotlin.InterfaceC04230eN;
import kotlin.InterfaceC04240eO;

@Dependencies({})
/* loaded from: classes2.dex */
public class MediaUploaderServiceManager {
    public static final String TAG = "MediaUploaderServiceManager";
    public C0Tp _UL_mInjectionContext;
    public final InterfaceC04230eN<FacebookMediaUploaderServiceManager> mFacebookMediaUploaderServiceManager;
    public final InterfaceC04230eN<FacebookShareMethods> mFacebookShareMethods;
    public final InterfaceC04230eN<OculusMediaUploaderServiceManager> mOculusMediaUploaderServiceManager;
    public final InterfaceC04230eN<OculusShareMethods> mOculusShareMethods;
    public final InterfaceC04230eN<UploadEventFactory> mUploadEventFactory;

    /* renamed from: com.oculus.mediaupload.MediaUploaderServiceManager$1, reason: invalid class name */
    public static /* synthetic */ class AnonymousClass1 {
        public static final /* synthetic */ int[] $SwitchMap$com$oculus$mediaupload$model$MediaUploaderRequest$Type;
        public static final /* synthetic */ int[] $SwitchMap$com$oculus$mediaupload$model$MediaUploaderServiceManagerRequest$Type;

        static {
            int[] iArr = new int[MediaUploaderRequest.Type.values().length];
            $SwitchMap$com$oculus$mediaupload$model$MediaUploaderRequest$Type = iArr;
            try {
                iArr[MediaUploaderRequest.Type.UPLOAD_SCREENSHOT_TO_OCULUS.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                iArr[MediaUploaderRequest.Type.UPLOAD_SCREENSHOT_TO_FACEBOOK.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
            try {
                iArr[MediaUploaderRequest.Type.UPLOAD_VIDEOSHOT_TO_FACEBOOK.ordinal()] = 3;
            } catch (NoSuchFieldError unused3) {
            }
            try {
                iArr[MediaUploaderRequest.Type.UPLOAD_VIDEOSHOT_TO_OCULUS.ordinal()] = 4;
            } catch (NoSuchFieldError unused4) {
            }
            int[] iArr2 = new int[MediaUploaderServiceManagerRequest.Type.values().length];
            $SwitchMap$com$oculus$mediaupload$model$MediaUploaderServiceManagerRequest$Type = iArr2;
            try {
                iArr2[MediaUploaderServiceManagerRequest.Type.UPLOAD.ordinal()] = 1;
            } catch (NoSuchFieldError unused5) {
            }
            try {
                iArr2[MediaUploaderServiceManagerRequest.Type.CHUNKED_UPLOAD.ordinal()] = 2;
            } catch (NoSuchFieldError unused6) {
            }
        }
    }

    @Inject
    public MediaUploaderServiceManager(InterfaceC04240eO interfaceC04240eO) {
        this.mFacebookMediaUploaderServiceManager = C08520qb.A0O(this._UL_mInjectionContext, AnonymousClass123.A6C);
        this.mOculusMediaUploaderServiceManager = C08520qb.A0O(this._UL_mInjectionContext, AnonymousClass123.A48);
        this.mFacebookShareMethods = C08520qb.A0O(this._UL_mInjectionContext, AnonymousClass123.A0j);
        this.mOculusShareMethods = C08520qb.A0O(this._UL_mInjectionContext, AnonymousClass123.A2t);
        this.mUploadEventFactory = C08520qb.A0O(this._UL_mInjectionContext, AnonymousClass123.A38);
        this._UL_mInjectionContext = C08520qb.A0N(interfaceC04240eO);
    }
}
