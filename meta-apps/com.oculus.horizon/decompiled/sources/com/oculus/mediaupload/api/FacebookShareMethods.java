package com.oculus.mediaupload.api;

import com.facebook.GraphRequest;
import com.facebook.internal.AnalyticsEvents;
import com.facebook.ultralight.Dependencies;
import com.facebook.ultralight.Inject;
import com.oculus.horizon.logging.LoggingKeys;
import com.oculus.http.common.graphql.GraphQLQueryConstants;
import com.oculus.identitymanagement.capabilities.database.Capability;
import com.oculus.mediaupload.logging.UploadEventFields;
import com.oculus.mediaupload.model.FacebookShareRequest;
import com.oculus.mediaupload.model.MediaMetadata;
import com.oculus.util.thread.ThreadUtils;
import java.io.File;
import javax.annotation.Nullable;
import kotlin.AnonymousClass123;
import kotlin.C08520qb;
import kotlin.C0Tp;
import kotlin.InterfaceC04230eN;
import kotlin.InterfaceC04240eO;
import retrofit.RestAdapter;
import retrofit.http.Body;
import retrofit.http.Field;
import retrofit.http.FormUrlEncoded;
import retrofit.http.Header;
import retrofit.http.Multipart;
import retrofit.http.POST;
import retrofit.http.Part;
import retrofit.http.Path;
import retrofit.http.Query;
import retrofit.mime.TypedFile;

@Dependencies({"_UL__ULSEP_retrofit_RestAdapter_ULSEP_com_oculus_mediaupload_api_FacebookGraphRestAdapter_ULSEP_BINDING_ID"})
/* loaded from: classes2.dex */
public class FacebookShareMethods {
    public static final String ME_ID_QUERY = "query {   me {     id   }}";
    public static final String MIME_TYPE_JPEG = "image/jpeg";
    public static final String OCULUS_SHARE_TO_MESSENGER_MESSAGE_SEND_MUTATION = "mutation($data: OculusShareToMessengerMessageSendData!) {   oculus_share_to_messenger_message_send(data: $data) {     job_id   }}";
    public static final String SELF_PRIVACY = "{\"value\":\"SELF\"}";
    public static final String STORY_CREATE_MUTATION = "Mutation StoryCreate : StoryCreateResponsePayload {   story_create(<input>) {    client_mutation_id  }}";
    public static final String VIEWER_CREATE_TEMPORARY_PHOTO_MUTATION = "mutation($data: ViewerCreateTemporaryPhotoData!) {   viewer_create_temporary_photo(data: $data) {     photo {      id    }  }}";
    public C0Tp _UL_mInjectionContext;
    public final Methods mMethods;
    public final InterfaceC04230eN<ThreadUtils> mThreadUtils;

    /* renamed from: com.oculus.mediaupload.api.FacebookShareMethods$1, reason: invalid class name */
    public class AnonymousClass1 extends Retryable<FacebookShareToMessengerResponse> {
        public final /* synthetic */ String val$accessToken;
        public final /* synthetic */ String val$text;
        public final /* synthetic */ String val$threadId;
        public final /* synthetic */ String val$videoId;

        public AnonymousClass1(String str, String str2, String str3, String str4) {
            this.val$accessToken = str;
            this.val$threadId = str2;
            this.val$videoId = str3;
            this.val$text = str4;
        }
    }

    /* renamed from: com.oculus.mediaupload.api.FacebookShareMethods$10, reason: invalid class name */
    public class AnonymousClass10 extends Retryable<FacebookShareResponse> {
        public final /* synthetic */ FacebookShareMethods this$0;
        public final /* synthetic */ String val$accessToken;
        public final /* synthetic */ String val$description;
        public final /* synthetic */ FacebookShareRequest.FacebookSharePrivacy val$privacy;
        public final /* synthetic */ String val$uploadSessionId;
    }

    /* renamed from: com.oculus.mediaupload.api.FacebookShareMethods$11, reason: invalid class name */
    public class AnonymousClass11 extends Retryable<FacebookShareResponse> {
        public final /* synthetic */ FacebookShareMethods this$0;
        public final /* synthetic */ String val$accessToken;
        public final /* synthetic */ String val$description;
        public final /* synthetic */ String val$gameId;
        public final /* synthetic */ FacebookShareRequest.FacebookSharePrivacy val$privacy;
        public final /* synthetic */ String val$uploadSessionId;
    }

    /* renamed from: com.oculus.mediaupload.api.FacebookShareMethods$12, reason: invalid class name */
    public class AnonymousClass12 extends Retryable<FacebookUploadPhotoResponse> {
        public final /* synthetic */ String val$accessToken;
        public final /* synthetic */ TypedFile val$typedScreenshotFile;

