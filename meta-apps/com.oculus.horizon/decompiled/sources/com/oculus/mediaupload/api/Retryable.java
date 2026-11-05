package com.oculus.mediaupload.api;

import android.text.TextUtils;
import androidx.core.app.NotificationCompat$CarExtender;
import com.google.common.collect.ImmutableMap;
import com.google.common.collect.RegularImmutableMap;
import com.oculus.http.common.graphql.GraphQLParamsHelper;
import com.oculus.mediaupload.api.FacebookShareMethods;
import com.oculus.mediaupload.api.OculusShareMethods;
import com.oculus.mediaupload.model.MediaMetadata;
import com.oculus.mediaupload.request.StoryAttachmentParam;
import com.oculus.mediaupload.request.StoryCreateParams;
import com.oculus.mediaupload.request.StoryPrivacyParam;
import java.util.ArrayList;
import kotlin.AnonymousClass000;
import kotlin.C04550ex;
import kotlin.C08520qb;
import kotlin.C08530qc;
import kotlin.C08540qd;
import kotlin.C0Qr;
import retrofit.RetrofitError;

/* loaded from: classes2.dex */
public abstract class Retryable<TResult> {
    public static final int MAX_RETRIES = 5;
    public static final String TAG = "Retryable";

    public final TResult A00() throws UploaderException, InterruptedException {
        RetrofitError e = null;
        long j = 1000;
        int i = 0;
        while (i < 5) {
            try {
                if (this instanceof OculusShareMethods.AnonymousClass6) {
                    OculusShareMethods.AnonymousClass6 anonymousClass6 = (OculusShareMethods.AnonymousClass6) this;
                    ArrayList arrayListA0j = AnonymousClass000.A0j();
                    arrayListA0j.add(anonymousClass6.val$imageId);
                    OculusShareMethods.Methods methods = OculusShareMethods.this.mMethods;
                    String strA0l = C08530qc.A0l(anonymousClass6.val$accessToken);
                    String str = anonymousClass6.val$userId;
                    String str2 = anonymousClass6.val$message;
                    Object[] objArr = new Object[8];
                    C04550ex.A01("user_id", str);
                    AnonymousClass000.A1I(objArr, "user_id", str);
                    C08520qb.A1X(objArr, "photo_ids", arrayListA0j);
                    int i2 = 2;
                    if (str2 != null && ImmutableMap.A01("sensitive_string_value", str2) != null) {
                        C08520qb.A1Y(objArr, "message", ImmutableMap.A01("sensitive_string_value", str2));
                        i2 = 3;
                    }
                    return (TResult) methods.ocChatMessageSend(strA0l, "5919767804718155", GraphQLParamsHelper.A02(RegularImmutableMap.A00(objArr, i2)), "");
                }
                if (this instanceof OculusShareMethods.AnonymousClass5) {
                    OculusShareMethods.AnonymousClass5 anonymousClass5 = (OculusShareMethods.AnonymousClass5) this;
                    return (TResult) OculusShareMethods.this.mMethods.videoUploadSubmit(anonymousClass5.val$targetObjectId, anonymousClass5.val$videoType, anonymousClass5.val$uploadSessionId);
                }
                if (this instanceof OculusShareMethods.AnonymousClass4) {
                    OculusShareMethods.AnonymousClass4 anonymousClass4 = (OculusShareMethods.AnonymousClass4) this;
                    return (TResult) OculusShareMethods.this.mMethods.videoUploadTransfer(anonymousClass4.val$uploadSessionId, anonymousClass4.val$startOffset, anonymousClass4.val$chunk);
                }
                if (this instanceof OculusShareMethods.AnonymousClass3) {
                    OculusShareMethods.AnonymousClass3 anonymousClass3 = (OculusShareMethods.AnonymousClass3) this;
                    return (TResult) OculusShareMethods.this.mMethods.videoUploadStart(anonymousClass3.val$fileName, anonymousClass3.val$fileSize, anonymousClass3.val$mimeType, anonymousClass3.val$chunkSize);
                }
                if (this instanceof OculusShareMethods.AnonymousClass2) {
                    OculusShareMethods.AnonymousClass2 anonymousClass2 = (OculusShareMethods.AnonymousClass2) this;
                    return (TResult) OculusShareMethods.this.mMethods.createVideo(anonymousClass2.val$videoFile.getName(), anonymousClass2.val$videoFile.length(), OculusShareMethods.VIDEO_2D_SHARE_TYPE, anonymousClass2.val$appID, anonymousClass2.val$captureTimestamp);
                }
                if (this instanceof FacebookShareMethods.AnonymousClass9) {
                    FacebookShareMethods.AnonymousClass9 anonymousClass9 = (FacebookShareMethods.AnonymousClass9) this;
                    return (TResult) FacebookShareMethods.this.mMethods.getUserId(C08530qc.A0l(anonymousClass9.val$accessToken), FacebookShareMethods.ME_ID_QUERY, "");
                }
                if (this instanceof FacebookShareMethods.AnonymousClass8) {
                    FacebookShareMethods.AnonymousClass8 anonymousClass8 = (FacebookShareMethods.AnonymousClass8) this;
                    StoryAttachmentParam.FacebookShareAttachmentType facebookShareAttachmentType = StoryAttachmentParam.FacebookShareAttachmentType.PHOTO;
                    String str3 = anonymousClass8.val$photoId;
                    String str4 = anonymousClass8.val$gameId;
                    StoryAttachmentParam storyAttachmentParam = new StoryAttachmentParam(facebookShareAttachmentType, str3, str4);
                    String str5 = anonymousClass8.val$actor_id;
                    StoryCreateParams.StoryAudienceParam storyAudienceParam = new StoryCreateParams.StoryAudienceParam(str5, true);
                    MediaMetadata mediaMetadata = anonymousClass8.val$mediaMetadata;
                    return (TResult) FacebookShareMethods.this.mMethods.storyCreate(C08530qc.A0l(anonymousClass8.val$accessToken), FacebookShareMethods.STORY_CREATE_MUTATION, new StoryCreateParams(storyAttachmentParam, storyAudienceParam, (mediaMetadata == null || str4 == null) ? null : new StoryCreateParams.StoryVRMetadataParam(mediaMetadata, StoryCreateParams.StoryVRMetadataParam.SourceType.VR_PHOTO_SHARING), str5, anonymousClass8.val$text).toString(), "");
                }
                if (this instanceof FacebookShareMethods.AnonymousClass7) {
                    FacebookShareMethods.AnonymousClass7 anonymousClass7 = (FacebookShareMethods.AnonymousClass7) this;
                    StoryAttachmentParam storyAttachmentParam2 = new StoryAttachmentParam(StoryAttachmentParam.FacebookShareAttachmentType.VIDEO, anonymousClass7.val$videoId, anonymousClass7.val$gameId);
                    StoryCreateParams.StoryAudienceParam storyAudienceParam2 = new StoryCreateParams.StoryAudienceParam(anonymousClass7.val$group_id, false);
                    MediaMetadata mediaMetadata2 = anonymousClass7.val$mediaMetadata;
                    return (TResult) FacebookShareMethods.this.mMethods.storyCreate(C08530qc.A0l(anonymousClass7.val$accessToken), FacebookShareMethods.STORY_CREATE_MUTATION, new StoryCreateParams(storyAttachmentParam2, storyAudienceParam2, mediaMetadata2 == null ? null : new StoryCreateParams.StoryVRMetadataParam(mediaMetadata2, StoryCreateParams.StoryVRMetadataParam.SourceType.VR_VIDEO_SHARING), anonymousClass7.val$actor_id, anonymousClass7.val$text).toString(), "");
                }
                if (this instanceof FacebookShareMethods.AnonymousClass6) {
                    FacebookShareMethods.AnonymousClass6 anonymousClass62 = (FacebookShareMethods.AnonymousClass6) this;
                    StoryAttachmentParam.FacebookShareAttachmentType facebookShareAttachmentType2 = StoryAttachmentParam.FacebookShareAttachmentType.PHOTO;
                    String str6 = anonymousClass62.val$photoId;
                    String str7 = anonymousClass62.val$gameId;
                    StoryAttachmentParam storyAttachmentParam3 = new StoryAttachmentParam(facebookShareAttachmentType2, str6, str7);
                    StoryCreateParams.StoryAudienceParam storyAudienceParam3 = new StoryCreateParams.StoryAudienceParam(anonymousClass62.val$group_id, false);
                    MediaMetadata mediaMetadata3 = anonymousClass62.val$mediaMetadata;
                    return (TResult) FacebookShareMethods.this.mMethods.storyCreate(C08530qc.A0l(anonymousClass62.val$accessToken), FacebookShareMethods.STORY_CREATE_MUTATION, new StoryCreateParams(storyAttachmentParam3, storyAudienceParam3, (mediaMetadata3 == null || str7 == null) ? null : new StoryCreateParams.StoryVRMetadataParam(mediaMetadata3, StoryCreateParams.StoryVRMetadataParam.SourceType.VR_PHOTO_SHARING), anonymousClass62.val$actor_id, anonymousClass62.val$text).toString(), "");
                }
                if (this instanceof FacebookShareMethods.AnonymousClass5) {
                    FacebookShareMethods.AnonymousClass5 anonymousClass52 = (FacebookShareMethods.AnonymousClass5) this;
                    StoryAttachmentParam storyAttachmentParam4 = new StoryAttachmentParam(StoryAttachmentParam.FacebookShareAttachmentType.VIDEO, anonymousClass52.val$videoId, anonymousClass52.val$gameId);
                    String str8 = anonymousClass52.val$actor_id;
                    StoryCreateParams.StoryAudienceParam storyAudienceParam4 = new StoryCreateParams.StoryAudienceParam(str8, true);
                    MediaMetadata mediaMetadata4 = anonymousClass52.val$mediaMetadata;
                    return (TResult) FacebookShareMethods.this.mMethods.storyCreate(C08530qc.A0l(anonymousClass52.val$accessToken), FacebookShareMethods.STORY_CREATE_MUTATION, new StoryCreateParams(storyAttachmentParam4, storyAudienceParam4, mediaMetadata4 == null ? null : new StoryCreateParams.StoryVRMetadataParam(mediaMetadata4, StoryCreateParams.StoryVRMetadataParam.SourceType.VR_VIDEO_SHARING), str8, anonymousClass52.val$text).toString(), "");
                }
                if (this instanceof FacebookShareMethods.AnonymousClass4) {
                    FacebookShareMethods.AnonymousClass4 anonymousClass42 = (FacebookShareMethods.AnonymousClass4) this;
                    StoryAttachmentParam storyAttachmentParam5 = new StoryAttachmentParam(StoryAttachmentParam.FacebookShareAttachmentType.VIDEO, anonymousClass42.val$videoId, anonymousClass42.val$gameId);
                    StoryCreateParams.StoryAudienceParam storyAudienceParam5 = new StoryCreateParams.StoryAudienceParam(new StoryPrivacyParam(anonymousClass42.val$privacy));
                    MediaMetadata mediaMetadata5 = anonymousClass42.val$mediaMetadata;
                    return (TResult) FacebookShareMethods.this.mMethods.storyCreate(C08530qc.A0l(anonymousClass42.val$accessToken), FacebookShareMethods.STORY_CREATE_MUTATION, new StoryCreateParams(storyAttachmentParam5, storyAudienceParam5, mediaMetadata5 == null ? null : new StoryCreateParams.StoryVRMetadataParam(mediaMetadata5, StoryCreateParams.StoryVRMetadataParam.SourceType.VR_VIDEO_SHARING), anonymousClass42.val$actor_id, anonymousClass42.val$text).toString(), "");
                }
                if (this instanceof FacebookShareMethods.AnonymousClass3) {
                    FacebookShareMethods.AnonymousClass3 anonymousClass32 = (FacebookShareMethods.AnonymousClass3) this;
                    StoryAttachmentParam.FacebookShareAttachmentType facebookShareAttachmentType3 = StoryAttachmentParam.FacebookShareAttachmentType.PHOTO;
                    String str9 = anonymousClass32.val$photoId;
                    String str10 = anonymousClass32.val$gameId;
                    StoryAttachmentParam storyAttachmentParam6 = new StoryAttachmentParam(facebookShareAttachmentType3, str9, str10);
                    StoryCreateParams.StoryAudienceParam storyAudienceParam6 = new StoryCreateParams.StoryAudienceParam(new StoryPrivacyParam(anonymousClass32.val$privacy));
                    MediaMetadata mediaMetadata6 = anonymousClass32.val$mediaMetadata;
                    return (TResult) FacebookShareMethods.this.mMethods.storyCreate(C08530qc.A0l(anonymousClass32.val$accessToken), FacebookShareMethods.STORY_CREATE_MUTATION, new StoryCreateParams(storyAttachmentParam6, storyAudienceParam6, (mediaMetadata6 == null || str10 == null) ? null : new StoryCreateParams.StoryVRMetadataParam(mediaMetadata6, StoryCreateParams.StoryVRMetadataParam.SourceType.VR_PHOTO_SHARING), anonymousClass32.val$actor_id, anonymousClass32.val$text).toString(), "");
                }
                if (this instanceof FacebookShareMethods.AnonymousClass2) {
                    FacebookShareMethods.AnonymousClass2 anonymousClass22 = (FacebookShareMethods.AnonymousClass2) this;
                    FacebookShareMethods.Methods methods2 = FacebookShareMethods.this.mMethods;
                    String strA0l2 = C08530qc.A0l(anonymousClass22.val$accessToken);
                    String str11 = anonymousClass22.val$actor_id;
                    Object[] objArr2 = new Object[8];
                    C04550ex.A01("actor_id", str11);
                    AnonymousClass000.A1I(objArr2, "actor_id", str11);
                    C08520qb.A1X(objArr2, "source", "MOBILE");
                    return (TResult) methods2.viewerCreateTemporaryPhoto(strA0l2, FacebookShareMethods.VIEWER_CREATE_TEMPORARY_PHOTO_MUTATION, GraphQLParamsHelper.A01(RegularImmutableMap.A00(objArr2, 2)), anonymousClass22.val$typedScreenshotFile);
                }
                if (this instanceof FacebookShareMethods.AnonymousClass21) {
                    FacebookShareMethods.AnonymousClass21 anonymousClass21 = (FacebookShareMethods.AnonymousClass21) this;
                    return (TResult) FacebookShareMethods.this.mMethods.videoUploadTransfer(anonymousClass21.val$object, anonymousClass21.val$accessToken, FacebookShareMethods.UploadPhase.TRANSFER.label, anonymousClass21.val$uploadSessionId, anonymousClass21.val$startOffset, anonymousClass21.val$chunk);
                }
                if (this instanceof FacebookShareMethods.AnonymousClass20) {
                    FacebookShareMethods.AnonymousClass20 anonymousClass20 = (FacebookShareMethods.AnonymousClass20) this;
                    return (TResult) FacebookShareMethods.this.mMethods.videoUploadStart(anonymousClass20.val$object, anonymousClass20.val$accessToken, FacebookShareMethods.UploadPhase.START.label, anonymousClass20.val$fileSize);
                }
                if (!(this instanceof FacebookShareMethods.AnonymousClass1)) {
                    if (!(this instanceof FacebookShareMethods.AnonymousClass16)) {
                        if (this instanceof FacebookShareMethods.AnonymousClass15) {
                            FacebookShareMethods.AnonymousClass15 anonymousClass15 = (FacebookShareMethods.AnonymousClass15) this;
                            return (TResult) FacebookShareMethods.this.mMethods.uploadPhotoToMessenger(anonymousClass15.val$typedScreenshotFile, anonymousClass15.val$accessToken);
                        }
                        FacebookShareMethods.AnonymousClass12 anonymousClass12 = (FacebookShareMethods.AnonymousClass12) this;
                        return (TResult) FacebookShareMethods.this.mMethods.syncPhotoToFacebook(anonymousClass12.val$typedScreenshotFile, anonymousClass12.val$accessToken, FacebookShareMethods.SELF_PRIVACY);
                    }
                    FacebookShareMethods.AnonymousClass16 anonymousClass16 = (FacebookShareMethods.AnonymousClass16) this;
                    boolean z = anonymousClass16.val$isGroupThread;
                    FacebookShareMethods.Methods methods3 = FacebookShareMethods.this.mMethods;
                    String str12 = anonymousClass16.val$accessToken;
                    String str13 = anonymousClass16.val$message;
                    String str14 = anonymousClass16.val$imageId;
                    String str15 = anonymousClass16.val$threadId;
                    return z ? (TResult) methods3.sendPhotoToMessengerGroupThread(str12, str13, str14, str15) : (TResult) methods3.sendPhotoToMessenger1To1Thread(str12, str13, str14, str15);
                }
                FacebookShareMethods.AnonymousClass1 anonymousClass1 = (FacebookShareMethods.AnonymousClass1) this;
                FacebookShareMethods.Methods methods4 = FacebookShareMethods.this.mMethods;
                String strA0l3 = C08530qc.A0l(anonymousClass1.val$accessToken);
                String str16 = anonymousClass1.val$threadId;
                String str17 = anonymousClass1.val$videoId;
                String str18 = anonymousClass1.val$text;
                Object[] objArr3 = new Object[8];
                C04550ex.A01("thread_or_other_user_id", str16);
                AnonymousClass000.A1I(objArr3, "thread_or_other_user_id", str16);
                C08520qb.A1X(objArr3, "ent_video_id", str17);
                int i3 = 2;
                if (str18 != null && !TextUtils.isEmpty(str18)) {
                    C08520qb.A1Y(objArr3, NotificationCompat$CarExtender.KEY_TEXT, str18);
                    i3 = 3;
                }
                return (TResult) methods4.messageSend(strA0l3, FacebookShareMethods.OCULUS_SHARE_TO_MESSENGER_MESSAGE_SEND_MUTATION, GraphQLParamsHelper.A01(RegularImmutableMap.A00(objArr3, i3)), "");
            } catch (RetrofitError e2) {
                e = e2;
                String str19 = TAG;
                Object[] objArrA1a = C08540qd.A1a();
                i++;
                AnonymousClass000.A1G(objArrA1a, i, 0);
                AnonymousClass000.A1F(objArrA1a, 5);
                AnonymousClass000.A1H(objArrA1a, 2, j);
                C0Qr.A0N(str19, "Got error, retrying (retry %s of %s) after sleeping for %s ms.", e, objArrA1a);
                try {
                    Thread.sleep(j);
                } catch (InterruptedException e3) {
                    C0Qr.A0H(str19, "InterruptedException", e3);
                }
                j *= 2;
            }
        }
        if (e != null) {
            throw new UploaderException(e, new Object[0]);
        }
        throw new UploaderException();
    }
}
