package com.oculus.mediaupload.api;

import com.facebook.GraphRequest;
import com.facebook.ultralight.Dependencies;
import com.facebook.ultralight.Inject;
import com.oculus.horizon.logging.LoggingKeys;
import com.oculus.http.common.graphql.GraphQLQueryConstants;
import com.oculus.http.core.annotations.OculusRestAdapter;
import com.oculus.mediaupload.logging.UploadEventFields;
import com.oculus.util.thread.ThreadUtils;
import java.io.File;
import kotlin.AnonymousClass123;
import kotlin.C08520qb;
import kotlin.C0Tp;
import kotlin.InterfaceC04230eN;
import kotlin.InterfaceC04240eO;
import retrofit.RestAdapter;
import retrofit.http.Body;
import retrofit.http.Field;
import retrofit.http.FormUrlEncoded;
import retrofit.http.GET;
import retrofit.http.Header;
import retrofit.http.Multipart;
import retrofit.http.POST;
import retrofit.http.Part;
import retrofit.http.Query;
import retrofit.mime.TypedFile;

@Dependencies({"_UL__ULSEP_retrofit_RestAdapter_ULSEP_com_oculus_http_core_annotations_OculusRestAdapter_ULSEP_BINDING_ID"})
/* loaded from: classes2.dex */
public class OculusShareMethods {
    public static final String FB_GAMING_ID_QUERY = "  query ($app_id: ID!){  node(node_id: $app_id) {    ... on Application {      grouping {        facebook_game_id      }    }  }}";
    public static final String IMAGE_2D_SHARE_TYPE = "IMAGE_2D";
    public static final String MIME_TYPE_JPEG = "image/jpeg";
    public static final String MIME_TYPE_MP4 = "video/mp4";
    public static final String SHARE_TO_OC_CHATS_SEND_MUTATION = "mutation($data: SendUserMessageData!) {   send_user_message(data: $data) {     success  }}";
    public static final String SHARING_AUTO_SYNC_PREFERENCE_QUERY = "  query ($device_id: ID!){  me {    device_preferences(device_id: $device_id)  {      sharing_auto_sync_preference    }  }}";
    public static final String USER_SHAREABLE_VIDEO = "USER_SHAREABLE_VIDEO";
    public static final String VIDEO_2D_SHARE_TYPE = "VIDEO_2D";
    public C0Tp _UL_mInjectionContext;
    public final InterfaceC04230eN<MediaUploaderMetadataHelper> mMediaUploaderMetadataHelper;
    public final Methods mMethods;
    public final InterfaceC04230eN<ThreadUtils> mThreadUtils;

    /* renamed from: com.oculus.mediaupload.api.OculusShareMethods$1, reason: invalid class name */
    public class AnonymousClass1 extends Retryable<FacebookGamingIdResponse> {
        public final /* synthetic */ OculusShareMethods this$0;
        public final /* synthetic */ String val$appId;
    }

    /* renamed from: com.oculus.mediaupload.api.OculusShareMethods$2, reason: invalid class name */
    public class AnonymousClass2 extends Retryable<MediaUploaderResponse> {
        public final /* synthetic */ String val$appID;
        public final /* synthetic */ long val$captureTimestamp;
        public final /* synthetic */ File val$videoFile;

        public AnonymousClass2(File file, String str, long j) {
            this.val$videoFile = file;
            this.val$appID = str;
            this.val$captureTimestamp = j;
        }
    }

    /* renamed from: com.oculus.mediaupload.api.OculusShareMethods$3, reason: invalid class name */
    public class AnonymousClass3 extends Retryable<OculusVideoUploadStartResponse> {
        public final /* synthetic */ String val$fileName;
        public final /* synthetic */ long val$fileSize;
        public final /* synthetic */ String val$mimeType = "video/mp4";
        public final /* synthetic */ int val$chunkSize = 2000000;

        public AnonymousClass3(String str, long j) {
            this.val$fileName = str;
            this.val$fileSize = j;
        }
    }

    /* renamed from: com.oculus.mediaupload.api.OculusShareMethods$4, reason: invalid class name */
    public class AnonymousClass4 extends Retryable<OculusVideoUploadTransferResponse> {
        public final /* synthetic */ TypedByteArrayWithFilename val$chunk;
        public final /* synthetic */ long val$startOffset;
        public final /* synthetic */ String val$uploadSessionId;

