package com.oculus.mediaupload.model;

import android.os.Parcel;
import android.os.Parcelable;
import java.util.Locale;
import javax.annotation.Nullable;
import kotlin.AnonymousClass000;
import kotlin.C08520qb;
import kotlin.C08530qc;
import kotlin.C08540qd;

/* loaded from: classes2.dex */
public class MediaUploaderResult implements Parcelable {
    public static final Parcelable.Creator<MediaUploaderResult> CREATOR = new Parcelable.Creator<MediaUploaderResult>() { // from class: com.oculus.mediaupload.model.MediaUploaderResult.1
        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ MediaUploaderResult createFromParcel(Parcel parcel) {
            return new MediaUploaderResult(parcel);
        }

        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ MediaUploaderResult[] newArray(int i) {
            return new MediaUploaderResult[i];
        }
    };

    @Nullable
    public final String error;

    @Nullable
    public final String objectId;
    public final float progress;
    public final MediaUploaderResultType type;

    /* JADX WARN: Failed to restore enum class, 'enum' modifier and super class removed */
    /* JADX WARN: Unknown enum class pattern. Please report as an issue! */
    public static final class MediaUploaderRequestError {
        public static final /* synthetic */ MediaUploaderRequestError[] $VALUES;
        public static final MediaUploaderRequestError CHUNK_READ_FAILED;
        public static final MediaUploaderRequestError CHUNK_UPLOAD_FAILED;
        public static final MediaUploaderRequestError CREATE_POST_TO_OCULUS_FAILED;
        public static final MediaUploaderRequestError FACEBOOK_MESSENGER_IMAGE_ID_MISSING;
        public static final MediaUploaderRequestError FACEBOOK_SHARE_ACCESS_TOKEN_MISSING;
        public static final MediaUploaderRequestError FACEBOOK_SHARE_DESCRIPTION_MISSING;
        public static final MediaUploaderRequestError FACEBOOK_SHARE_GROUP_ID_MISSING;
        public static final MediaUploaderRequestError FACEBOOK_SHARE_MEDIA_URL_MISSING;
        public static final MediaUploaderRequestError FACEBOOK_SHARE_MISSING;
        public static final MediaUploaderRequestError FACEBOOK_SHARE_PRIVACY_MISSING;
        public static final MediaUploaderRequestError FACEBOOK_SHARE_TYPE_MISSING;
        public static final MediaUploaderRequestError FACEBOOK_SYNC_SHARE_ACCESS_TOKEN_MISSING;
        public static final MediaUploaderRequestError FINISH_POST_TO_FB_FAILED;
        public static final MediaUploaderRequestError FINISH_POST_TO_MESSENGER_FAILED;
        public static final MediaUploaderRequestError MEDIA_FILE_DOES_NOT_EXIST;
        public static final MediaUploaderRequestError MEDIA_ID_MISSING;
        public static final MediaUploaderRequestError MEDIA_NAME_MISSING;
        public static final MediaUploaderRequestError MEDIA_UPLOADER_REQUEST_MISSING;
        public static final MediaUploaderRequestError MEDIA_UPLOADER_RESULT_RECEIVER_MISSING;
        public static final MediaUploaderRequestError MEDIA_URL_MISSING;
        public static final MediaUploaderRequestError MESSENGER_THREAD_ID_MISSING;
        public static final MediaUploaderRequestError OCCHAT_MESSENGER_IMAGE_ID_MISSING;
        public static final MediaUploaderRequestError OCCHAT_SHARE_ACCESS_TOKEN_MISSING;
        public static final MediaUploaderRequestError OCCHAT_SHARE_MISSING;
        public static final MediaUploaderRequestError OCCHAT_USER_ID_MISSING;
        public static final MediaUploaderRequestError POST_TO_FB_FAILED;
        public static final MediaUploaderRequestError POST_TO_MESSENGER_FAILED;
        public static final MediaUploaderRequestError POST_TO_OCCHAT_FAILED;
        public static final MediaUploaderRequestError POST_TO_OCULUS_FAILED;
        public static final MediaUploaderRequestError START_POST_TO_FB_FAILED;
        public static final MediaUploaderRequestError START_POST_TO_OCULUS_FAILED;
        public static final MediaUploaderRequestError TYPE_MISSING;
        public static final MediaUploaderRequestError UNAUTHORIZED_REQUEST;
        public static final MediaUploaderRequestError UNKNOWN_SHARE_TYPE;
        public static final MediaUploaderRequestError UNKNOWN_TYPE;
        public static final MediaUploaderRequestError UPLOAD_PHASE_MISSING;
        public static final MediaUploaderRequestError UPLOAD_SESSION_ID_MISSING;
        public static final MediaUploaderRequestError VIDEO_ID_MISSING;

