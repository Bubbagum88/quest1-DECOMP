package com.oculus.horizon.abuse_prevention;

import com.facebook.ultralight.Dependencies;
import com.facebook.ultralight.Inject;
import com.oculus.horizon.logging.LoggingEvents;
import com.oculus.horizon.logging.LoggingKeys;
import com.oculus.horizon.logging.OculusLogger;
import com.oculus.http.core.annotations.OculusRestAdapter;
import com.oculus.logging.utils.EventManagerImpl;
import com.oculus.mediaupload.logging.UploadEventFields;
import com.oculus.util.thread.ThreadUtils;
import java.io.File;
import java.io.FileInputStream;
import java.io.FileNotFoundException;
import java.io.IOException;
import java.io.PrintWriter;
import java.io.StringWriter;
import java.util.Arrays;
import kotlin.AnonymousClass000;
import kotlin.C08520qb;
import kotlin.C08540qd;
import kotlin.C0Qr;
import kotlin.C0YN;
import retrofit.RestAdapter;
import retrofit.RetrofitError;
import retrofit.http.Field;
import retrofit.http.FormUrlEncoded;
import retrofit.http.Multipart;
import retrofit.http.POST;
import retrofit.http.Part;

@Dependencies({"_UL__ULSEP_retrofit_RestAdapter_ULSEP_com_oculus_http_core_annotations_OculusRestAdapter_ULSEP_BINDING_ID", "_UL__ULSEP_com_oculus_util_thread_ThreadUtils_ULSEP_BINDING_ID"})
/* loaded from: classes2.dex */
public class VideoUploaderMethods {
    public static final String ABUSE_REPORT_VIDEO = "ABUSE_REPORT_VIDEO";
    public static final String ABUSE_REPORT_VIDEO_ENCRYPTED = "ABUSE_REPORT_VIDEO_ENCRYPTED";
    public static final int CHUNK_SIZE = 2000000;
    public static final int MAX_RETRIES = 5;
    public static final String TAG = "VideoUploaderMethods";
    public final Methods mMethods;
    public final ThreadUtils mThreadUtils;

    /* renamed from: com.oculus.horizon.abuse_prevention.VideoUploaderMethods$1, reason: invalid class name */
    public class AnonymousClass1 extends Retryable<VideoUploadStartResponse> {
        public final /* synthetic */ String val$fileName;
        public final /* synthetic */ long val$fileSize;
        public final /* synthetic */ String val$mimeType = "video/mp4";
        public final /* synthetic */ int val$chunkSize = 2000000;

        public AnonymousClass1(String str, long j) {
            this.val$fileName = str;
            this.val$fileSize = j;
        }
    }

    /* renamed from: com.oculus.horizon.abuse_prevention.VideoUploaderMethods$2, reason: invalid class name */
    public class AnonymousClass2 extends Retryable<VideoUploadTransferResponse> {
        public final /* synthetic */ VideoUploaderMethods this$0;
        public final /* synthetic */ TypedByteArrayWithFilename val$chunk;
        public final /* synthetic */ long val$startOffset;
        public final /* synthetic */ String val$uploadSessionId;

        public AnonymousClass2(TypedByteArrayWithFilename typedByteArrayWithFilename, VideoUploaderMethods videoUploaderMethods, String str, long j) {
            this.this$0 = videoUploaderMethods;
            this.val$uploadSessionId = str;
            this.val$startOffset = j;
            this.val$chunk = typedByteArrayWithFilename;
        }
    }

    /* renamed from: com.oculus.horizon.abuse_prevention.VideoUploaderMethods$3, reason: invalid class name */
    public class AnonymousClass3 extends Retryable<VideoUploadSubmitResponse> {
        public final /* synthetic */ String val$targetObjectId;
        public final /* synthetic */ String val$uploadSessionId;
        public final /* synthetic */ String val$videoType;

        public AnonymousClass3(String str, String str2, String str3) {
            this.val$targetObjectId = str;
            this.val$videoType = str2;
            this.val$uploadSessionId = str3;
        }
    }

    public interface Methods {
        @POST("/video_upload_start")
        @FormUrlEncoded
        VideoUploadStartResponse videoUploadStart(@Field("file_name") String str, @Field(UploadEventFields.FILE_SIZE) long j, @Field("mime_type") String str2, @Field("chunk_size") int i);

        @POST("/video_upload_submit")
        @FormUrlEncoded
        VideoUploadSubmitResponse videoUploadSubmit(@Field("target_object_id") String str, @Field("video_type") String str2, @Field(LoggingKeys.UPLOAD_SESSION_ID) String str3);

        @POST("/video_upload_transfer")
        @Multipart
        VideoUploadTransferResponse videoUploadTransfer(@Part(LoggingKeys.UPLOAD_SESSION_ID) String str, @Part("start_offset") long j, @Part("chunk") TypedByteArrayWithFilename typedByteArrayWithFilename);
    }

