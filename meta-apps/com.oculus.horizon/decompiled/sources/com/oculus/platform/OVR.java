package com.oculus.platform;

import android.app.Activity;
import android.app.Application;
import android.app.Service;
import android.content.ComponentName;
import android.content.Context;
import android.content.Intent;
import android.content.IntentFilter;
import android.content.SharedPreferences;
import android.os.Bundle;
import android.os.ParcelFileDescriptor;
import android.os.ResultReceiver;
import android.util.Log;
import android.view.Surface;
import com.oculus.mediaupload.logging.UploadEventFields;
import com.oculus.platform.callback.OVRErrorOrReleaseCallback;
import com.oculus.platform.callback.OVRStringCallback;
import com.oculus.platform.receiver.IAPBroadcastReceiver;
import com.oculus.platform.receiver.OVRPlatformBroadcastReceiver;
import com.oculus.platform.receiver.SocialPlatformBroadcastReceiver;
import com.oculus.platform.receiver.SystemUtilitiesBroadcastReceiver;
import com.oculus.platform.util.OVRError;
import com.oculus.platform.util.Util;
import com.oculus.platform.util.VRCameraDataChannelMessage;
import com.oculus.provider.OculusContent;
import java.util.Locale;
import java.util.Map;
import java.util.concurrent.Callable;
import java.util.concurrent.ConcurrentLinkedQueue;
import java.util.concurrent.ExecutionException;
import java.util.concurrent.ExecutorService;
import java.util.concurrent.Future;
import java.util.concurrent.atomic.AtomicBoolean;
import java.util.concurrent.locks.ReadWriteLock;
import java.util.concurrent.locks.ReentrantReadWriteLock;
import kotlin.AnonymousClass000;
import kotlin.AnonymousClass001;
import kotlin.C003303x;
import kotlin.C08530qc;
import kotlin.C08540qd;
import org.json.JSONArray;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes2.dex */
public class OVR {
    public static final String BEGIN_VIDEO_CAPTURE_WITH_VRCAMERA_SURFACE = "BEGIN_VIDEO_CAPTURE_WITH_VRCAMERA_SURFACE";
    public static final String EXTRA_HOME_ENTITLEMENT_FAIL_DETAIL = "extra_home_entitlement_fail_detail";
    public static final String EXTRA_HOME_ENTITLEMENT_FAIL_PACKAGE = "extra_home_entitlement_fail_package";
    public static final String FEATURE_STANDALONE_VR = "oculus.hardware.standalone_vr";
    public static final String GENERIC_RESULT_KEY = "result_json";
    public static final String GENERIC_SUCCESS_KEY = "is_successful";
    public static final String HORIZON_PERM_STATUS = "permission_status";
    public static final String IAP_SHELL_RESULT = "iap_shell_json";
    public static final String IAP_SUCCESS_KEY = "is_successful";
    public static final String INTENT_KEY_CMD = "intent_cmd";
    public static final String INTENT_KEY_REPORT_REQUEST_RESPONSE = "report_request_response";
    public static final String MESSAGE_TYPE_KEY = "platform_message_type";
    public static final String OVR_PLATFORM_BROADCAST_FROM_SOCIALPLATFORM_PERMISSION = "com.oculus.socialplatform.permission.OVR_PLATFORM_BROADCAST";
    public static final String OVR_PLATFORM_BROADCAST_FROM_SYSTEMUTILITIES_PERMISSION = "com.oculus.systemutilities.permission.OVR_PLATFORM_BROADCAST";
    public static final String OVR_PLATFORM_BROADCAST_PERMISSION = "com.oculus.horizon.permission.OVR_PLATFORM_BROADCAST";
    public static final String REJOIN_KEY = "accepted_rejoin";
    public static final String REQUEST_ID_KEY = "platform_request_id";
    public static final String ROOM_ID_KEY = "ovr_room_id";
    public static final String SEND_INVITE_RESULT_KEY = "send_invite_result_json";
    public static final String SEND_INVITE_SUCCESS_KEY = "send_invite_successful";
    public static final String SERVICE_COMPONENT = "com.oculus.horizon.service.OVRService";
    public static final String SERVICE_PACKAGE = "com.oculus.horizon";
    public static final String SHARED_PREFS_FCM_TOKEN_KEY = "fcm_token";
    public static final String SHARED_PREFS_PREFIX = "OVR_platform_shared_prefs_";
    public static final String SHARE_RESULT_KEY = "share_result_json";
    public static final String SHARE_SUCCESS_KEY = "share_was_successful";
    public static final String SOCIAL_LAUNCH_KEY = "ovr_social_launch";
    public static final String SYSTEM_VOIP_STATE_KEY = "system_voip_state";
    public static final String TAG = "OVR";
    public static Intent mLatestIntent;
    public static Surface mLatestVrcameraSurface;
    public static ResultReceiver mReportCallbackResultReceiver;
    public static String mVRCameraSurfaceAction;
    public Context mApplicationContext;
    public IAPBroadcastReceiver mIAPReceiver;
    public Activity mNullableActivity;
    public OVRPlatformBroadcastReceiver mPlatformReceiver;
    public OVRProfile mProfile;
    public ComponentName mReturnComponent;
    public OVRServiceManager mServiceManager;
    public SocialPlatformBroadcastReceiver mSocialPlatformBroadcastReceiver;
    public SystemUtilitiesBroadcastReceiver mSystemUtilitiesBroadcastReceiver;
    public static AtomicBoolean mHasVRCameraSurfaceUpdate = new AtomicBoolean(false);
    public static AtomicBoolean mVRCameraCastingStatus = new AtomicBoolean(false);
    public static AtomicBoolean mVRCameraAllowed = new AtomicBoolean(false);
    public static ReadWriteLock mVRCameraMetadataLock = new ReentrantReadWriteLock();
    public static Map<Integer, byte[]> mLatestVRCameraMetadataMap = AnonymousClass000.A0l();
    public static Map<Integer, Boolean> mLatestVRCameraMetadataDirtyMap = AnonymousClass000.A0l();
    public static ConcurrentLinkedQueue<VRCameraDataChannelMessage> mVRCameraDataChannelMessageQueue = new ConcurrentLinkedQueue<>();
    public boolean mHasRegisteredReceiver = false;
    public boolean mIsStandalone = false;