        public AnonymousClass12(String str, TypedFile typedFile) {
            this.val$typedScreenshotFile = typedFile;
            this.val$accessToken = str;
        }
    }

    /* renamed from: com.oculus.mediaupload.api.FacebookShareMethods$13, reason: invalid class name */
    public class AnonymousClass13 extends Retryable<FacebookUploadPhotoResponse> {
        public final /* synthetic */ FacebookShareMethods this$0;
        public final /* synthetic */ String val$accessToken;
        public final /* synthetic */ String val$caption;
        public final /* synthetic */ FacebookShareRequest.FacebookSharePrivacy val$privacy;
        public final /* synthetic */ TypedFile val$typedScreenshotFile;
    }

    /* renamed from: com.oculus.mediaupload.api.FacebookShareMethods$14, reason: invalid class name */
    public class AnonymousClass14 extends Retryable<FacebookUploadPhotoResponse> {
        public final /* synthetic */ FacebookShareMethods this$0;
        public final /* synthetic */ String val$accessToken;
        public final /* synthetic */ String val$caption;
        public final /* synthetic */ TypedFile val$typedScreenshotFile;
    }

    /* renamed from: com.oculus.mediaupload.api.FacebookShareMethods$15, reason: invalid class name */
    public class AnonymousClass15 extends Retryable<FacebookUploadPhotoResponse> {
        public final /* synthetic */ String val$accessToken;
        public final /* synthetic */ TypedFile val$typedScreenshotFile;

        public AnonymousClass15(String str, TypedFile typedFile) {
            this.val$typedScreenshotFile = typedFile;
            this.val$accessToken = str;
        }
    }

    /* renamed from: com.oculus.mediaupload.api.FacebookShareMethods$16, reason: invalid class name */
    public class AnonymousClass16 extends Retryable<MessengerSendMessageResponse> {
        public final /* synthetic */ String val$accessToken;
        public final /* synthetic */ String val$imageId;
        public final /* synthetic */ boolean val$isGroupThread;
        public final /* synthetic */ String val$message;
        public final /* synthetic */ String val$threadId;

        public AnonymousClass16(String str, String str2, String str3, String str4, boolean z) {
            this.val$isGroupThread = z;
            this.val$accessToken = str;
            this.val$message = str2;
            this.val$imageId = str3;
            this.val$threadId = str4;
        }
    }

    /* renamed from: com.oculus.mediaupload.api.FacebookShareMethods$17, reason: invalid class name */
    public class AnonymousClass17 extends Retryable<FacebookUploadPhotoResponse> {
        public final /* synthetic */ FacebookShareMethods this$0;
        public final /* synthetic */ String val$accessToken;
        public final /* synthetic */ String val$caption;
        public final /* synthetic */ String val$groupId;
        public final /* synthetic */ TypedFile val$typedScreenshotFile;
    }

    /* renamed from: com.oculus.mediaupload.api.FacebookShareMethods$18, reason: invalid class name */
    public class AnonymousClass18 extends Retryable<FacebookShareResponse> {
        public final /* synthetic */ FacebookShareMethods this$0;
        public final /* synthetic */ String val$accessToken;
        public final /* synthetic */ String val$description;
        public final /* synthetic */ String val$groupId;
        public final /* synthetic */ String val$uploadSessionId;
    }

    /* renamed from: com.oculus.mediaupload.api.FacebookShareMethods$19, reason: invalid class name */
    public class AnonymousClass19 extends Retryable<FacebookShareResponse> {
        public final /* synthetic */ FacebookShareMethods this$0;
        public final /* synthetic */ String val$accessToken;
        public final /* synthetic */ String val$description;
        public final /* synthetic */ String val$gameId;
        public final /* synthetic */ String val$groupId;
        public final /* synthetic */ String val$uploadSessionId;
    }

    /* renamed from: com.oculus.mediaupload.api.FacebookShareMethods$2, reason: invalid class name */
    public class AnonymousClass2 extends Retryable<FacebookViewerCreateTemporaryPhotoResponse> {
        public final /* synthetic */ String val$accessToken;
        public final /* synthetic */ String val$actor_id;
        public final /* synthetic */ TypedFile val$typedScreenshotFile;

        public AnonymousClass2(String str, String str2, TypedFile typedFile) {
            this.val$accessToken = str;
            this.val$actor_id = str2;
            this.val$typedScreenshotFile = typedFile;
        }
    }