        static {
            MediaUploaderRequestError mediaUploaderRequestErrorA0a = C08540qd.A0a("UNKNOWN_TYPE", 0);
            UNKNOWN_TYPE = mediaUploaderRequestErrorA0a;
            MediaUploaderRequestError mediaUploaderRequestErrorA0a2 = C08540qd.A0a("UNKNOWN_SHARE_TYPE", 1);
            UNKNOWN_SHARE_TYPE = mediaUploaderRequestErrorA0a2;
            MediaUploaderRequestError mediaUploaderRequestErrorA0a3 = C08540qd.A0a("UNAUTHORIZED_REQUEST", 2);
            UNAUTHORIZED_REQUEST = mediaUploaderRequestErrorA0a3;
            MediaUploaderRequestError mediaUploaderRequestErrorA0a4 = C08540qd.A0a("MEDIA_UPLOADER_REQUEST_MISSING", 3);
            MEDIA_UPLOADER_REQUEST_MISSING = mediaUploaderRequestErrorA0a4;
            MediaUploaderRequestError mediaUploaderRequestErrorA0a5 = C08540qd.A0a("MEDIA_UPLOADER_RESULT_RECEIVER_MISSING", 4);
            MEDIA_UPLOADER_RESULT_RECEIVER_MISSING = mediaUploaderRequestErrorA0a5;
            MediaUploaderRequestError mediaUploaderRequestErrorA0a6 = C08540qd.A0a("TYPE_MISSING", 5);
            TYPE_MISSING = mediaUploaderRequestErrorA0a6;
            MediaUploaderRequestError mediaUploaderRequestErrorA0a7 = C08540qd.A0a("MEDIA_NAME_MISSING", 6);
            MEDIA_NAME_MISSING = mediaUploaderRequestErrorA0a7;
            MediaUploaderRequestError mediaUploaderRequestErrorA0a8 = C08540qd.A0a("MEDIA_URL_MISSING", 7);
            MEDIA_URL_MISSING = mediaUploaderRequestErrorA0a8;
            MediaUploaderRequestError mediaUploaderRequestErrorA0a9 = C08540qd.A0a("MEDIA_ID_MISSING", 8);
            MEDIA_ID_MISSING = mediaUploaderRequestErrorA0a9;
            MediaUploaderRequestError mediaUploaderRequestErrorA0a10 = C08540qd.A0a("MEDIA_FILE_DOES_NOT_EXIST", 9);
            MEDIA_FILE_DOES_NOT_EXIST = mediaUploaderRequestErrorA0a10;
            MediaUploaderRequestError mediaUploaderRequestErrorA0a11 = C08540qd.A0a("FACEBOOK_MESSENGER_IMAGE_ID_MISSING", 10);
            FACEBOOK_MESSENGER_IMAGE_ID_MISSING = mediaUploaderRequestErrorA0a11;
            MediaUploaderRequestError mediaUploaderRequestErrorA0a12 = C08540qd.A0a("FACEBOOK_SHARE_MISSING", 11);
            FACEBOOK_SHARE_MISSING = mediaUploaderRequestErrorA0a12;
            MediaUploaderRequestError mediaUploaderRequestErrorA0a13 = C08540qd.A0a("FACEBOOK_SYNC_SHARE_ACCESS_TOKEN_MISSING", 12);
            FACEBOOK_SYNC_SHARE_ACCESS_TOKEN_MISSING = mediaUploaderRequestErrorA0a13;
            MediaUploaderRequestError mediaUploaderRequestErrorA0a14 = C08540qd.A0a("FACEBOOK_SHARE_ACCESS_TOKEN_MISSING", 13);
            FACEBOOK_SHARE_ACCESS_TOKEN_MISSING = mediaUploaderRequestErrorA0a14;
            MediaUploaderRequestError mediaUploaderRequestErrorA0a15 = C08540qd.A0a("FACEBOOK_SHARE_TYPE_MISSING", 14);
            FACEBOOK_SHARE_TYPE_MISSING = mediaUploaderRequestErrorA0a15;
            MediaUploaderRequestError mediaUploaderRequestErrorA0a16 = C08540qd.A0a("FACEBOOK_SHARE_PRIVACY_MISSING", 15);
            FACEBOOK_SHARE_PRIVACY_MISSING = mediaUploaderRequestErrorA0a16;
            MediaUploaderRequestError mediaUploaderRequestErrorA0a17 = C08540qd.A0a("FACEBOOK_SHARE_DESCRIPTION_MISSING", 16);
            FACEBOOK_SHARE_DESCRIPTION_MISSING = mediaUploaderRequestErrorA0a17;
            MediaUploaderRequestError mediaUploaderRequestErrorA0a18 = C08540qd.A0a("FACEBOOK_SHARE_MEDIA_URL_MISSING", 17);
            FACEBOOK_SHARE_MEDIA_URL_MISSING = mediaUploaderRequestErrorA0a18;
            MediaUploaderRequestError mediaUploaderRequestErrorA0a19 = C08540qd.A0a("FACEBOOK_SHARE_GROUP_ID_MISSING", 18);
            FACEBOOK_SHARE_GROUP_ID_MISSING = mediaUploaderRequestErrorA0a19;
            MediaUploaderRequestError mediaUploaderRequestErrorA0a20 = C08540qd.A0a("MESSENGER_THREAD_ID_MISSING", 19);
            MESSENGER_THREAD_ID_MISSING = mediaUploaderRequestErrorA0a20;
            MediaUploaderRequestError mediaUploaderRequestErrorA0a21 = C08540qd.A0a("UPLOAD_PHASE_MISSING", 20);
            UPLOAD_PHASE_MISSING = mediaUploaderRequestErrorA0a21;
            MediaUploaderRequestError mediaUploaderRequestErrorA0a22 = C08540qd.A0a("UPLOAD_SESSION_ID_MISSING", 21);
            UPLOAD_SESSION_ID_MISSING = mediaUploaderRequestErrorA0a22;
            MediaUploaderRequestError mediaUploaderRequestErrorA0a23 = C08540qd.A0a("CHUNK_UPLOAD_FAILED", 22);
            CHUNK_UPLOAD_FAILED = mediaUploaderRequestErrorA0a23;
            MediaUploaderRequestError mediaUploaderRequestErrorA0a24 = C08540qd.A0a("CHUNK_READ_FAILED", 23);
            CHUNK_READ_FAILED = mediaUploaderRequestErrorA0a24;
            MediaUploaderRequestError mediaUploaderRequestErrorA0a25 = C08540qd.A0a("START_POST_TO_FB_FAILED", 24);
            START_POST_TO_FB_FAILED = mediaUploaderRequestErrorA0a25;
            MediaUploaderRequestError mediaUploaderRequestErrorA0a26 = C08540qd.A0a("FINISH_POST_TO_FB_FAILED", 25);
            FINISH_POST_TO_FB_FAILED = mediaUploaderRequestErrorA0a26;
            MediaUploaderRequestError mediaUploaderRequestErrorA0a27 = C08540qd.A0a("FINISH_POST_TO_MESSENGER_FAILED", 26);
            FINISH_POST_TO_MESSENGER_FAILED = mediaUploaderRequestErrorA0a27;
            MediaUploaderRequestError mediaUploaderRequestErrorA0a28 = C08540qd.A0a("POST_TO_FB_FAILED", 27);
            POST_TO_FB_FAILED = mediaUploaderRequestErrorA0a28;
            MediaUploaderRequestError mediaUploaderRequestErrorA0a29 = C08540qd.A0a("POST_TO_MESSENGER_FAILED", 28);
            POST_TO_MESSENGER_FAILED = mediaUploaderRequestErrorA0a29;
            MediaUploaderRequestError mediaUploaderRequestErrorA0a30 = C08540qd.A0a("VIDEO_ID_MISSING", 29);
            VIDEO_ID_MISSING = mediaUploaderRequestErrorA0a30;
            MediaUploaderRequestError mediaUploaderRequestErrorA0a31 = C08540qd.A0a("POST_TO_OCULUS_FAILED", 30);
            POST_TO_OCULUS_FAILED = mediaUploaderRequestErrorA0a31;
            MediaUploaderRequestError mediaUploaderRequestErrorA0a32 = C08540qd.A0a("CREATE_POST_TO_OCULUS_FAILED", 31);
            CREATE_POST_TO_OCULUS_FAILED = mediaUploaderRequestErrorA0a32;
            MediaUploaderRequestError mediaUploaderRequestErrorA0a33 = C08540qd.A0a("START_POST_TO_OCULUS_FAILED", 32);
            START_POST_TO_OCULUS_FAILED = mediaUploaderRequestErrorA0a33;
            MediaUploaderRequestError mediaUploaderRequestErrorA0a34 = C08540qd.A0a("OCCHAT_SHARE_MISSING", 33);
            OCCHAT_SHARE_MISSING = mediaUploaderRequestErrorA0a34;
            MediaUploaderRequestError mediaUploaderRequestErrorA0a35 = C08540qd.A0a("OCCHAT_MESSENGER_IMAGE_ID_MISSING", 34);
            OCCHAT_MESSENGER_IMAGE_ID_MISSING = mediaUploaderRequestErrorA0a35;
            MediaUploaderRequestError mediaUploaderRequestErrorA0a36 = C08540qd.A0a("OCCHAT_SHARE_ACCESS_TOKEN_MISSING", 35);
            OCCHAT_SHARE_ACCESS_TOKEN_MISSING = mediaUploaderRequestErrorA0a36;
            MediaUploaderRequestError mediaUploaderRequestErrorA0a37 = C08540qd.A0a("OCCHAT_USER_ID_MISSING", 36);
            OCCHAT_USER_ID_MISSING = mediaUploaderRequestErrorA0a37;
            MediaUploaderRequestError mediaUploaderRequestErrorA0a38 = C08540qd.A0a("POST_TO_OCCHAT_FAILED", 37);
            POST_TO_OCCHAT_FAILED = mediaUploaderRequestErrorA0a38;
            MediaUploaderRequestError[] mediaUploaderRequestErrorArr = new MediaUploaderRequestError[38];
            mediaUploaderRequestErrorArr[0] = mediaUploaderRequestErrorA0a;
            mediaUploaderRequestErrorArr[1] = mediaUploaderRequestErrorA0a2;
            mediaUploaderRequestErrorArr[2] = mediaUploaderRequestErrorA0a3;
            mediaUploaderRequestErrorArr[3] = mediaUploaderRequestErrorA0a4;
            mediaUploaderRequestErrorArr[4] = mediaUploaderRequestErrorA0a5;
            mediaUploaderRequestErrorArr[5] = mediaUploaderRequestErrorA0a6;
            mediaUploaderRequestErrorArr[6] = mediaUploaderRequestErrorA0a7;
            mediaUploaderRequestErrorArr[7] = mediaUploaderRequestErrorA0a8;
            mediaUploaderRequestErrorArr[8] = mediaUploaderRequestErrorA0a9;
            mediaUploaderRequestErrorArr[9] = mediaUploaderRequestErrorA0a10;
            mediaUploaderRequestErrorArr[10] = mediaUploaderRequestErrorA0a11;
            mediaUploaderRequestErrorArr[11] = mediaUploaderRequestErrorA0a12;
            mediaUploaderRequestErrorArr[12] = mediaUploaderRequestErrorA0a13;
            AnonymousClass000.A0z(mediaUploaderRequestErrorA0a14, mediaUploaderRequestErrorA0a15, mediaUploaderRequestErrorA0a16, mediaUploaderRequestErrorA0a17, mediaUploaderRequestErrorArr);
            C08520qb.A1J(mediaUploaderRequestErrorA0a18, mediaUploaderRequestErrorA0a19, mediaUploaderRequestErrorA0a20, mediaUploaderRequestErrorA0a21, mediaUploaderRequestErrorArr);
            C08520qb.A1W(mediaUploaderRequestErrorArr, mediaUploaderRequestErrorA0a22, mediaUploaderRequestErrorA0a23);
            AnonymousClass000.A11(mediaUploaderRequestErrorA0a24, mediaUploaderRequestErrorA0a25, mediaUploaderRequestErrorA0a26, mediaUploaderRequestErrorA0a27, mediaUploaderRequestErrorArr);
            C08520qb.A1K(mediaUploaderRequestErrorA0a28, mediaUploaderRequestErrorA0a29, mediaUploaderRequestErrorA0a30, mediaUploaderRequestErrorA0a31, mediaUploaderRequestErrorArr);
            C08520qb.A1L(mediaUploaderRequestErrorA0a32, mediaUploaderRequestErrorA0a33, mediaUploaderRequestErrorA0a34, mediaUploaderRequestErrorA0a35, mediaUploaderRequestErrorArr);
            C08530qc.A1R(mediaUploaderRequestErrorArr, mediaUploaderRequestErrorA0a36, mediaUploaderRequestErrorA0a37);
            mediaUploaderRequestErrorArr[37] = mediaUploaderRequestErrorA0a38;
            $VALUES = mediaUploaderRequestErrorArr;
        }