        public AnonymousClass4(TypedByteArrayWithFilename typedByteArrayWithFilename, String str, long j) {
            this.val$uploadSessionId = str;
            this.val$startOffset = j;
            this.val$chunk = typedByteArrayWithFilename;
        }
    }

    /* renamed from: com.oculus.mediaupload.api.OculusShareMethods$5, reason: invalid class name */
    public class AnonymousClass5 extends Retryable<OculusVideoUploadSubmitResponse> {
        public final /* synthetic */ String val$targetObjectId;
        public final /* synthetic */ String val$uploadSessionId;
        public final /* synthetic */ String val$videoType = OculusShareMethods.USER_SHAREABLE_VIDEO;

        public AnonymousClass5(String str, String str2) {
            this.val$targetObjectId = str;
            this.val$uploadSessionId = str2;
        }
    }

    /* renamed from: com.oculus.mediaupload.api.OculusShareMethods$6, reason: invalid class name */
    public class AnonymousClass6 extends Retryable<OculusShareToOCChatsResponse> {
        public final /* synthetic */ String val$accessToken;
        public final /* synthetic */ String val$imageId;
        public final /* synthetic */ String val$message;
        public final /* synthetic */ String val$userId;

        public AnonymousClass6(String str, String str2, String str3, String str4) {
            this.val$imageId = str;
            this.val$accessToken = str2;
            this.val$userId = str3;
            this.val$message = str4;
        }
    }

    public interface Methods {
        @POST("/upload_user_media")
        @Multipart
        MediaUploaderResponse createVideo(@Part("file_name") String str, @Part(UploadEventFields.FILE_SIZE) long j, @Part("share_type") String str2, @Part("app_id") String str3, @Part("capture_timestamp") long j2);

        @GET("/graphql")
        SharingAutoSyncPreferenceResponse getDeviceSharingAutoSyncPreference(@Query("doc") String str, @Query("variables") String str2);

        @GET("/graphql")
        FacebookGamingIdResponse getFBGamingId(@Query("doc") String str, @Query("variables") String str2);

        @POST("/graphql")
        OculusShareToOCChatsResponse ocChatMessageSend(@Header("Authorization") String str, @Query(GraphQLQueryConstants.GRAPHQL_QUERY_ID_KEY) String str2, @Query("variables") String str3, @Body String str4);

        @POST("/upload_message_image")
        @Multipart
        OCMediaUploaderResponse uploadImage(@Part(GraphRequest.ATTACHMENT_FILENAME_PREFIX) TypedFile typedFile);

        @POST("/video_upload_start")
        @FormUrlEncoded
        OculusVideoUploadStartResponse videoUploadStart(@Field("file_name") String str, @Field(UploadEventFields.FILE_SIZE) long j, @Field("mime_type") String str2, @Field("chunk_size") int i);

        @POST("/video_upload_submit")
        @FormUrlEncoded
        OculusVideoUploadSubmitResponse videoUploadSubmit(@Field("target_object_id") String str, @Field("video_type") String str2, @Field(LoggingKeys.UPLOAD_SESSION_ID) String str3);

        @POST("/video_upload_transfer")
        @Multipart
        OculusVideoUploadTransferResponse videoUploadTransfer(@Part(LoggingKeys.UPLOAD_SESSION_ID) String str, @Part("start_offset") long j, @Part("chunk") TypedByteArrayWithFilename typedByteArrayWithFilename);
    }

    @Inject
    public OculusShareMethods(InterfaceC04240eO interfaceC04240eO, @OculusRestAdapter RestAdapter restAdapter) {
        this.mMediaUploaderMetadataHelper = C08520qb.A0O(this._UL_mInjectionContext, AnonymousClass123.A3e);
        this.mThreadUtils = C08520qb.A0O(this._UL_mInjectionContext, AnonymousClass123.A3r);
        this._UL_mInjectionContext = C08520qb.A0N(interfaceC04240eO);
        this.mMethods = (Methods) restAdapter.create(Methods.class);
    }
}
