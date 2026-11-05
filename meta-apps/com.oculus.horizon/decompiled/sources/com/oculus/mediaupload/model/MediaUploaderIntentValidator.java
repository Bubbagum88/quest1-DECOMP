package com.oculus.mediaupload.model;

import android.app.NotificationManager;
import android.content.Context;
import android.content.Intent;
import android.os.Bundle;
import android.os.Environment;
import android.os.Parcelable;
import com.facebook.common.stringformat.StringFormatUtil;
import com.facebook.ultralight.Dependencies;
import com.facebook.ultralight.Inject;
import com.oculus.ipc.common.ParcelableCallbackReceiver;
import com.oculus.mediaupload.io.FacebookGamingProfileGetTokenIntentHelper;
import com.oculus.mediaupload.io.FacebookGamingProfileTokenManager;
import com.oculus.mediaupload.io.FileUtils;
import com.oculus.mediaupload.io.MediaUploaderDB;
import com.oculus.mediaupload.io.MediaUploaderNotifications;
import com.oculus.mediaupload.model.FacebookShareRequest;
import com.oculus.mediaupload.model.MediaUploaderRequest;
import com.oculus.mediaupload.model.MediaUploaderResult;
import com.oculus.mediaupload.model.NotificationRequest;
import java.io.File;
import java.util.ArrayList;
import java.util.HashSet;
import java.util.Iterator;
import kotlin.AnonymousClass000;
import kotlin.AnonymousClass123;
import kotlin.C06820mq;
import kotlin.C08520qb;
import kotlin.C0Tp;
import kotlin.InterfaceC04230eN;
import kotlin.InterfaceC04240eO;

@Dependencies({})
/* loaded from: classes2.dex */
public class MediaUploaderIntentValidator {
    public static final String REQUEST_KEY = "request";
    public static final String REQUEST_TYPE_KEY = "request_type";
    public static final String RESULT_RECEIVER_KEY = "result_receiver";
    public C0Tp _UL_mInjectionContext;
    public final InterfaceC04230eN<FacebookGamingProfileTokenManager> mFacebookGamingProfileTokenManager;

    public enum Type {
        SYNC_TO_OCULUS,
        SYNC_TO_FB_USER_INITIATED,
        SYNC_TO_FB,
        SINGLE_REQUEST
    }