        public static MediaUploaderRequestError valueOf(String str) {
            return (MediaUploaderRequestError) Enum.valueOf(MediaUploaderRequestError.class, str);
        }

        public static MediaUploaderRequestError[] values() {
            return (MediaUploaderRequestError[]) $VALUES.clone();
        }

        public MediaUploaderRequestError(String str, int i) {
        }
    }

    public enum MediaUploaderResultType {
        CREATION_SUCCESS,
        UPLOAD_PROGRESS,
        UPLOAD_SUCCESS,
        UPLOAD_TO_FACEBOOK_SUCCESS,
        FAILURE
    }

    @Override // android.os.Parcelable
    public final int describeContents() {
        return 0;
    }

    public final String toString() {
        return String.format(Locale.US, "%s[%s, progress = %f, error = %s, objectId = %s]", "MediaUploaderResult", this.type.name(), Float.valueOf(this.progress), this.error, this.objectId);
    }

    @Override // android.os.Parcelable
    public final void writeToParcel(Parcel parcel, int i) {
        parcel.writeString(this.type.name());
        parcel.writeString(this.objectId);
        parcel.writeString(this.error);
        parcel.writeFloat(this.progress);
    }

    public MediaUploaderResult(Parcel parcel) {
        this.type = MediaUploaderResultType.valueOf(parcel.readString());
        this.objectId = parcel.readString();
        this.error = parcel.readString();
        this.progress = parcel.readFloat();
    }

    public MediaUploaderResult(MediaUploaderResultType mediaUploaderResultType, @Nullable String str, @Nullable String str2, float f) {
        this.type = mediaUploaderResultType;
        this.objectId = str;
        this.error = str2;
        this.progress = f;
    }
}
