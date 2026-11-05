package com.oculus.mediaupload.model;

import android.os.Parcel;
import android.os.Parcelable;
import java.util.Locale;
import javax.annotation.Nullable;

/* loaded from: classes2.dex */
public class MediaUploaderRequest implements Parcelable {
    public static final Parcelable.Creator<MediaUploaderRequest> CREATOR = new Parcelable.Creator<MediaUploaderRequest>() { // from class: com.oculus.mediaupload.model.MediaUploaderRequest.1
        /* JADX WARN: Can't rename method to resolve collision */
        @Override // android.os.Parcelable.Creator
        public MediaUploaderRequest createFromParcel(Parcel parcel) {
            return new MediaUploaderRequest(parcel);
        }

        /* JADX WARN: Can't rename method to resolve collision */
        @Override // android.os.Parcelable.Creator
        public MediaUploaderRequest[] newArray(int i) {
            return new MediaUploaderRequest[i];
        }
    };

    @Nullable
    public final String accessToken;

    @Nullable
    public final String description;

    @Nullable
    public final FacebookShareRequest facebookShareRequest;

    @Nullable
    public final String mediaName;

    @Nullable
    public final String mediaUrl;

    @Nullable
    public final OCChatsShareRequest ocChatsShareRequest;
    public final Type type;

    @Nullable
    public final String uploadFailedErrorMessage;

    public enum Type {
        UPLOAD_SCREENSHOT_TO_OCULUS,
        UPLOAD_VIDEOSHOT_TO_OCULUS,
        UPLOAD_SCREENSHOT_TO_FACEBOOK,
        UPLOAD_VIDEOSHOT_TO_FACEBOOK,
        SHARE_SCREENSHOT_TO_FACEBOOK,
        SHARE_VIDEOSHOT_TO_FACEBOOK
    }

    @Override // android.os.Parcelable
    public int describeContents() {
        return 0;
    }

    public static MediaUploaderRequest forUploadScreenshotToOCChat(String str, OCChatsShareRequest oCChatsShareRequest, String str2, String str3) {
        return new MediaUploaderRequest(Type.UPLOAD_SCREENSHOT_TO_OCULUS, str, null, null, str2, str3, null, oCChatsShareRequest);
    }

    public static MediaUploaderRequest forUploadScreenshotToOculus(String str) {
        return new MediaUploaderRequest(Type.UPLOAD_SCREENSHOT_TO_OCULUS, str, null, null, null, null, null, null);
    }

    public static MediaUploaderRequest forUploadVideoshotToOculus(String str) {
        return new MediaUploaderRequest(Type.UPLOAD_VIDEOSHOT_TO_OCULUS, str, null, null, null, null, null, null);
    }

    public static MediaUploaderRequest forUploadScreenshotToFacebook(String str, FacebookShareRequest facebookShareRequest, String str2, String str3) {
        return new MediaUploaderRequest(Type.UPLOAD_SCREENSHOT_TO_FACEBOOK, str, facebookShareRequest, null, str2, str3, null, null);
    }

    public static MediaUploaderRequest forUploadVideoshotToFacebook(String str, FacebookShareRequest facebookShareRequest, String str2, String str3) {
        return new MediaUploaderRequest(Type.UPLOAD_VIDEOSHOT_TO_FACEBOOK, str, facebookShareRequest, null, str2, str3, null, null);
    }

    public static MediaUploaderRequest forUploadScreenshotToFacebook(String str, FacebookShareRequest facebookShareRequest, String str2, String str3, String str4) {
        return new MediaUploaderRequest(Type.UPLOAD_SCREENSHOT_TO_FACEBOOK, str, facebookShareRequest, null, str2, str3, str4, null);
    }

    public static MediaUploaderRequest forUploadVideoshotToFacebook(String str, FacebookShareRequest facebookShareRequest, String str2, String str3, String str4) {
        return new MediaUploaderRequest(Type.UPLOAD_VIDEOSHOT_TO_FACEBOOK, str, facebookShareRequest, null, str2, str3, str4, null);
    }

    public static MediaUploaderRequest forShareScreenshotToFacebook(String str, String str2, FacebookShareRequest facebookShareRequest, String str3) {
        return new MediaUploaderRequest(Type.SHARE_SCREENSHOT_TO_FACEBOOK, null, facebookShareRequest, str3, str, str2, null, null);
    }