    /* renamed from: com.oculus.mediaupload.model.MediaUploaderIntentValidator$1, reason: invalid class name */
    public static /* synthetic */ class AnonymousClass1 {
        public static final /* synthetic */ int[] $SwitchMap$com$oculus$mediaupload$model$MediaUploaderIntentValidator$Type;

        static {
            int[] iArr = new int[Type.values().length];
            $SwitchMap$com$oculus$mediaupload$model$MediaUploaderIntentValidator$Type = iArr;
            try {
                iArr[Type.SYNC_TO_FB.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                iArr[Type.SYNC_TO_FB_USER_INITIATED.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
            try {
                iArr[Type.SYNC_TO_OCULUS.ordinal()] = 3;
            } catch (NoSuchFieldError unused3) {
            }
            try {
                iArr[Type.SINGLE_REQUEST.ordinal()] = 4;
            } catch (NoSuchFieldError unused4) {
            }
        }
    }

    public static class EnabledJobType {
        public final boolean syncToFBGamingProfile;
        public final boolean syncToOculus;

        public EnabledJobType(boolean z, boolean z2) {
            this.syncToOculus = z;
            this.syncToFBGamingProfile = z2;
        }
    }

    public static class MediaUploaderIntent {
        public final ParcelableCallbackReceiver<MediaUploaderCallback, MediaUploaderResult> receiver;
        public final MediaUploaderRequest[] requests;
        public final Type type;

        /* JADX WARN: Incorrect types in method signature: ([Lcom/oculus/mediaupload/model/MediaUploaderRequest;Lcom/oculus/ipc/common/ParcelableCallbackReceiver<Lcom/oculus/mediaupload/model/MediaUploaderCallback;Lcom/oculus/mediaupload/model/MediaUploaderResult;>;Lcom/oculus/mediaupload/model/MediaUploaderIntentValidator$Type;)V */
        public MediaUploaderIntent(ParcelableCallbackReceiver parcelableCallbackReceiver, Type type, MediaUploaderRequest[] mediaUploaderRequestArr) {
            this.requests = mediaUploaderRequestArr;
            this.receiver = parcelableCallbackReceiver;
            this.type = type;
        }
    }

    public static class MediaUploaderIntentException extends Throwable {
        public final MediaUploaderResult.MediaUploaderRequestError error;

        public MediaUploaderIntentException(MediaUploaderResult.MediaUploaderRequestError mediaUploaderRequestError) {
            this.error = mediaUploaderRequestError;
        }
    }

    @Inject
    public MediaUploaderIntentValidator(InterfaceC04240eO interfaceC04240eO) {
        this.mFacebookGamingProfileTokenManager = C08520qb.A0O(this._UL_mInjectionContext, AnonymousClass123.A10);
        this._UL_mInjectionContext = C08520qb.A0N(interfaceC04240eO);
    }

    public static final MediaUploaderIntent A00(Context context, Intent intent, MediaUploaderDB.Type type, Type type2, MediaUploaderIntentValidator mediaUploaderIntentValidator) throws FacebookGamingProfileTokenManager.TokenValidationException, MediaUploaderIntentException {
        HashSet<String> hashSetA03 = MediaUploaderDB.A03(MediaUploaderDB.A01(context, type));
        File externalStorageDirectory = Environment.getExternalStorageDirectory();
        Bundle extras = intent.getExtras();
        if (extras == null) {
            throw new MediaUploaderIntentException(MediaUploaderResult.MediaUploaderRequestError.MEDIA_UPLOADER_RESULT_RECEIVER_MISSING);
        }
        Parcelable parcelable = extras.getParcelable("result_receiver");
        if (parcelable == null) {
            throw new MediaUploaderIntentException(MediaUploaderResult.MediaUploaderRequestError.MEDIA_UPLOADER_RESULT_RECEIVER_MISSING);
        }
        ParcelableCallbackReceiver parcelableCallbackReceiver = new ParcelableCallbackReceiver(parcelable);
        HashSet hashSetA00 = FileUtils.A00(AnonymousClass000.A0D(StringFormatUtil.formatStrLocaleSafe("%s/Oculus/Screenshots", externalStorageDirectory)), hashSetA03);
        HashSet hashSetA002 = FileUtils.A00(AnonymousClass000.A0D(StringFormatUtil.formatStrLocaleSafe("%s/Oculus/VideoShots", externalStorageDirectory)), hashSetA03);
        ArrayList arrayListA01 = A01(type2, hashSetA00, false);
        arrayListA01.addAll(A01(type2, hashSetA002, true));
        MediaUploaderRequest[] mediaUploaderRequestArr = (MediaUploaderRequest[]) arrayListA01.toArray(new MediaUploaderRequest[arrayListA01.size()]);
        if (type2 != Type.SYNC_TO_FB && type2 != Type.SYNC_TO_FB_USER_INITIATED) {
            return new MediaUploaderIntent(parcelableCallbackReceiver, type2, mediaUploaderRequestArr);
        }
        boolean zA1Y = AnonymousClass000.A1Y(type2, Type.SYNC_TO_FB_USER_INITIATED);
        try {
            mediaUploaderIntentValidator.mFacebookGamingProfileTokenManager.get();
            throw new FacebookGamingProfileTokenManager.TokenValidationException(FacebookGamingProfileTokenManager.TokenValidationError.TOKEN_IS_MISSING);
        } catch (FacebookGamingProfileTokenManager.TokenValidationException unused) {
            FacebookGamingProfileTokenManager facebookGamingProfileTokenManager = mediaUploaderIntentValidator.mFacebookGamingProfileTokenManager.get();
            if (zA1Y) {
                context.sendBroadcast(FacebookGamingProfileGetTokenIntentHelper.A00());
            } else {
                MediaUploaderNotifications.MediaUploaderNotification mediaUploaderNotificationA01 = MediaUploaderNotifications.A01(context, new MediaUploaderBatchInfo(1, 1), new NotificationRequest(NotificationRequest.Type.REQUEST_FACEBOOK_GAMING_LOGIN, 0), null);
                if (mediaUploaderNotificationA01 != null) {
                    facebookGamingProfileTokenManager.mMediaUploaderNotifications.get();
                    ((NotificationManager) context.getSystemService("notification")).notify(mediaUploaderNotificationA01.notificationId, new C06820mq(mediaUploaderNotificationA01.builder).A00());
                }
            }
            throw new MediaUploaderIntentException(MediaUploaderResult.MediaUploaderRequestError.FACEBOOK_SYNC_SHARE_ACCESS_TOKEN_MISSING);
        }
    }

    /* JADX WARN: Incorrect types in method signature: (Ljava/util/HashSet<Ljava/lang/String;>;ZLcom/oculus/mediaupload/model/MediaUploaderIntentValidator$Type;)Ljava/util/ArrayList<Lcom/oculus/mediaupload/model/MediaUploaderRequest;>; */
    public static ArrayList A01(Type type, HashSet hashSet, boolean z) throws MediaUploaderIntentException {
        MediaUploaderRequest.Type type2;
        FacebookShareRequest facebookShareRequest;
        ArrayList arrayListA0j = AnonymousClass000.A0j();
        Iterator it = hashSet.iterator();
        while (it.hasNext()) {
            String strA0Z = AnonymousClass000.A0Z(it);
            switch (type) {
                case SYNC_TO_OCULUS:
                    type2 = z ? MediaUploaderRequest.Type.UPLOAD_VIDEOSHOT_TO_OCULUS : MediaUploaderRequest.Type.UPLOAD_SCREENSHOT_TO_OCULUS;
                    facebookShareRequest = null;
                    break;
                case SYNC_TO_FB_USER_INITIATED:
                case SYNC_TO_FB:
                    type2 = z ? MediaUploaderRequest.Type.UPLOAD_VIDEOSHOT_TO_FACEBOOK : MediaUploaderRequest.Type.UPLOAD_SCREENSHOT_TO_FACEBOOK;
                    facebookShareRequest = new FacebookShareRequest(FacebookShareRequest.FacebookShareType.SYNC);
                    break;
                default:
                    throw new MediaUploaderIntentException(MediaUploaderResult.MediaUploaderRequestError.UNKNOWN_TYPE);
            }
            arrayListA0j.add(new MediaUploaderRequest(facebookShareRequest, type2, strA0Z));
        }
        return arrayListA0j;
    }
}