    public static abstract class Retryable<TResult> {
        public final TResult A00(OculusLogger.VideoUploaderLogger videoUploaderLogger) throws InterruptedException, VideoUploaderException {
            RetrofitError e = null;
            long j = 1000;
            int i = 0;
            while (i < 5) {
                try {
                    if (this instanceof AnonymousClass3) {
                        AnonymousClass3 anonymousClass3 = (AnonymousClass3) this;
                        return (TResult) VideoUploaderMethods.this.mMethods.videoUploadSubmit(anonymousClass3.val$targetObjectId, anonymousClass3.val$videoType, anonymousClass3.val$uploadSessionId);
                    }
                    if (this instanceof AnonymousClass2) {
                        AnonymousClass2 anonymousClass2 = (AnonymousClass2) this;
                        return (TResult) anonymousClass2.this$0.mMethods.videoUploadTransfer(anonymousClass2.val$uploadSessionId, anonymousClass2.val$startOffset, anonymousClass2.val$chunk);
                    }
                    AnonymousClass1 anonymousClass1 = (AnonymousClass1) this;
                    return (TResult) VideoUploaderMethods.this.mMethods.videoUploadStart(anonymousClass1.val$fileName, anonymousClass1.val$fileSize, anonymousClass1.val$mimeType, anonymousClass1.val$chunkSize);
                } catch (RetrofitError e2) {
                    e = e2;
                    String str = VideoUploaderMethods.TAG;
                    Object[] objArrA1a = C08540qd.A1a();
                    i++;
                    AnonymousClass000.A1G(objArrA1a, i, 0);
                    AnonymousClass000.A1G(objArrA1a, 5, 1);
                    AnonymousClass000.A1H(objArrA1a, 2, j);
                    C0Qr.A0N(str, "Got error, retrying (retry %s of %s) after sleeping for %s ms.", e, objArrA1a);
                    String str2 = this instanceof AnonymousClass3 ? "/video_upload_submit" : this instanceof AnonymousClass2 ? "/video_upload_transfer" : "/video_upload_start";
                    StringWriter stringWriter = new StringWriter();
                    PrintWriter printWriter = new PrintWriter(stringWriter);
                    e.printStackTrace(printWriter);
                    printWriter.flush();
                    String string = stringWriter.toString();
                    EventManagerImpl.EventImpl eventImplA0c = C08520qb.A0c(C08520qb.A0b(OculusLogger.this.mEventManager), LoggingEvents.ABUSE_VIDEO_UPLOAD_RETRY);
                    eventImplA0c.A17("reason", string);
                    eventImplA0c.A15(LoggingKeys.RETRY_NUMBER, i);
                    eventImplA0c.A17("method", str2);
                    OculusLogger.VideoUploaderLogger.A00(videoUploaderLogger, eventImplA0c);
                    try {
                        Thread.sleep(j);
                    } catch (InterruptedException e3) {
                        C0Qr.A0I(str, "InterruptedException", e3);
                    }
                    j *= 2;
                }
            }
            Object[] objArr = new Object[1];
            objArr[0] = this instanceof AnonymousClass3 ? "/video_upload_submit" : this instanceof AnonymousClass2 ? "/video_upload_transfer" : "/video_upload_start";
            throw new VideoUploaderException("Ran out of retries for %s", e, objArr);
        }
    }

    public final void A00(OculusLogger.VideoUploaderLogger videoUploaderLogger, File file, String str, boolean z) throws InterruptedException, VideoUploaderException, IOException {
        try {
            FileInputStream fileInputStream = new FileInputStream(file);
            this.mThreadUtils.A02();
            long length = file.length();
            VideoUploadStartResponse videoUploadStartResponseA00 = new AnonymousClass1(file.getName(), length).A00(videoUploaderLogger);
            videoUploaderLogger.uploadSessionID = videoUploadStartResponseA00.upload_session_id;
            byte[] bArr = new byte[2000000];
            int i = 0;
            while (true) {
                try {
                    try {
                        int i2 = fileInputStream.read(bArr);
                        if (i2 <= 0) {
                            fileInputStream.close();
                            try {
                                fileInputStream.close();
                            } catch (IOException e) {
                                C0Qr.A0I(TAG, "could not close the input stream", e);
                            }
                            if (!new AnonymousClass3(str, z ? ABUSE_REPORT_VIDEO_ENCRYPTED : ABUSE_REPORT_VIDEO, videoUploadStartResponseA00.upload_session_id).A00(videoUploaderLogger).success) {
                                throw new VideoUploaderException("VideoUploadSubmitResponse.success == false");
                            }
                            return;
                        }
                        long j = i;
                        int iA00 = (int) C0YN.A00(2000000, length - j);
                        if (i2 != iA00) {
                            Object[] objArr = new Object[2];
                            AnonymousClass000.A1G(objArr, i2, 0);
                            AnonymousClass000.A1G(objArr, iA00, 1);
                            throw new VideoUploaderException("expected %s bytes, got %s", objArr);
                        }
                        new AnonymousClass2(new TypedByteArrayWithFilename(file.getName(), i2 < 2000000 ? Arrays.copyOf(bArr, i2) : bArr), this, videoUploadStartResponseA00.upload_session_id, j).A00(videoUploaderLogger);
                        i += i2;
                    } catch (Throwable th) {
                        try {
                            fileInputStream.close();
                            throw th;
                        } catch (IOException e2) {
                            C0Qr.A0I(TAG, "could not close the input stream", e2);
                            throw th;
                        }
                    }
                } catch (IOException e3) {
                    throw new VideoUploaderException("I/O error while reading %s", e3, file.getName(), e3);
                }
            }
        } catch (FileNotFoundException e4) {
            throw new VideoUploaderException("Video file to upload not found", e4, C08540qd.A1Z());
        }
    }

    @Inject
    public VideoUploaderMethods(@OculusRestAdapter ThreadUtils threadUtils, RestAdapter restAdapter) {
        this.mMethods = (Methods) restAdapter.create(Methods.class);
        this.mThreadUtils = threadUtils;
    }
}
