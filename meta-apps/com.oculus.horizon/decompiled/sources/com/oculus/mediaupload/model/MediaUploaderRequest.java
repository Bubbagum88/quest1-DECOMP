package com.oculus.mediaupload.model;

import android.os.Parcel;
import android.os.Parcelable;
import java.util.Locale;
import javax.annotation.Nullable;
import kotlin.AnonymousClass000;
import kotlin.C08520qb;

/* loaded from: classes2.dex */
public class MediaUploaderRequest implements Parcelable {
    public static final Parcelable.Creator<MediaUploaderRequest> CREATOR = new Parcelable.Creator<MediaUploaderRequest>() { // from class: com.oculus.mediaupload.model.MediaUploaderRequest.1
        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ MediaUploaderRequest createFromParcel(Parcel parcel) {
            return new MediaUploaderRequest(parcel);
        }

        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ MediaUploaderRequest[] newArray(int i) {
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

    public MediaUploaderRequest(FacebookShareRequest facebookShareRequest, @Nullable Type type, @Nullable String str) {
        this.type = type;
        this.mediaName = str;
        this.facebookShareRequest = facebookShareRequest;
        this.mediaUrl = null;
        this.accessToken = null;
        this.description = null;
        this.uploadFailedErrorMessage = null;
        this.ocChatsShareRequest = null;
    }

    @Override // android.os.Parcelable
    public final int describeContents() {
        return 0;
    }

    public final String toString() {
        Locale locale = Locale.US;
        Object[] objArr = new Object[8];
        objArr[0] = "MediaUploaderRequest";
        objArr[1] = this.type.name();
        objArr[2] = this.mediaName;
        FacebookShareRequest facebookShareRequest = this.facebookShareRequest;
        if (facebookShareRequest == null) {
            facebookShareRequest = null;
        }
        objArr[3] = facebookShareRequest;
        objArr[4] = this.mediaUrl;
        String str = this.description;
        AnonymousClass000.A1G(objArr, str == null ? 0 : str.length(), 5);
        String str2 = this.uploadFailedErrorMessage;
        AnonymousClass000.A1G(objArr, str2 != null ? str2.length() : 0, 6);
        OCChatsShareRequest oCChatsShareRequest = this.ocChatsShareRequest;
        if (oCChatsShareRequest == null) {
            oCChatsShareRequest = null;
        }
        objArr[7] = oCChatsShareRequest;
        return String.format(locale, "%s[%s, mediaName = %s, shareRequest = %s, mediaUrl = %s, description = %d chars, uploadFailedErrorMessage = %d, ocShareRequest = %s chars]", objArr);
    }

    @Override // android.os.Parcelable
    public final void writeToParcel(Parcel parcel, int i) {
        parcel.writeString(this.type.name());
        parcel.writeString(this.mediaName);
        parcel.writeParcelable(this.facebookShareRequest, 0);
        parcel.writeString(this.mediaUrl);
        parcel.writeString(this.accessToken);
        parcel.writeString(this.description);
        parcel.writeString(this.uploadFailedErrorMessage);
        parcel.writeParcelable(this.ocChatsShareRequest, 0);
    }

    public MediaUploaderRequest(Parcel parcel) {
        this.type = Type.valueOf(parcel.readString());
        this.mediaName = parcel.readString();
        this.facebookShareRequest = (FacebookShareRequest) C08520qb.A0L(parcel, FacebookShareRequest.class);
        this.mediaUrl = parcel.readString();
        this.accessToken = parcel.readString();
        this.description = parcel.readString();
        this.uploadFailedErrorMessage = parcel.readString();
        this.ocChatsShareRequest = (OCChatsShareRequest) C08520qb.A0L(parcel, OCChatsShareRequest.class);
    }
}