    public static MediaUploaderRequest forShareVideoshotToFacebook(String str, String str2, FacebookShareRequest facebookShareRequest, String str3) {
        return new MediaUploaderRequest(Type.SHARE_VIDEOSHOT_TO_FACEBOOK, null, facebookShareRequest, str3, str, str2, null, null);
    }

    public static MediaUploaderRequest forSyncVideoshotToFacebook(String str) {
        return new MediaUploaderRequest(Type.UPLOAD_VIDEOSHOT_TO_FACEBOOK, str, FacebookShareRequest.forSync(), null, null, null, null, null);
    }

    public static MediaUploaderRequest forSyncScreenshotToFacebook(String str) {
        return new MediaUploaderRequest(Type.UPLOAD_SCREENSHOT_TO_FACEBOOK, str, FacebookShareRequest.forSync(), null, null, null, null, null);
    }

    public static MediaUploaderRequest forMediaUploaderRequestWithAccessToken(MediaUploaderRequest mediaUploaderRequest, String str) {
        return new MediaUploaderRequest(mediaUploaderRequest.type, mediaUploaderRequest.mediaName, mediaUploaderRequest.facebookShareRequest, mediaUploaderRequest.mediaUrl, str, mediaUploaderRequest.description, mediaUploaderRequest.uploadFailedErrorMessage, mediaUploaderRequest.ocChatsShareRequest);
    }

    private MediaUploaderRequest(Type type, @Nullable String str, @Nullable FacebookShareRequest facebookShareRequest, @Nullable String str2, @Nullable String str3, @Nullable String str4, @Nullable String str5, @Nullable OCChatsShareRequest oCChatsShareRequest) {
        this.type = type;
        this.mediaName = str;
        this.facebookShareRequest = facebookShareRequest;
        this.mediaUrl = str2;
        this.accessToken = str3;
        this.description = str4;
        this.uploadFailedErrorMessage = str5;
        this.ocChatsShareRequest = oCChatsShareRequest;
    }

    public MediaUploaderRequest(Parcel parcel) {
        this.type = Type.valueOf(parcel.readString());
        this.mediaName = parcel.readString();
        this.facebookShareRequest = (FacebookShareRequest) parcel.readParcelable(FacebookShareRequest.class.getClassLoader());
        this.mediaUrl = parcel.readString();
        this.accessToken = parcel.readString();
        this.description = parcel.readString();
        this.uploadFailedErrorMessage = parcel.readString();
        this.ocChatsShareRequest = (OCChatsShareRequest) parcel.readParcelable(OCChatsShareRequest.class.getClassLoader());
    }

    @Override // android.os.Parcelable
    public void writeToParcel(Parcel parcel, int i) {
        parcel.writeString(this.type.name());
        parcel.writeString(this.mediaName);
        parcel.writeParcelable(this.facebookShareRequest, 0);
        parcel.writeString(this.mediaUrl);
        parcel.writeString(this.accessToken);
        parcel.writeString(this.description);
        parcel.writeString(this.uploadFailedErrorMessage);
        parcel.writeParcelable(this.ocChatsShareRequest, 0);
    }

    public String toString() {
        Locale locale = Locale.US;
        Object[] objArr = new Object[8];
        objArr[0] = MediaUploaderRequest.class.getSimpleName();
        objArr[1] = this.type.name();
        objArr[2] = this.mediaName;
        FacebookShareRequest facebookShareRequest = this.facebookShareRequest;
        if (facebookShareRequest == null) {
            facebookShareRequest = null;
        }
        objArr[3] = facebookShareRequest;
        objArr[4] = this.mediaUrl;
        String str = this.description;
        objArr[5] = Integer.valueOf(str == null ? 0 : str.length());
        String str2 = this.uploadFailedErrorMessage;
        objArr[6] = Integer.valueOf(str2 != null ? str2.length() : 0);
        OCChatsShareRequest oCChatsShareRequest = this.ocChatsShareRequest;
        if (oCChatsShareRequest == null) {
            oCChatsShareRequest = null;
        }
        objArr[7] = oCChatsShareRequest;
        return String.format(locale, "%s[%s, mediaName = %s, shareRequest = %s, mediaUrl = %s, description = %d chars, uploadFailedErrorMessage = %d, ocShareRequest = %s chars]", objArr);
    }
}
