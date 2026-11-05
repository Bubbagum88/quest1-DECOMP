package com.oculus.mediaupload.model;

import com.oculus.mediaupload.model.MediaUploaderResult;
import java.util.Locale;
import javax.annotation.Nullable;
import kotlin.C08540qd;

/* loaded from: classes2.dex */
public class MediaUploaderServiceManagerResult {

    @Nullable
    public final MediaUploaderServiceManagerRequest next;

    @Nullable
    public final NotificationRequest notification;
    public final MediaUploaderResult result;

    @Nullable
    public final SaveUploadedFileRequest uploadedFile;

    public static MediaUploaderServiceManagerResult A00(MediaUploaderResult.MediaUploaderRequestError mediaUploaderRequestError) {
        return new MediaUploaderServiceManagerResult(C08540qd.A0b(MediaUploaderResult.MediaUploaderResultType.FAILURE, null, mediaUploaderRequestError.name()), null, null, null);
    }

    public static MediaUploaderServiceManagerResult A01(MediaUploaderResult.MediaUploaderRequestError mediaUploaderRequestError, NotificationRequest notificationRequest) {
        return new MediaUploaderServiceManagerResult(C08540qd.A0b(MediaUploaderResult.MediaUploaderResultType.FAILURE, null, mediaUploaderRequestError.name()), null, notificationRequest, null);
    }

    public final String toString() {
        return String.format(Locale.US, "%s[result = %s, uploaded_file_name = %s, next = %s, notification = %s]", "MediaUploaderServiceManagerResult", this.result, this.uploadedFile, this.next, this.notification);
    }

    public MediaUploaderServiceManagerResult(MediaUploaderResult mediaUploaderResult, @Nullable MediaUploaderServiceManagerRequest mediaUploaderServiceManagerRequest, @Nullable NotificationRequest notificationRequest, @Nullable SaveUploadedFileRequest saveUploadedFileRequest) {
        this.result = mediaUploaderResult;
        this.uploadedFile = saveUploadedFileRequest;
        this.next = mediaUploaderServiceManagerRequest;
        this.notification = notificationRequest;
    }
}