    /* renamed from: com.oculus.mediaupload.api.FacebookShareMethods$20, reason: invalid class name */
    public class AnonymousClass20 extends Retryable<FacebookVideoUploadStartResponse> {
        public final /* synthetic */ String val$accessToken;
        public final /* synthetic */ long val$fileSize;
        public final /* synthetic */ String val$object;

        public AnonymousClass20(String str, String str2, long j) {
            this.val$object = str;
            this.val$accessToken = str2;
            this.val$fileSize = j;
        }
    }

    /* renamed from: com.oculus.mediaupload.api.FacebookShareMethods$21, reason: invalid class name */
    public class AnonymousClass21 extends Retryable<FacebookVideoUploadTransferResponse> {
        public final /* synthetic */ String val$accessToken;
        public final /* synthetic */ TypedByteArrayWithFilename val$chunk;
        public final /* synthetic */ String val$object;
        public final /* synthetic */ long val$startOffset;
        public final /* synthetic */ String val$uploadSessionId;

        public AnonymousClass21(TypedByteArrayWithFilename typedByteArrayWithFilename, String str, String str2, String str3, long j) {
            this.val$object = str;
            this.val$accessToken = str2;
            this.val$uploadSessionId = str3;
            this.val$startOffset = j;
            this.val$chunk = typedByteArrayWithFilename;
        }
    }

    /* renamed from: com.oculus.mediaupload.api.FacebookShareMethods$3, reason: invalid class name */
    public class AnonymousClass3 extends Retryable<FacebookShareGraphQLResponse> {
        public final /* synthetic */ String val$accessToken;
        public final /* synthetic */ String val$actor_id;
        public final /* synthetic */ String val$gameId;
        public final /* synthetic */ MediaMetadata val$mediaMetadata;
        public final /* synthetic */ String val$photoId;
        public final /* synthetic */ FacebookShareRequest.FacebookSharePrivacy val$privacy;
        public final /* synthetic */ String val$text;

        public AnonymousClass3(FacebookShareRequest.FacebookSharePrivacy facebookSharePrivacy, MediaMetadata mediaMetadata, String str, String str2, String str3, String str4, String str5) {
            this.val$photoId = str;
            this.val$gameId = str2;
            this.val$privacy = facebookSharePrivacy;
            this.val$mediaMetadata = mediaMetadata;
            this.val$actor_id = str3;
            this.val$text = str4;
            this.val$accessToken = str5;
        }
    }

    /* renamed from: com.oculus.mediaupload.api.FacebookShareMethods$4, reason: invalid class name */
    public class AnonymousClass4 extends Retryable<FacebookShareGraphQLResponse> {
        public final /* synthetic */ String val$accessToken;
        public final /* synthetic */ String val$actor_id;
        public final /* synthetic */ String val$gameId;
        public final /* synthetic */ MediaMetadata val$mediaMetadata;
        public final /* synthetic */ FacebookShareRequest.FacebookSharePrivacy val$privacy;
        public final /* synthetic */ String val$text;
        public final /* synthetic */ String val$videoId;

        public AnonymousClass4(FacebookShareRequest.FacebookSharePrivacy facebookSharePrivacy, MediaMetadata mediaMetadata, String str, String str2, String str3, String str4, String str5) {
            this.val$videoId = str;
            this.val$gameId = str2;
            this.val$privacy = facebookSharePrivacy;
            this.val$mediaMetadata = mediaMetadata;
            this.val$actor_id = str3;
            this.val$text = str4;
            this.val$accessToken = str5;
        }
    }

    /* renamed from: com.oculus.mediaupload.api.FacebookShareMethods$5, reason: invalid class name */
    public class AnonymousClass5 extends Retryable<FacebookShareGraphQLResponse> {
        public final /* synthetic */ String val$accessToken;
        public final /* synthetic */ String val$actor_id;
        public final /* synthetic */ String val$gameId;
        public final /* synthetic */ MediaMetadata val$mediaMetadata;
        public final /* synthetic */ String val$text;
        public final /* synthetic */ String val$videoId;

        public AnonymousClass5(MediaMetadata mediaMetadata, String str, String str2, String str3, String str4, String str5) {
            this.val$videoId = str;
            this.val$gameId = str2;
            this.val$actor_id = str3;
            this.val$mediaMetadata = mediaMetadata;
            this.val$text = str4;
            this.val$accessToken = str5;
        }
    }