    public class GetLoggedInUserCallable implements Callable<String> {
        public String mAppId;

        public GetLoggedInUserCallable(String str) {
            this.mAppId = str;
        }

        @Override // java.util.concurrent.Callable
        public String call() throws Exception {
            OVR ovr = OVR.this;
            OVRProfile oVRProfile = new OVRProfile();
            ovr.mProfile = oVRProfile;
            oVRProfile.set(ovr.mApplicationContext, this.mAppId);
            return OVR.this.mProfile.id;
        }
    }

    public static class InitWebRTCCallable implements Callable<Void> {
        public Context mContext;
        public boolean mIsWebRtcEnabled;

        @Override // java.util.concurrent.Callable
        public Void call() throws Exception {
            if (this.mIsWebRtcEnabled) {
                OVR.nativeSetAndroidObjects(this.mContext);
                return null;
            }
            Log.i(OVR.TAG, "Skipping call to nativeSetAndroidObjects");
            return null;
        }

        public InitWebRTCCallable(Context context, boolean z) {
            this.mContext = context;
            this.mIsWebRtcEnabled = z;
        }
    }

    public class SharedPrefsFBNSKeys {
        public static final String CONNECTION_KEY = "connection_key";
        public static final String CONNECTION_SECRET = "connection_secret";
        public static final String DEVICE_ID = "device_id";

        public SharedPrefsFBNSKeys() {
        }
    }

    public static native void nativeAssetFileDownloadUpdate(String str);

    public static native void nativeGenericDeeplinkErrorResult(long j, long j2, int i, String str);

    public static native void nativeGenericDeeplinkResult(long j, long j2, String str);

    public static native void nativeHttpClientRelease(long j);

    public static native void nativeHttpError(int i, String str, long j);

    public static native void nativeHttpSuccess(String str, long j);

    public static native void nativeIAPResultFromShell(long j, String str, boolean z);

    public static native void nativeJoinRoomNotification(String str);

    public static native void nativeLaunchInvitePanelResult(long j, boolean z, String str);

    public static native void nativeLaunchMultiplayerErrorDialogResult(long j, boolean z);

    public static native void nativeLaunchRejoinDialogResult(long j, boolean z);

    public static native void nativeLivestreamingStatusUpdate(String str);

    public static native void nativeMicrophoneAvailabilityNotification();

    public static native void nativeOnAUIReportButtonPressed();

    public static native void nativeOnAUIReportRequestHandled(String str);

    public static native void nativeOnLaunchIntentChanged();

    public static native void nativeOnLeaveIntentChanged(String str);

    public static native void nativeSetAndroidObjects(Context context);

    public static native void nativeShareToFacebookResultFromShell(long j, boolean z, String str);

    public static native void nativeSystemVoipStateNotification(String str);

    public static native void nativeVRCameraDataChannelMessageUpdate(int i, byte[] bArr);

    public static native void nativeWriteFileToSharedMemory(String str, Object obj);

    public void nativeSetFBNSCredentialsSync(long j, String str, String str2) {
        assertIsInitializedAndHasProfile();
        nativeSetFBNSCredentialsSync(this.mProfile.id, this.mApplicationContext, j, str, str2);
    }

