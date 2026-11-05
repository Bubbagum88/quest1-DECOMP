package com.oculus.mediaupload.model;

import android.os.Parcel;
import android.os.Parcelable;
import java.util.Locale;
import javax.annotation.Nullable;

/* loaded from: classes2.dex */
public class MediaUploaderResult implements Parcelable {
    public static final Parcelable.Creator<MediaUploaderResult> CREATOR = new Parcelable.Creator<MediaUploaderResult>() { // from class: com.oculus.mediaupload.model.MediaUploaderResult.1
        /* JADX WARN: Can't rename method to resolve collision */
        @Override // android.os.Parcelable.Creator
        public MediaUploaderResult createFromParcel(Parcel parcel) {
            return new MediaUploaderResult(parcel);
        }

        /* JADX WARN: Can't rename method to resolve collision */
        @Override // android.os.Parcelable.Creator
        public MediaUploaderResult[] newArray(int i) {
            return new MediaUploaderResult[i];
        }
    };

    @Nullable
    public final String error;

    @Nullable
    public final String objectId;
    public final float progress;
    public final MediaUploaderResultType type;

    public enum MediaUploaderRequestError {
        UNKNOWN_TYPE,
        UNKNOWN_SHARE_TYPE,
        UNAUTHORIZED_REQUEST,
        MEDIA_UPLOADER_REQUEST_MISSING,
        MEDIA_UPLOADER_RESULT_RECEIVER_MISSING,
        TYPE_MISSING,
        MEDIA_NAME_MISSING,
        MEDIA_URL_MISSING,
        MEDIA_FILE_DOES_NOT_EXIST,
        FACEBOOK_MESSENGER_IMAGE_ID_MISSING,
        FACEBOOK_SHARE_MISSING,
        FACEBOOK_SYNC_SHARE_ACCESS_TOKEN_MISSING,
        FACEBOOK_SHARE_ACCESS_TOKEN_MISSING,
        FACEBOOK_SHARE_TYPE_MISSING,
        FACEBOOK_SHARE_PRIVACY_MISSING,
        FACEBOOK_SHARE_DESCRIPTION_MISSING,
        FACEBOOK_SHARE_MEDIA_URL_MISSING,
        FACEBOOK_SHARE_GROUP_ID_MISSING,
        MESSENGER_THREAD_ID_MISSING,
        UPLOAD_PHASE_MISSING,
        UPLOAD_SESSION_ID_MISSING,
        CHUNK_UPLOAD_FAILED,
        CHUNK_READ_FAILED,
        START_POST_TO_FB_FAILED,
        FINISH_POST_TO_FB_FAILED,
        FINISH_POST_TO_MESSENGER_FAILED,
        POST_TO_FB_FAILED,
        POST_TO_MESSENGER_FAILED,
        VIDEO_ID_MISSING,
        POST_TO_OCULUS_FAILED,
        CREATE_POST_TO_OCULUS_FAILED,
        START_POST_TO_OCULUS_FAILED,
        OCCHAT_SHARE_MISSING,
        OCCHAT_MESSENGER_IMAGE_ID_MISSING,
        OCCHAT_SHARE_ACCESS_TOKEN_MISSING,
        OCCHAT_USER_ID_MISSING,
        POST_TO_OCCHAT_FAILED
    }

    public enum MediaUploaderResultType {
        CREATION_SUCCESS,
        UPLOAD_PROGRESS,
        UPLOAD_SUCCESS,
        UPLOAD_TO_FACEBOOK_SUCCESS,
        FAILURE
    }

    @Override // android.os.Parcelable
    public int describeContents() {
        return 0;
    }

    public static MediaUploaderResult forCreationSuccess(String str) {
        return new MediaUploaderResult(MediaUploaderResultType.CREATION_SUCCESS, str, null, 0.0f);
    }

    public static MediaUploaderResult forUploadProgress(String str, float f) {
        return new MediaUploaderResult(MediaUploaderResultType.UPLOAD_PROGRESS, str, null, f);
    }

    public static MediaUploaderResult forUploadSuccess(String str) {
        return new MediaUploaderResult(MediaUploaderResultType.UPLOAD_SUCCESS, str, null, 1.0f);
    }

    public static MediaUploaderResult forUploadToFacebookSuccess(String str) {
        return new MediaUploaderResult(MediaUploaderResultType.UPLOAD_TO_FACEBOOK_SUCCESS, str, null, 1.0f);
    }

    public static MediaUploaderResult forFailure(String str) {
        return new MediaUploaderResult(MediaUploaderResultType.FAILURE, null, str, 1.0f);
    }

    public static MediaUploaderResult forFailure(MediaUploaderRequestError mediaUploaderRequestError) {
        return new MediaUploaderResult(MediaUploaderResultType.FAILURE, null, mediaUploaderRequestError.name(), 1.0f);
    }

    private MediaUploaderResult(MediaUploaderResultType mediaUploaderResultType, @Nullable String str, @Nullable String str2, float f) {
        this.type = mediaUploaderResultType;
        this.objectId = str;
        this.error = str2;
        this.progress = f;
    }

    public MediaUploaderResult(Parcel parcel) {
        this.type = MediaUploaderResultType.valueOf(parcel.readString());
        this.objectId = parcel.readString();
        this.error = parcel.readString();
        this.progress = parcel.readFloat();
    }

    @Override // android.os.Parcelable
    public void writeToParcel(Parcel parcel, int i) {
        parcel.writeString(this.type.name());
        parcel.writeString(this.objectId);
        parcel.writeString(this.error);
        parcel.writeFloat(this.progress);
    }

    public String toString() {
        return String.format(Locale.US, "%s[%s, progress = %f, error = %s, objectId = %s]", MediaUploaderResult.class.getSimpleName(), this.type.name(), Float.valueOf(this.progress), this.error, this.objectId);
    }
}