    /* renamed from: com.oculus.mediaupload.api.FacebookShareMethods$6, reason: invalid class name */
    public class AnonymousClass6 extends Retryable<FacebookShareGraphQLResponse> {
        public final /* synthetic */ String val$accessToken;
        public final /* synthetic */ String val$actor_id;
        public final /* synthetic */ String val$gameId;
        public final /* synthetic */ String val$group_id;
        public final /* synthetic */ MediaMetadata val$mediaMetadata;
        public final /* synthetic */ String val$photoId;
        public final /* synthetic */ String val$text;

        public AnonymousClass6(MediaMetadata mediaMetadata, String str, String str2, String str3, String str4, String str5, String str6) {
            this.val$photoId = str;
            this.val$gameId = str2;
            this.val$group_id = str3;
            this.val$mediaMetadata = mediaMetadata;
            this.val$accessToken = str4;
            this.val$actor_id = str5;
            this.val$text = str6;
        }
    }

    /* renamed from: com.oculus.mediaupload.api.FacebookShareMethods$7, reason: invalid class name */
    public class AnonymousClass7 extends Retryable<FacebookShareGraphQLResponse> {
        public final /* synthetic */ String val$accessToken;
        public final /* synthetic */ String val$actor_id;
        public final /* synthetic */ String val$gameId;
        public final /* synthetic */ String val$group_id;
        public final /* synthetic */ MediaMetadata val$mediaMetadata;
        public final /* synthetic */ String val$text;
        public final /* synthetic */ String val$videoId;

        public AnonymousClass7(MediaMetadata mediaMetadata, String str, String str2, String str3, String str4, String str5, String str6) {
            this.val$videoId = str;
            this.val$gameId = str2;
            this.val$group_id = str3;
            this.val$mediaMetadata = mediaMetadata;
            this.val$accessToken = str4;
            this.val$actor_id = str5;
            this.val$text = str6;
        }
    }

    /* renamed from: com.oculus.mediaupload.api.FacebookShareMethods$8, reason: invalid class name */
    public class AnonymousClass8 extends Retryable<FacebookShareGraphQLResponse> {
        public final /* synthetic */ String val$accessToken;
        public final /* synthetic */ String val$actor_id;
        public final /* synthetic */ String val$gameId;
        public final /* synthetic */ MediaMetadata val$mediaMetadata;
        public final /* synthetic */ String val$photoId;
        public final /* synthetic */ String val$text;

        public AnonymousClass8(MediaMetadata mediaMetadata, String str, String str2, String str3, String str4, String str5) {
            this.val$photoId = str;
            this.val$gameId = str2;
            this.val$actor_id = str3;
            this.val$mediaMetadata = mediaMetadata;
            this.val$accessToken = str4;
            this.val$text = str5;
        }
    }

    /* renamed from: com.oculus.mediaupload.api.FacebookShareMethods$9, reason: invalid class name */
    public class AnonymousClass9 extends Retryable<FacebookGetUserIdResponse> {
        public final /* synthetic */ String val$accessToken;

        public AnonymousClass9(String str) {
            this.val$accessToken = str;
        }
    }

    public interface Methods {
        @POST("/graphql")
        FacebookGetUserIdResponse getUserId(@Header("Authorization") String str, @Query("doc") String str2, @Body String str3);

        @POST("/graphql")
        FacebookShareToMessengerResponse messageSend(@Header("Authorization") String str, @Query("doc") String str2, @Query("variables") String str3, @Body String str4);

        @POST("/{group_id}/videos")
        @FormUrlEncoded
        FacebookShareResponse postVideoToFacebookGroupAfterUpload(@Field("access_token") String str, @Field(Capability.COLUMN_DESCRIPTION) String str2, @Field("upload_phase") String str3, @Field(LoggingKeys.UPLOAD_SESSION_ID) String str4, @Path("group_id") String str5, @Nullable @Field(UploadEventFields.GAME_ID) String str6);

        @POST("/me/videos")
        @FormUrlEncoded
        FacebookShareResponse postVideoToFacebookTimelineAfterUpload(@Field("access_token") String str, @Field("privacy") String str2, @Field(Capability.COLUMN_DESCRIPTION) String str3, @Field("upload_phase") String str4, @Field(LoggingKeys.UPLOAD_SESSION_ID) String str5, @Nullable @Field(UploadEventFields.GAME_ID) String str6);

        @POST("/{thread_id}/conversations")
        @FormUrlEncoded
        MessengerSendMessageResponse sendPhotoToMessenger1To1Thread(@Field("access_token") String str, @Nullable @Field("message") String str2, @Field("media") String str3, @Path("thread_id") String str4);

        @POST("/gt_{thread_id}/messages")
        @FormUrlEncoded
        MessengerSendMessageResponse sendPhotoToMessengerGroupThread(@Field("access_token") String str, @Nullable @Field("message") String str2, @Field("media") String str3, @Path("thread_id") String str4);