    private void assertIsInitialized() {
        if (this.mServiceManager == null) {
            throw AnonymousClass000.A0J("You must call initialize() before you can request data.");
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void checkForRoomInvites(Activity activity) {
        if (activity != null) {
            Intent intent = activity.getIntent();
            if (intent.hasExtra("ovr_room_id")) {
                nativeJoinRoomNotification(intent.getStringExtra("ovr_room_id"));
                intent.removeExtra("ovr_room_id");
                activity.setIntent(intent);
            }
        }
    }

    public static void enqueueVRCameraDataChannelMessage(int i, byte[] bArr) {
        mVRCameraDataChannelMessageQueue.add(new VRCameraDataChannelMessage(i, bArr));
    }

    private SharedPreferences getFBNSSharedPreferences(String str, Context context) {
        return context.getSharedPreferences(C003303x.A02(SHARED_PREFS_PREFIX, str), 0);
    }

    public static void setLatestIntentIfNotNull(Intent intent) {
        if (intent != null) {
            mLatestIntent = intent;
        }
    }

    public static void setLatestVRCameraAllowed(boolean z) {
        mVRCameraAllowed.set(z);
    }

    public static void setLatestVRCameraCastingStatus(boolean z) {
        mVRCameraCastingStatus.set(z);
    }

    public static void setLatestVRCameraMetadata(int i, byte[] bArr) {
        mVRCameraMetadataLock.writeLock().lock();
        try {
            Map<Integer, byte[]> map = mLatestVRCameraMetadataMap;
            Integer numValueOf = Integer.valueOf(i);
            map.put(numValueOf, bArr);
            mLatestVRCameraMetadataDirtyMap.put(numValueOf, true);
        } finally {
            mVRCameraMetadataLock.writeLock().unlock();
        }
    }

    public static void setLatestVrcameraSurface(Surface surface, String str) {
        mLatestVrcameraSurface = surface;
        mVRCameraSurfaceAction = str;
        mHasVRCameraSurfaceUpdate.set(true);
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void unRegisterBroadcastReceivers(Context context) {
        if (this.mHasRegisteredReceiver) {
            context.unregisterReceiver(this.mPlatformReceiver);
            context.unregisterReceiver(this.mIAPReceiver);
            context.unregisterReceiver(this.mSocialPlatformBroadcastReceiver);
            context.unregisterReceiver(this.mSystemUtilitiesBroadcastReceiver);
            this.mHasRegisteredReceiver = false;
        }
    }

    public boolean getLatestVRCameraAllowed() {
        return mVRCameraAllowed.get();
    }

    public boolean getLatestVRCameraCastingStatus() {
        return mVRCameraCastingStatus.get();
    }

    public boolean hasVRCameraSurfaceUpdate() {
        return mHasVRCameraSurfaceUpdate.getAndSet(false);
    }

    public void nativeCheckForRoomInvites() {
        checkForRoomInvites(this.mNullableActivity);
        this.mNullableActivity = null;
    }

    public String nativeGetFCMCredentialsSync(String str, Context context) {
        if (str == null) {
            throw AnonymousClass000.A0J("No userid provided for fcm credentials");
        }
        String string = getFBNSSharedPreferences(str, context).getString(SHARED_PREFS_FCM_TOKEN_KEY, "");
        if (string == null || string.equals("")) {
            Log.i(TAG, "OVRPlatform no cached fcm tokens found");
            return "";
        }
        Log.i(TAG, "OVRPlatform loaded cached fcm token credentials for signed in user");
        return string;
    }

    public String nativeGetLaunchDetails(Context context) {
        if (!(context instanceof Activity)) {
            return "{\"type\":\"NORMAL\"}";
        }
        Activity activity = (Activity) context;
        Intent intent = mLatestIntent;
        if (intent == null) {
            intent = activity.getIntent();
        }
        if (intent.hasExtra("intent_cmd")) {
            try {
                JSONObject jSONObjectA12 = C08540qd.A12(intent.getStringExtra("intent_cmd"));
                if (jSONObjectA12.has("ovr_social_launch")) {
                    return jSONObjectA12.get("ovr_social_launch").toString();
                }
            } catch (JSONException unused) {
            }
        }
        return intent.hasExtra("ovr_room_id") ? C003303x.A09("{\"type\":\"INVITE\",\"room_id\":\"", intent.getStringExtra("ovr_room_id"), "\"}") : "{\"type\":\"NORMAL\"}";
    }

    public String nativeInitialize(Context context, String str, String str2, int i, int i2, boolean z) throws ExecutionException, InterruptedException {
        if (this.mServiceManager != null) {
            return this.mProfile.id;
        }
        Context applicationContext = context.getApplicationContext();
        this.mApplicationContext = applicationContext;
        OVRServiceManager oVRServiceManager = new OVRServiceManager(applicationContext, str, str2, i, i2);
        this.mServiceManager = oVRServiceManager;
        oVRServiceManager.connectOVRServiceInBackground();
        ExecutorService executorService = this.mServiceManager.mThreadPool;
        Future futureSubmit = executorService.submit(new GetLoggedInUserCallable(str));
        Future futureSubmit2 = executorService.submit(new InitWebRTCCallable(context, z));
        this.mIsStandalone = context.getPackageManager().hasSystemFeature("oculus.hardware.standalone_vr");
        registerBroadcastReceiver(context);
        if (context instanceof Activity) {
            Activity activity = (Activity) context;
            this.mReturnComponent = activity.getComponentName();
            registerLifeCycleCallback(activity);
            this.mNullableActivity = activity;
        } else if (context instanceof Service) {
            this.mReturnComponent = new ComponentName(context, context.getClass());
        } else {
            Log.w(TAG, "OVRPlatform is in limited mode. Some features won't work. You likely want to init with an Activity.");
        }
        String str3 = TAG;
        ComponentName componentName = this.mReturnComponent;
        Log.i(str3, C003303x.A02("Initialized OVRPlatform with returnComponent ", componentName != null ? componentName.flattenToString() : "(null)"));
        try {
            futureSubmit2.get();
        } catch (Exception e) {
            Log.e(str3, "webRTC failed to init", e);
        }
        try {
            return (String) futureSubmit.get();
        } catch (Exception e2) {
            Log.e(str3, "Failed to get the user", e2);
            return UploadEventFields.EXCEPTION;
        }
    }

    public void nativeLaunchAbuseReportFlowWithDeveloperDefinedContext(long j, String str, String str2, String str3, String str4, String str5, int i, long j2, long j3, long j4) {
        assertIsInitialized();
        this.mServiceManager.launchAbuseReportFlowWithDeveloperDefinedContext(j, str, str2, str3, str4, str5, i, j2, new OVRErrorOrReleaseCallback(j3, j4), this.mReturnComponent);
    }

    public void nativeSetFCMCredentialsSync(String str, Context context, String str2) {
        if (str == null) {
            throw AnonymousClass000.A0J("No userid provided for fcm credentials");
        }
        Log.i(TAG, "OVRPlatform saving fcm token credentials for signed in user");
        SharedPreferences.Editor editorEdit = getFBNSSharedPreferences(str, context).edit();
        editorEdit.putString(SHARED_PREFS_FCM_TOKEN_KEY, str2);
        editorEdit.apply();
    }

    public void nativeTeardown() {
        unRegisterBroadcastReceivers(this.mApplicationContext);
    }

    public void registerBroadcastReceiver(Context context) {
        this.mPlatformReceiver = new OVRPlatformBroadcastReceiver();
        IntentFilter intentFilter = new IntentFilter(OVRPlatformBroadcastReceiver.INVITE_ACTION);
        intentFilter.addAction("com.oculus.livestreaming_status_change");
        intentFilter.addAction(OVRPlatformBroadcastReceiver.DUMP_THREADS);
        intentFilter.addAction("com.oculus.asset_file_download_update");
        intentFilter.addAction(OVRPlatformBroadcastReceiver.LAUNCH_INTENT_CHANGED);
        intentFilter.addAction("com.oculus.vrcamera_surface_change");
        intentFilter.addAction("com.oculus.vrcamera_metadata_change");
        intentFilter.addAction("com.oculus.vrcamera_casting_status_change");
        intentFilter.addAction(OVRPlatformBroadcastReceiver.REPORT_UI_BUTTON_PRESSED_ACTION);
        context.getApplicationContext().registerReceiver(this.mPlatformReceiver, intentFilter, OVR_PLATFORM_BROADCAST_PERMISSION, null);
        this.mIAPReceiver = new IAPBroadcastReceiver();
        context.getApplicationContext().registerReceiver(this.mIAPReceiver, new IntentFilter("com.oculus.iap_shell_result"), IAPBroadcastReceiver.IAP_BROADCAST_PERMISSION, null);
        this.mSocialPlatformBroadcastReceiver = new SocialPlatformBroadcastReceiver();
        IntentFilter intentFilter2 = new IntentFilter(SocialPlatformBroadcastReceiver.SESSION_INVITATIONS_RESULT);
        intentFilter2.addAction(SocialPlatformBroadcastReceiver.MULTIPLAYER_REJOIN_RESULT);
        intentFilter2.addAction(SocialPlatformBroadcastReceiver.MULTIPLAYER_DIALOG_DISMISS_ACTION);
        intentFilter2.addAction(SocialPlatformBroadcastReceiver.MICROPHONE_AVAILABILITY_STATE_UPDATE);
        intentFilter2.addAction(SocialPlatformBroadcastReceiver.SYSTEM_VOIP_STATE_ACTION);
        context.getApplicationContext().registerReceiver(this.mSocialPlatformBroadcastReceiver, intentFilter2, OVR_PLATFORM_BROADCAST_FROM_SOCIALPLATFORM_PERMISSION, null);
        this.mSystemUtilitiesBroadcastReceiver = new SystemUtilitiesBroadcastReceiver();
        IntentFilter intentFilter3 = new IntentFilter(SystemUtilitiesBroadcastReceiver.GENERIC_DEEPLINK_RESULT);
        intentFilter3.addAction(SystemUtilitiesBroadcastReceiver.SHARE_TO_FACEBOOK_RESULT);
        intentFilter3.addAction(SystemUtilitiesBroadcastReceiver.REPORT_UI_BUTTON_HANDLED_ACTION);
        context.getApplicationContext().registerReceiver(this.mSystemUtilitiesBroadcastReceiver, intentFilter3, OVR_PLATFORM_BROADCAST_FROM_SYSTEMUTILITIES_PERMISSION, null);
        this.mHasRegisteredReceiver = true;
    }

    private void assertIsInitializedAndHasProfile() {
        assertIsInitialized();
        if (this.mProfile == null) {
            throw AnonymousClass000.A0J("Nobody is logged in!");
        }
    }

    public static Intent getLatestIntent() {
        return mLatestIntent;
    }

    private void registerLifeCycleCallback(Activity activity) {
        activity.getApplication().registerActivityLifecycleCallbacks(new Application.ActivityLifecycleCallbacks() { // from class: com.oculus.platform.OVR.1
            @Override // android.app.Application.ActivityLifecycleCallbacks
            public void onActivityCreated(Activity activity2, Bundle bundle) {
            }

            @Override // android.app.Application.ActivityLifecycleCallbacks
            public void onActivityPaused(Activity activity2) {
            }

            @Override // android.app.Application.ActivityLifecycleCallbacks
            public void onActivitySaveInstanceState(Activity activity2, Bundle bundle) {
            }

            @Override // android.app.Application.ActivityLifecycleCallbacks
            public void onActivityStarted(Activity activity2) {
            }

            @Override // android.app.Application.ActivityLifecycleCallbacks
            public void onActivityStopped(Activity activity2) {
            }

            @Override // android.app.Application.ActivityLifecycleCallbacks
            public void onActivityDestroyed(Activity activity2) {
                OVR.this.unRegisterBroadcastReceivers(activity2.getApplicationContext());
            }

            @Override // android.app.Application.ActivityLifecycleCallbacks
            public void onActivityResumed(Activity activity2) {
                OVR.this.checkForRoomInvites(activity2);
            }
        });
    }

    public boolean IsLatestVRCameraMetadataDirty(int i) {
        assertIsInitialized();
        mVRCameraMetadataLock.readLock().lock();
        try {
            return mLatestVRCameraMetadataDirtyMap.getOrDefault(Integer.valueOf(i), C08540qd.A0f()).booleanValue();
        } finally {
            mVRCameraMetadataLock.readLock().unlock();
        }
    }

    public void broadcastJsonStringFromDataChannel(String str) {
        assertIsInitialized();
        this.mServiceManager.broadcastJsonStringFromDataChannel(str);
    }

    public void broadcastLivestreamingSurface(String str, Surface surface, int i) {
        assertIsInitialized();
        this.mServiceManager.broadcastLivestreamingSurface(str, surface, i);
    }

    public void broadcastLivestreamingVrcameraSurface(String str, Surface surface, int i) {
        assertIsInitialized();
        this.mServiceManager.broadcastLivestreamingVrcameraSurface(str, surface, i);
    }

    public void broadcastSetVrcameraAvailable(boolean z) {
        assertIsInitialized();
        Log.i(TAG, "broadcastSetVrcameraAvailable");
        this.mServiceManager.broadcastSetVrcameraAvailable(z);
    }

    public String broadcastWebRTCOffer(String str) {
        assertIsInitialized();
        return this.mServiceManager.broadcastWebRTCOffer(str);
    }

    public int dequeueVRCameraDataChannelMessageId() {
        assertIsInitialized();
        VRCameraDataChannelMessage vRCameraDataChannelMessagePeek = mVRCameraDataChannelMessageQueue.peek();
        if (vRCameraDataChannelMessagePeek != null) {
            return vRCameraDataChannelMessagePeek.methodId;
        }
        return -1;
    }

    public byte[] dequeueVRCameraDataChannelMessagePayload(int i) {
        assertIsInitialized();
        VRCameraDataChannelMessage vRCameraDataChannelMessagePoll = mVRCameraDataChannelMessageQueue.poll();
        if (vRCameraDataChannelMessagePoll == null || vRCameraDataChannelMessagePoll.methodId != i) {
            throw AnonymousClass001.A01("Illegal invoking of dequeueVRCameraDataChannelMessagePayload");
        }
        return vRCameraDataChannelMessagePoll.payload;
    }

    public String getAttestationToken(String str) {
        assertIsInitialized();
        Log.i(TAG, "getAttestationToken");
        return this.mServiceManager.getAttestationToken(str);
    }

    public Surface getLatestSurface() {
        assertIsInitialized();
        Log.i(TAG, "getLatestSurface");
        return mLatestVrcameraSurface;
    }

    public byte[] getLatestVRCameraMetadata(int i) {
        assertIsInitialized();
        mVRCameraMetadataLock.readLock().lock();
        try {
            Map<Integer, byte[]> map = mLatestVRCameraMetadataMap;
            Integer numValueOf = Integer.valueOf(i);
            byte[] orDefault = map.getOrDefault(numValueOf, null);
            mLatestVRCameraMetadataDirtyMap.put(numValueOf, C08540qd.A0f());
            return orDefault;
        } finally {
            mVRCameraMetadataLock.readLock().unlock();
        }
    }

    public String getLatestVRCameraSurfaceAction() {
        assertIsInitialized();
        Log.i(TAG, "getLatestVRCameraSurfaceAction");
        return mVRCameraSurfaceAction;
    }

    public boolean getLocalMicPermissionGranted() {
        return OVRMicrophone.checkMicPermission();
    }

    public boolean isStandalone() {
        return this.mIsStandalone;
    }

    public void nativeAssetFileDeleteById(long j, long j2, long j3) {
        assertIsInitialized();
        this.mServiceManager.assetFileDeleteById(j, new OVRStringCallback(j2, j3));
    }

    public void nativeAssetFileDeleteByName(String str, long j, long j2) {
        assertIsInitialized();
        this.mServiceManager.assetFileDeleteByName(str, new OVRStringCallback(j, j2));
    }

    public void nativeAssetFileDownloadById(long j, long j2, long j3) {
        assertIsInitialized();
        this.mServiceManager.assetFileDownloadById(j, new OVRStringCallback(j2, j3));
    }

    public void nativeAssetFileDownloadByName(String str, long j, long j2) {
        assertIsInitialized();
        this.mServiceManager.assetFileDownloadByName(str, new OVRStringCallback(j, j2));
    }

    public void nativeAssetFileDownloadCancelById(long j, long j2, long j3) {
        assertIsInitialized();
        this.mServiceManager.assetFileDownloadCancelById(j, new OVRStringCallback(j2, j3));
    }

    public void nativeAssetFileDownloadCancelByName(String str, long j, long j2) {
        assertIsInitialized();
        this.mServiceManager.assetFileDownloadCancelByName(str, new OVRStringCallback(j, j2));
    }

    public void nativeAssetFileList(long j, long j2) {
        assertIsInitialized();
        this.mServiceManager.assetFileList(new OVRStringCallback(j, j2));
    }

    public void nativeAssetFileStatusById(long j, long j2, long j3) {
        assertIsInitialized();
        this.mServiceManager.assetFileStatusById(j, new OVRStringCallback(j2, j3));
    }

    public void nativeAssetFileStatusByName(String str, long j, long j2) {
        assertIsInitialized();
        this.mServiceManager.assetFileStatusByName(str, new OVRStringCallback(j, j2));
    }

    public void nativeCancelRecordingForUserReportFlow(String str, long j, long j2) {
        assertIsInitialized();
        this.mServiceManager.cancelRecording(str, new OVRStringCallback(j, j2));
    }

    public void nativeCloudStorage2GetUserDirectoryPathMethodID(long j, long j2) {
        assertIsInitialized();
        this.mServiceManager.getCloudStorage2UserDirectoryPath(new OVRStringCallback(j, j2));
    }

    public Bundle nativeGetAccessTokenSync() {
        assertIsInitialized();
        return this.mServiceManager.getAccessTokenSync();
    }

    public Bundle nativeGetBaselineGraphURLSync() {
        assertIsInitialized();
        return this.mServiceManager.getBaselineGraphURLSync();
    }

    public int nativeGetCurrentAppVersion() {
        assertIsInitialized();
        return this.mServiceManager.getCurrentAppVersion();
    }

    public void nativeGetCurrentMapUuidMethodID(long j, long j2) {
        assertIsInitialized();
        this.mServiceManager.getCurrentMapUuid(new OVRStringCallback(j, j2));
    }

    public Bundle nativeGetDeviceScopedAccessTokenSync() {
        assertIsInitialized();
        return this.mServiceManager.getDeviceScopedAccessTokenSync();
    }

    public Bundle nativeGetEntitlementCheckBundleSync() {
        assertIsInitialized();
        return this.mServiceManager.getEntitlementCheckBundleSync();
    }

    public Bundle nativeGetFBNSCredentialsSync(String str, Context context) {
        String str2;
        Bundle bundleA06 = AnonymousClass000.A06();
        String str3 = TAG;
        if (str != null) {
            Log.i(str3, "OVRPlatform loading push token credentials for signed in user ");
            SharedPreferences fBNSSharedPreferences = getFBNSSharedPreferences(str, context);
            long j = fBNSSharedPreferences.getLong(SharedPrefsFBNSKeys.CONNECTION_KEY, -1L);
            String string = fBNSSharedPreferences.getString(SharedPrefsFBNSKeys.CONNECTION_SECRET, null);
            String string2 = fBNSSharedPreferences.getString("device_id", null);
            if (j != -1 && string != null && string2 != null) {
                bundleA06.putLong(SharedPrefsFBNSKeys.CONNECTION_KEY, j);
                bundleA06.putString(SharedPrefsFBNSKeys.CONNECTION_SECRET, string);
                bundleA06.putString("device_id", string2);
                str3 = TAG;
                str2 = "OVRPlatform loaded cached push token credentials for signed in user ";
            }
            return bundleA06;
        }
        str2 = "OVRPlatform loading push token credentials but no user was signed in";
        Log.i(str3, str2);
        return bundleA06;
    }

    public Bundle nativeGetInstalledApplicationsJSONSync() {
        assertIsInitialized();
        return this.mServiceManager.getInstalledApplicationsJSONSync();
    }

    public Bundle nativeGetLatestAppVersionInformation() {
        assertIsInitialized();
        return this.mServiceManager.getLatestAvailableAppInformation();
    }

    public Bundle nativeGetLinkedAccounts(String str) throws JSONException {
        assertIsInitialized();
        try {
            JSONArray jSONArrayQueryLinkedAccounts = LinkedAccountsHelper.queryLinkedAccounts(this.mApplicationContext, new JSONArray(str));
            JSONObject jSONObjectA05 = AnonymousClass001.A05();
            jSONObjectA05.put("data", jSONArrayQueryLinkedAccounts);
            Bundle bundleA06 = AnonymousClass000.A06();
            bundleA06.putString("linked_accounts", jSONObjectA05.toString());
            return bundleA06;
        } catch (JSONException e) {
            return C08530qc.A0D(e.getMessage(), e);
        }
    }

    public Bundle nativeGetLoggedInUser() throws JSONException {
        assertIsInitializedAndHasProfile();
        OVRProfile oVRProfile = this.mProfile;
        if (oVRProfile.name == null && oVRProfile.id == null) {
            return Util.makeErrorResult(OVRError.AUTHENTICATION_ERROR);
        }
        try {
            JSONObject jSONObjectA05 = AnonymousClass001.A05();
            jSONObjectA05.put(OculusContent.FriendList.ALIAS_COLUMN, this.mProfile.name);
            jSONObjectA05.put("id", this.mProfile.id);
            jSONObjectA05.put("profile_url", this.mProfile.imageUrl);
            Bundle bundleA06 = AnonymousClass000.A06();
            bundleA06.putString("profile_json", jSONObjectA05.toString());
            return bundleA06;
        } catch (JSONException e) {
            return C08530qc.A0D(e.getMessage(), e);
        }
    }

    public Bundle nativeGetMicrophoneAvailability() {
        assertIsInitialized();
        return this.mServiceManager.getMicrophoneAvailability();
    }

    public Bundle nativeGetPackageName() {
        assertIsInitialized();
        return this.mServiceManager.getPackageName();
    }

    public Bundle nativeGetSharedMicrophoneData(long j, int i) {
        assertIsInitialized();
        return this.mServiceManager.getSharedMicrophoneData(j, i);
    }

    public Bundle nativeGetSystemVoipDataSync(boolean z) {
        assertIsInitialized();
        return this.mServiceManager.getSystemVoipDataSync(z);
    }

    public String nativeGetSystemVoipMicrophoneMuted() {
        assertIsInitialized();
        return this.mServiceManager.getSystemVoipMicrophoneMutedSync();
    }

    public boolean nativeGetSystemVoipPassthrough() {
        assertIsInitialized();
        return this.mServiceManager.getSystemVoipPassthroughSync();
    }

    public String nativeGetSystemVoipStatus() {
        assertIsInitialized();
        return this.mServiceManager.getSystemVoipStatusSync();
    }

    public Bundle nativeGetUserAgentSync() {
        assertIsInitialized();
        return this.mServiceManager.getUserAgentSync();
    }

    public String nativeGetUserCapabilities(String str, long j, long j2) {
        assertIsInitialized();
        return this.mServiceManager.getUserCapabilities(str, new OVRErrorOrReleaseCallback(j, j2));
    }

    public String nativeGetUserLocale() {
        return Locale.getDefault().toString();
    }

    public Bundle nativeGetViewerPurchasesDurableCacheJSON() {
        assertIsInitialized();
        return this.mServiceManager.getViewerPurchasesDurableCacheJSONSync();
    }

    public void nativeHandleAbuseReportRequestHandledByDeveloper(String str, long j, long j2, long j3) {
        assertIsInitialized();
        if (mReportCallbackResultReceiver != null) {
            Bundle bundleA06 = AnonymousClass000.A06();
            bundleA06.putString("response", str);
            mReportCallbackResultReceiver.send(0, bundleA06);
            mReportCallbackResultReceiver = null;
        }
    }

    public void nativeLanguagePackGetCurrent(long j, long j2) {
        assertIsInitialized();
        this.mServiceManager.languagePackGetCurrent(new OVRStringCallback(j, j2));
    }

    public void nativeLanguagePackSetCurrent(String str, long j, long j2) {
        assertIsInitialized();
        this.mServiceManager.languagePackSetCurrent(str, new OVRStringCallback(j, j2));
    }

    public void nativeLaunchAbuseReportFlow(long j, String str, String str2, String str3, int i, long j2, long j3, long j4) {
        assertIsInitialized();
        this.mServiceManager.launchAbuseReportFlow(j, str, str2, str3, i, j2, new OVRErrorOrReleaseCallback(j3, j4), this.mReturnComponent);
    }

    public void nativeLaunchAvatarEditor(int i, long j, long j2, long j3) {
        assertIsInitialized();
        this.mServiceManager.launchAvatarEditor(i, j, new OVRErrorOrReleaseCallback(j2, j3), this.mReturnComponent);
    }

    public void nativeLaunchCheckoutFlow(String str, long j, long j2, long j3) {
        assertIsInitialized();
        this.mServiceManager.launchIAPCheckoutFlow(str, j, new OVRStringCallback(j2, j3), this.mReturnComponent);
    }

    public void nativeLaunchInvitableUsersFlow(long j, long j2, long j3) {
        assertIsInitialized();
        this.mServiceManager.launchInvitableUsersFlow(j, new OVRStringCallback(j2, j3));
    }

    public void nativeLaunchInvitePanel(String str, int i, long j, long j2, long j3) throws JSONException {
        assertIsInitialized();
        this.mServiceManager.launchInvitePanel(str, i, j, new OVRErrorOrReleaseCallback(j2, j3), this.mReturnComponent);
    }

    public void nativeLaunchMultiplayerErrorDialog(String str, int i, long j, long j2, long j3) {
        assertIsInitialized();
        this.mServiceManager.launchMultiplayerErrorDialog(str, i, j, new OVRErrorOrReleaseCallback(j2, j3), this.mReturnComponent);
    }

    public void nativeLaunchOtherApp(long j, String str, long j2, long j3) {
        assertIsInitialized();
        this.mServiceManager.launchOtherApp(j, str, new OVRStringCallback(j2, j3));
    }

    public void nativeLaunchRejoinDialog(String str, String str2, String str3, int i, long j, long j2, long j3) {
        assertIsInitialized();
        this.mServiceManager.launchRejoinDialog(str, str2, str3, i, j, new OVRErrorOrReleaseCallback(j2, j3), this.mReturnComponent);
    }

    public void nativeLaunchRosterPanel(String str, int i, long j, long j2, long j3) throws JSONException {
        assertIsInitialized();
        this.mServiceManager.launchRosterPanel(str, i, j, new OVRErrorOrReleaseCallback(j2, j3), this.mReturnComponent);
    }

    public void nativeLaunchUserBlockFlow(long j, int i, long j2, long j3, long j4) {
        assertIsInitialized();
        this.mServiceManager.launchUserBlockFlow(j, i, j2, new OVRErrorOrReleaseCallback(j3, j4), this.mReturnComponent);
    }

    public void nativeLaunchUserFriendRequestFlow(long j, int i, long j2, long j3, long j4) {
        assertIsInitialized();
        this.mServiceManager.launchUserFriendRequestFlow(j, i, j2, new OVRErrorOrReleaseCallback(j3, j4), this.mReturnComponent);
    }

    public void nativeLaunchUserReportFlow(long j, String str, boolean z, int i, long j2, long j3, long j4) {
        assertIsInitialized();
        this.mServiceManager.launchUserReportFlow(j, i, j2, null, str, z, new OVRErrorOrReleaseCallback(j3, j4), this.mReturnComponent);
    }

    public void nativeLaunchUserUnblockFlow(long j, int i, long j2, long j3, long j4) {
        assertIsInitialized();
        this.mServiceManager.launchUserUnblockFlow(j, i, j2, new OVRErrorOrReleaseCallback(j3, j4), this.mReturnComponent);
    }

    public void nativeLogToMarauder(boolean z, String str) {
        assertIsInitialized();
        this.mServiceManager.logToMarauder(z, str);
    }

    public void nativeOnCastConnectionFailed() {
        assertIsInitialized();
        this.mServiceManager.onCastConnectionFailed();
    }

    public void nativeOnCastConnectionSucceeded() {
        assertIsInitialized();
        this.mServiceManager.onCastConnectionSucceeded();
    }

    public Bundle nativePartyChatGetVolume() {
        assertIsInitialized();
        return this.mServiceManager.partyChatGetVolume();
    }

    public Bundle nativePartyChatSetVolume(float f) {
        assertIsInitialized();
        return this.mServiceManager.partyChatSetVolume(f);
    }

    public void nativeRequestMapMethodID(String str, long j, long j2) {
        assertIsInitialized();
        this.mServiceManager.requestMap(str, new OVRStringCallback(j, j2));
    }

    public void nativeSetRichPresence(String str, long j, long j2) {
        assertIsInitialized();
        this.mServiceManager.setRichPresence(str, new OVRStringCallback(j, j2));
    }

    public Bundle nativeSetSystemVoipMicrophoneMutedSync(int i) {
        assertIsInitialized();
        return this.mServiceManager.setSystemVoipMicrophoneMutedSync(i);
    }

    public int nativeSetSystemVoipPassthroughSync(boolean z) {
        assertIsInitialized();
        ParcelFileDescriptor systemVoipPassthroughSync = this.mServiceManager.setSystemVoipPassthroughSync(z);
        if (systemVoipPassthroughSync == null) {
            return -1;
        }
        int iDetachFd = systemVoipPassthroughSync.detachFd();
        Log.i(TAG, AnonymousClass000.A0V("into native handle ", AnonymousClass000.A0d(systemVoipPassthroughSync, "Detached mem handle from pfd: "), iDetachFd));
        return iDetachFd;
    }

    public Bundle nativeSetSystemVoipSuppressedSync(boolean z) {
        assertIsInitialized();
        return this.mServiceManager.setSystemVoipSuppressedSync(z);
    }

    public void nativeShareMapMethodID(String str, long j, long j2) {
        assertIsInitialized();
        this.mServiceManager.shareMap(str, new OVRStringCallback(j, j2));
    }

    public void nativeShareMediaToFacebook(String str, String str2, String str3, int i, long j, long j2, long j3) {
        assertIsInitialized();
        this.mServiceManager.shareMediaToFacebook(str, str2, str3, i, j, new OVRErrorOrReleaseCallback(j2, j3), this.mReturnComponent);
    }

    public void nativeSharedMicrophoneDisableNoiseSuppressor() {
        assertIsInitialized();
        this.mServiceManager.sharedMicrophoneDisableNoiseSuppressor();
    }

    public void nativeSharedMicrophoneEnableNoiseSuppressor() {
        assertIsInitialized();
        this.mServiceManager.sharedMicrophoneEnableNoiseSuppressor();
    }

    public int nativeSharedMicrophoneGetSocketFD(long j) {
        assertIsInitialized();
        ParcelFileDescriptor parcelFileDescriptorSharedMicrophoneGetSocketFD = this.mServiceManager.sharedMicrophoneGetSocketFD(j);
        if (parcelFileDescriptorSharedMicrophoneGetSocketFD == null) {
            return -1;
        }
        int iDetachFd = parcelFileDescriptorSharedMicrophoneGetSocketFD.detachFd();
        Log.i(TAG, AnonymousClass000.A0V("into native handle ", AnonymousClass000.A0d(parcelFileDescriptorSharedMicrophoneGetSocketFD, "Detached mem handle from pfd: "), iDetachFd));
        return iDetachFd;
    }

    public void nativeSharedMicrophoneStop(long j) {
        assertIsInitialized();
        this.mServiceManager.sharedMicrophoneStop(j);
    }

    public void nativeStartLivestreaming(int i, int i2, long j, long j2) {
        assertIsInitialized();
        this.mServiceManager.startLivestream(i, i2, new OVRStringCallback(j, j2));
    }

    public Bundle nativeStartPartyChat(long j) {
        assertIsInitialized();
        return this.mServiceManager.startPartyChat(j);
    }

    public void nativeStartPartyLivestreaming(long j, long j2) {
        assertIsInitialized();
        this.mServiceManager.startPartyLivestream(new OVRStringCallback(j, j2));
    }

    public void nativeStartRecordingForUserReportFlow(long j, long j2) {
        assertIsInitialized();
        this.mServiceManager.startRecording(new OVRStringCallback(j, j2));
    }

    public void nativeStopLivestreaming(long j, long j2) {
        assertIsInitialized();
        this.mServiceManager.stopLivestream(new OVRStringCallback(j, j2));
    }

    public Bundle nativeStopPartyChat() {
        assertIsInitialized();
        return this.mServiceManager.stopPartyChat();
    }

    public void nativeStopPartyLivestreaming(long j, long j2) {
        assertIsInitialized();
        this.mServiceManager.stopPartyLivestream(new OVRStringCallback(j, j2));
    }

    public void nativeStopRecordingAndLaunchReportFlow(long j, String str, boolean z, int i, long j2, long j3, long j4) {
        assertIsInitialized();
        this.mServiceManager.stopRecordingAndLaunchReportFlow(j, str, z, i, j2, new OVRErrorOrReleaseCallback(j3, j4), this.mReturnComponent);
    }

    public void nativeUpdateLivestreamingMicStatus(int i, long j, long j2) {
        assertIsInitialized();
        this.mServiceManager.updateLivestreamMicStatus(i, new OVRStringCallback(j, j2));
    }

    public void nativeUpdatePlatformContext(String str) {
        assertIsInitialized();
        this.mServiceManager.updatePlatformContext(str);
    }

    public void nativeVerifyApplicationLivestreamingAllowed(String str, long j, long j2) {
        assertIsInitialized();
        this.mServiceManager.verifyApplicationLivestreamingAllowed(str, new OVRStringCallback(j, j2));
    }

    public void sendVRCameraCastingStatusRequest() {
        assertIsInitialized();
        Log.i(TAG, "sendVRCameraCastingStatusRequest");
        this.mServiceManager.sendVRCameraCastingStatusRequest();
    }

    public void sendVRCameraMetadata(int i, byte[] bArr) {
        assertIsInitialized();
        Log.i(TAG, "sendVRCameraMetadata");
        this.mServiceManager.sendVRCameraMetadata(i, bArr);
    }

    public static void setReportCallbackResultReceiver(ResultReceiver resultReceiver) {
        mReportCallbackResultReceiver = resultReceiver;
    }

    public Bundle nativeGetFBNSCredentialsSync() {
        assertIsInitializedAndHasProfile();
        return nativeGetFBNSCredentialsSync(this.mProfile.id, this.mApplicationContext);
    }

    public void nativeSetFBNSCredentialsSync(String str, Context context, long j, String str2, String str3) {
        String str4 = TAG;
        if (str == null) {
            Log.i(str4, "OVRPlatform saving push token credentials but no user was signed in");
            return;
        }
        Log.i(str4, "OVRPlatform saving push token credentials for signed in user");
        SharedPreferences.Editor editorEdit = getFBNSSharedPreferences(str, context).edit();
        editorEdit.putLong(SharedPrefsFBNSKeys.CONNECTION_KEY, j);
        editorEdit.putString(SharedPrefsFBNSKeys.CONNECTION_SECRET, str2);
        editorEdit.putString("device_id", str3);
        editorEdit.apply();
    }
}
