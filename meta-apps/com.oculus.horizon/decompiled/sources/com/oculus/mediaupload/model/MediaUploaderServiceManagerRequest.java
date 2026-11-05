package com.oculus.mediaupload.model;

import com.oculus.mediaupload.model.MediaUploaderRequest;
import java.util.Locale;
import javax.annotation.Nullable;

/* loaded from: classes2.dex */
public class MediaUploaderServiceManagerRequest {

    @Nullable
    public final String mediaId;
    public final MediaUploaderRequest request;
    public final Type type;

    @Nullable
    public final UploadPhase uploadPhase;

    @Nullable
    public final String uploadSessionId;

    public enum Type {
        UPLOAD,
        CHUNKED_UPLOAD
    }

    public enum UploadPhase {
        START,
        TRANSFER,
        FINISH
    }

    /* renamed from: com.oculus.mediaupload.model.MediaUploaderServiceManagerRequest$1, reason: invalid class name */
    public static /* synthetic */ class AnonymousClass1 {
        public static final /* synthetic */ int[] $SwitchMap$com$oculus$mediaupload$model$MediaUploaderRequest$Type;

        static {
            int[] iArr = new int[MediaUploaderRequest.Type.values().length];
            $SwitchMap$com$oculus$mediaupload$model$MediaUploaderRequest$Type = iArr;
            try {
                iArr[MediaUploaderRequest.Type.UPLOAD_SCREENSHOT_TO_FACEBOOK.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                iArr[MediaUploaderRequest.Type.UPLOAD_SCREENSHOT_TO_OCULUS.ordinal()] = 2;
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
        }
    }

    public final String toString() {
        Locale locale = Locale.US;
        Object[] objArr = new Object[5];
        objArr[0] = "MediaUploaderServiceManagerRequest";
        objArr[1] = this.type.name();
        UploadPhase uploadPhase = this.uploadPhase;
        if (uploadPhase == null) {
            uploadPhase = null;
        }
        objArr[2] = uploadPhase;
        objArr[3] = this.uploadSessionId;
        objArr[4] = this.mediaId;
        return String.format(locale, "%s[%s, upload_phase = %s, upload_session_id = %s, media_id = %s]", objArr);
    }

    public MediaUploaderServiceManagerRequest(MediaUploaderRequest mediaUploaderRequest, Type type, @Nullable UploadPhase uploadPhase, @Nullable String str, @Nullable String str2) {
        this.request = mediaUploaderRequest;
        this.type = type;
        this.uploadPhase = uploadPhase;
        this.uploadSessionId = str;
        this.mediaId = str2;
    }
}
