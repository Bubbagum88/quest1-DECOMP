package com.oculus.modules;

import android.content.ComponentName;
import android.content.Context;
import android.content.Intent;
import com.facebook.debug.log.BLog;
import com.oculus.ipc.common.ParcelableCallbackReceiver;
import com.oculus.mediaupload.model.MediaUploaderCallback;
import com.oculus.mediaupload.model.MediaUploaderRequest;
import com.oculus.mediaupload.model.MediaUploaderResult;
import com.oculus.mediaupload.model.OCChatsShareRequest;
import com.oculus.modules.codegen.Resolver;
import com.oculus.modules.codegen.ShareToOCChatsModule;
import com.oculus.ocms.library.provider.contract.OCMSLibraryContract;
import com.oculus.secure.trustedapp.CallerInfoHelper;
import org.json.JSONObject;

/* loaded from: classes.dex */
public class ShareToOCChatsModuleImpl extends ShareToOCChatsModule {
    private static final String HORIZON_MEDIA_UPLOADER_SERVICE_NAME = "com.oculus.horizon.mediaupload.MediaUploaderService";
    private static final String HORIZON_PACKAGE_NAME = "com.oculus.horizon";
    private static final String MEDIA_UPLOAD_REQUEST_KEY = "request";
    private static final String MEDIA_UPLOAD_REQUEST_SOURCE_KEY = "request_source";
    private static final String MEDIA_UPLOAD_REQUEST_TYPE_KEY = "request_type";
    private static final String MEDIA_UPLOAD_RESULT_RECEIVER_KEY = "result_receiver";
    private static final String OVR_MEDIA_SERVICE_NAME = "com.oculus.horizon.service_media.OVRMediaService";
    private static final String RESULT_RECEIVER_KEY = "result_receiver";
    private static final String TAG = "ShareToOCChatsModuleImpl";
    private Context mContext;

    @Override // com.oculus.modules.codegen.ShareToOCChatsModule
    public void shutdownModule() {
    }

    public ShareToOCChatsModuleImpl(Context context) {
        this.mContext = null;
        this.mContext = context;
    }

    @Override // com.oculus.modules.codegen.ShareToOCChatsModule
    public void uploadToOculusImpl(boolean z, String str, Resolver<ShareToOCChatsModule.MediaUploadResponse> resolver) {
        if (z) {
            postToMediaUploader(MediaUploaderRequest.forUploadVideoshotToOculus(str), resolver);
        } else {
            postToMediaUploader(MediaUploaderRequest.forUploadScreenshotToOculus(str), resolver);
        }
    }

    @Override // com.oculus.modules.codegen.ShareToOCChatsModule
    public void postPhotoToOCChatThreadImpl(String str, String str2, String str3, String str4, Resolver<ShareToOCChatsModule.MediaUploadResponse> resolver) {
        MediaUploaderRequest forUploadScreenshotToOCChat = MediaUploaderRequest.forUploadScreenshotToOCChat(str3, OCChatsShareRequest.forShareToOCChatContact(str4), str, str2);
        BLog.v(MODULE_NAME, "Sending photo to OC Chat with request: %s", forUploadScreenshotToOCChat.toString());
        postToMediaUploader(forUploadScreenshotToOCChat, resolver);
    }

    private void postToMediaUploader(MediaUploaderRequest mediaUploaderRequest, Resolver<ShareToOCChatsModule.MediaUploadResponse> resolver) {
        try {
            Intent mediaUploaderIntent = getMediaUploaderIntent();
            mediaUploaderIntent.putExtra(MEDIA_UPLOAD_REQUEST_KEY, mediaUploaderRequest);
            CallerInfoHelper.attachCallerInfo(mediaUploaderIntent, this.mContext, getClass().getSimpleName() + ":startUploadMedia()");
            this.mContext.startService(mediaUploaderIntent);
            resolver.resolve(ShareToOCChatsModule.MediaUploadResponse.makeFromJSONObject(new JSONObject()));
        } catch (Exception e) {
            resolver.reject(e);
            BLog.e(MODULE_NAME, e, "Sending intent to upload media failed.");
        }
    }

    class MediaUploaderCallbackReceiver implements MediaUploaderCallback {
        public MediaUploaderCallbackReceiver() {
        }

        /* JADX WARN: Can't rename method to resolve collision */
        @Override // com.oculus.ipc.common.ParcelableCallbackReceiver.Callback
        public void onResult(MediaUploaderResult mediaUploaderResult) {
            BLog.v(ShareToOCChatsModuleImpl.MODULE_NAME, "MediaUploaderResult dumper result = %s", mediaUploaderResult.toString());
        }
    }

    private Intent getMediaUploaderIntent() {
        Intent intent = new Intent();
        intent.setComponent(new ComponentName("com.oculus.horizon", HORIZON_MEDIA_UPLOADER_SERVICE_NAME));
        intent.putExtra(MEDIA_UPLOAD_REQUEST_SOURCE_KEY, "OC_CHATS");
        intent.putExtra(OCMSLibraryContract.EXTRA_RESULT_RECEIVER, new ParcelableCallbackReceiver(new MediaUploaderCallbackReceiver()).getReceiverForIPC());
        return intent;
    }
}