        @POST("/{group_id}/photos")
        @Multipart
        FacebookUploadPhotoResponse startPhotoUploadToGroup(@Part(GraphRequest.CAPTION_PARAM) String str, @Part(GraphRequest.ATTACHMENT_FILENAME_PREFIX) TypedFile typedFile, @Part("access_token") String str2, @Path("group_id") String str3, @Part("published") boolean z);

        @POST("/me/photos")
        @Multipart
        FacebookUploadPhotoResponse startPhotoUploadToStories(@Part(GraphRequest.CAPTION_PARAM) String str, @Part(GraphRequest.ATTACHMENT_FILENAME_PREFIX) TypedFile typedFile, @Part("access_token") String str2, @Part("published") boolean z);

        @POST("/me/photos")
        @Multipart
        FacebookUploadPhotoResponse startPhotoUploadToTimeline(@Part(GraphRequest.CAPTION_PARAM) String str, @Part(GraphRequest.ATTACHMENT_FILENAME_PREFIX) TypedFile typedFile, @Part("access_token") String str2, @Part("privacy") String str3, @Part("published") boolean z);

        @POST("/graphql")
        FacebookShareGraphQLResponse storyCreate(@Header("Authorization") String str, @Query(GraphQLQueryConstants.GRAPHQL_QUERY_KEY) String str2, @Query(GraphQLQueryConstants.GRAPHQL_QUERY_PARAMS_KEY) String str3, @Body String str4);

        @POST("/me/photos")
        @Multipart
        FacebookUploadPhotoResponse syncPhotoToFacebook(@Part(GraphRequest.ATTACHMENT_FILENAME_PREFIX) TypedFile typedFile, @Part("access_token") String str, @Part("privacy") String str2);

        @POST("/me/videos")
        @FormUrlEncoded
        FacebookShareResponse syncVideoToFacebookAfterUpload(@Field("access_token") String str, @Field("privacy") String str2, @Field("upload_phase") String str3, @Field(LoggingKeys.UPLOAD_SESSION_ID) String str4, @Nullable @Field(UploadEventFields.GAME_ID) String str5);

        @POST("/me/message_images")
        @Multipart
        FacebookUploadPhotoResponse uploadPhotoToMessenger(@Part(GraphRequest.ATTACHMENT_FILENAME_PREFIX) TypedFile typedFile, @Part("access_token") String str);

        @POST("/{object}/videos")
        @FormUrlEncoded
        FacebookVideoUploadStartResponse videoUploadStart(@Path("object") String str, @Field("access_token") String str2, @Field("upload_phase") String str3, @Field(UploadEventFields.FILE_SIZE) long j);

        @POST("/{object}/videos")
        @Multipart
        FacebookVideoUploadTransferResponse videoUploadTransfer(@Path("object") String str, @Part("access_token") String str2, @Part("upload_phase") String str3, @Part(LoggingKeys.UPLOAD_SESSION_ID) String str4, @Part("start_offset") long j, @Part("video_file_chunk") TypedByteArrayWithFilename typedByteArrayWithFilename);

        @POST("/graphql")
        @Multipart
        FacebookViewerCreateTemporaryPhotoResponse viewerCreateTemporaryPhoto(@Header("Authorization") String str, @Query("doc") String str2, @Query("variables") String str3, @Part(AnalyticsEvents.PARAMETER_SHARE_DIALOG_CONTENT_PHOTO) TypedFile typedFile);
    }

    public enum UploadPhase {
        START("start"),
        TRANSFER("transfer"),
        FINISH("finish");

        public final String label;

        UploadPhase(String str) {
            this.label = str;
        }
    }

    public final FacebookGetUserIdResponse A00(String str) throws UploaderException {
        C08520qb.A14(this.mThreadUtils);
        return new AnonymousClass9(str).A00();
    }

    public final FacebookViewerCreateTemporaryPhotoResponse A01(File file, String str, String str2) throws UploaderException {
        C08520qb.A14(this.mThreadUtils);
        return new AnonymousClass2(str2, str, new TypedFile("image/jpeg", file)).A00();
    }

    @Inject
    public FacebookShareMethods(InterfaceC04240eO interfaceC04240eO, @FacebookGraphRestAdapter RestAdapter restAdapter) {
        this.mThreadUtils = C08520qb.A0O(this._UL_mInjectionContext, AnonymousClass123.A3r);
        this._UL_mInjectionContext = C08520qb.A0N(interfaceC04240eO);
        this.mMethods = (Methods) restAdapter.create(Methods.class);
    }
}
