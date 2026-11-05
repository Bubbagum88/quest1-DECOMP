package com.oculus.platform;

import android.content.ActivityNotFoundException;
import android.content.ComponentName;
import android.content.ContentResolver;
import android.content.Context;
import android.content.Intent;
import android.content.pm.PackageInfo;
import android.content.pm.PackageManager;
import android.database.Cursor;
import android.net.Uri;
import android.os.Binder;
import android.os.Bundle;
import android.os.Handler;
import android.os.IBinder;
import android.os.Message;
import android.os.ParcelFileDescriptor;
import android.os.RemoteException;
import android.os.ResultReceiver;
import android.util.Log;
import android.view.Surface;
import com.oculus.aidl.OVRMediaServiceInterface;
import com.oculus.aidl.OVRServiceInterface;
import com.oculus.aidl.OVRShareServiceInterface;
import com.oculus.horizon.abuse_prevention.AbuseAVCapture;
import com.oculus.horizon.api.graphql.GraphQLParamsHelper;
import com.oculus.horizon.service.OVRService;
import com.oculus.horizon.service.result.SetRichPresenceResultBuilder;
import com.oculus.horizon.service_media.LiveStreamingAudience;
import com.oculus.horizon.service_media.contract.OVRMediaServiceContract;
import com.oculus.horizon.service_media.dumper.OVRMediaServiceDumperPlugin;
import com.oculus.identitymanagement.capabilities.database.Capability;
import com.oculus.launch.DeeplinkTargetLaunchUtils;
import com.oculus.library.sync.LibrarySyncMutationParams;
import com.oculus.metacam.client.MetaCamClient;
import com.oculus.metacam.client.MetaCamClientHolder;
import com.oculus.metacam.client.OnServiceConnected;
import com.oculus.platform.OVRServiceSynchronous;
import com.oculus.platform.callback.OVRErrorOrReleaseCallback;
import com.oculus.platform.callback.OVRStringCallback;
import com.oculus.platform.receiver.OVRPlatformResultListener;
import com.oculus.platform.receiver.OVRPlatformResultReceiver;
import com.oculus.platform.util.OVRError;
import com.oculus.platform.util.Util;
import java.io.File;
import java.util.Iterator;
import java.util.Locale;
import java.util.concurrent.ExecutorService;
import java.util.concurrent.Executors;
import kotlin.AnonymousClass000;
import kotlin.AnonymousClass001;
import kotlin.C003303x;
import kotlin.C08520qb;
import kotlin.C08530qc;
import kotlin.C08540qd;
import org.json.JSONArray;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes2.dex */
public class OVRServiceManager {
    public static final String ACCOUNT_PATH = "account";
    public static final String ACTIVEUSER_PATH = "activeuser";
    public static final String APPLICATION_PATH = "application";
    public static final String APPLICATION_TAG = "APPLICATION";
    public static final String ASSET_FILE_ID_KEY = "asset_id";
    public static final String ASSET_FILE_NAME_KEY = "asset_filename";
    public static final String AUTHORITY = "com.oculus.identitymanagement.capabilities.contentprovider";
    public static final String CAPABILITIES_PATH = "capabilities";
    public static final String CAPABILITIES_TAGS_SELECTION = "tags IN";
    public static final String COLOCATION_RECEIVER_KEY = "receiver_tag";
    public static final String COLOCATION_RESPONSE_KEY = "result_key";
    public static final String COLUMN_CAPABILITY_DESCRIPTION = "capability_description";
    public static final String COLUMN_CAPABILITY_NAME = "capability_name";
    public static final String COLUMN_IS_ENABLED = "is_enabled";
    public static final String COLUMN_REASON_CODE = "reason_code";
    public static final String FROM_PACKAGE_KEY = "from_pkg";
    public static final String IAP_COMPONENT_NAME_FLATTEN_KEY = "component_name_flatten";
    public static final String IAP_COMPONENT_NAME_KEY = "component_name";
    public static final String IAP_RESPONSE_KEY = "response";
    public static final String IAP_RESULT_RECEIVER_KEY = "result_receiver";
    public static final String IAP_SKU_KEY = "sku";
    public static final String INVITABLE_USERS_RECEIVER_KEY = "result_receiver";
    public static final String INVITABLE_USERS_ROOM_KEY = "ovr_room_id";
    public static final String LANGUAGE_PACK_TAG_KEY = "tag";
    public static final int MAX_FILE_SIZE = 104857600;
    public static final int NUMBER_OF_THREADS_IN_POOL = 10;
    public static final String RICH_PRESENCE_RECEIVER_KEY = "receiver_tag";
    public static final int SHARED_MEMORY_INFO_ID = 1;
    public static final String SHARE_SERVICE_COMPONENT = "com.oculus.systemutilities.SharedMemoryService";
    public static final String SOURCE_KEY = "source";
    public static final String SOURCE_SDK_DEEPLINK = "sdk_deeplink";
    public static final String SYSTEM_UTILITIES_PACKAGE = "com.oculus.systemutilities";
    public static final String TAG = "OVRServiceManager";
    public final String mAppId;
    public MetaCamClient.CastStateListener mCastStateListener;
    public ContentResolver mContentResolver;
    public final Context mContext;
    public int mCurrentSDKMajorVersion;
    public int mCurrentSDKMinorVersion;
    public final String mGameEngine;
    public final Handler mMainThreadHandler;
    public MetaCamClient mMetaCamClient;
    public OVRServiceSynchronous<OVRMediaServiceInterface> mOVRMediaServiceSync;
    public OVRServiceSynchronous<OVRServiceInterface> mOVRServiceSync;
    public OVRServiceSynchronous<OVRShareServiceInterface> mOVRShareServiceSync;
    public ExecutorService mThreadPool;
    public final Object mLock = AnonymousClass001.A00();
    public boolean mUseMetaCam = false;
    public boolean mUseMetaCamInitialized = false;

    public enum ConnectionStatus {
        CONNECTED,
        CONNECTING,
        NOT_CONNECTED
    }

    private synchronized void initUseMetaCam() {
        if (!this.mUseMetaCamInitialized) {
            OVRServiceSynchronous<OVRMediaServiceInterface>.ServiceBindResult serviceBindResultWaitForConnect = this.mOVRMediaServiceSync.waitForConnect();
            if (serviceBindResultWaitForConnect.mBindError == null) {
                try {
                    Bundle bundleSendCommandToMediaService = ((OVRMediaServiceInterface) serviceBindResultWaitForConnect.mServiceInterface).sendCommandToMediaService(createMediaServiceCommandBundle(OVRMediaServiceContract.VR_CAMERA_USE_METACAM_CHECK));
                    if (bundleSendCommandToMediaService == null) {
                        Log.e(TAG, "Error sending bundle to MediaService in initUseMetaCam");
                    } else {
                        this.mUseMetaCam = bundleSendCommandToMediaService.getBoolean("result", false);
                    }
                } catch (RemoteException e) {
                    Log.e(TAG, "Error calling sendCommandToMediaService()", e);
                }
            } else {
                Log.e(TAG, "Error checking use MetaCam, using Horizon by default");
            }
            this.mUseMetaCamInitialized = true;
        }
    }

    public void launchIAPCheckoutFlow(final String str, final long j, final OVRStringCallback oVRStringCallback, final ComponentName componentName) {
        this.mThreadPool.execute(new Runnable() { // from class: com.oculus.platform.OVRServiceManager.21
            @Override // java.lang.Runnable
            public void run() {
                OVRServiceSynchronous.ServiceBindResult serviceBindResultA0d = C08530qc.A0d(OVRServiceManager.this);
                OVRError oVRError = serviceBindResultA0d.mBindError;
                OVRServiceManager oVRServiceManager = OVRServiceManager.this;
                if (oVRError != null) {
                    Util.handleClientError(oVRServiceManager.mMainThreadHandler, oVRStringCallback, oVRError);
                    return;
                }
                Bundle bundleA0J = C08520qb.A0J(oVRServiceManager);
                bundleA0J.putString(OVRServiceManager.IAP_SKU_KEY, str);
                try {
                    final Intent iAPCheckoutFlowIntent = ((OVRServiceInterface) serviceBindResultA0d.mServiceInterface).getIAPCheckoutFlowIntent(null, bundleA0J);
                    if (iAPCheckoutFlowIntent == null) {
                        String str2 = OVRServiceManager.TAG;
                        Object[] objArrA08 = AnonymousClass001.A08();
                        objArrA08[0] = str;
                        Log.e(str2, String.format("getIAPCheckoutFlowIntent returned null, sku[%s]", objArrA08));
                        C08540qd.A1D(OVRServiceManager.this, oVRStringCallback);
                        return;
                    }
                    iAPCheckoutFlowIntent.putExtra("component_name", componentName);
                    String stringExtra = iAPCheckoutFlowIntent.getStringExtra("uri");
                    if (stringExtra != null) {
                        iAPCheckoutFlowIntent.putExtra("uri", new Uri.Builder().path(stringExtra).appendQueryParameter("platform_request_id", Long.toString(j)).appendQueryParameter(OVRServiceManager.IAP_COMPONENT_NAME_FLATTEN_KEY, componentName.flattenToString()).build().toString());
                    }
                    iAPCheckoutFlowIntent.putExtra("intent_pkg", componentName.getPackageName());
                    C08520qb.A0x(iAPCheckoutFlowIntent, "com.oculus.vrshell", "com.oculus.vrshell.ShellControlBroadcastReceiver");
                    OVRServiceManager.this.mMainThreadHandler.post(new Runnable() { // from class: com.oculus.platform.OVRServiceManager.21.1
                        @Override // java.lang.Runnable
                        public void run() {
                            try {
                                OVRServiceManager.this.mContext.sendBroadcast(iAPCheckoutFlowIntent);
                            } catch (ActivityNotFoundException e) {
                                Log.e(OVRServiceManager.TAG, "Error launching IAP intent", e);
                                AnonymousClass21 anonymousClass21 = AnonymousClass21.this;
                                OVRServiceManager.this.postNewClientErrorRunnable(oVRStringCallback, OVRError.STORE_INSTALLATION_ERROR);
                            }
                        }
                    });
                } catch (RemoteException e) {
                    Log.e(OVRServiceManager.TAG, "Error calling doInBackground()", e);
                    C08540qd.A1D(OVRServiceManager.this, oVRStringCallback);
                }
            }
        });
    }

    public void launchOtherApp(final long j, final String str, final OVRStringCallback oVRStringCallback) {
        this.mThreadPool.execute(new Runnable() { // from class: com.oculus.platform.OVRServiceManager.32
            @Override // java.lang.Runnable
            public void run() {
                OVRServiceSynchronous.ServiceBindResult serviceBindResultA0d = C08530qc.A0d(OVRServiceManager.this);
                if (serviceBindResultA0d.mBindError != null) {
                    C08530qc.A0w();
                    Util.handleClientError(OVRServiceManager.this.mMainThreadHandler, oVRStringCallback, serviceBindResultA0d.mBindError);
                    return;
                }
                try {
                    Bundle bundleA0J = C08520qb.A0J(OVRServiceManager.this);
                    bundleA0J.putString(DeeplinkTargetLaunchUtils.PARAM_APP_ID, Long.toString(j));
                    bundleA0J.putString(DeeplinkTargetLaunchUtils.PARAM_DEEPLINK_OPTIONS, str);
                    Bundle bundleLaunchOtherApp = ((OVRServiceInterface) serviceBindResultA0d.mServiceInterface).launchOtherApp(bundleA0J);
                    if (Util.isServiceError(bundleLaunchOtherApp)) {
                        C08530qc.A0y(bundleLaunchOtherApp, OVRServiceManager.this.mMainThreadHandler, oVRStringCallback);
                    } else {
                        C08540qd.A1A(bundleLaunchOtherApp, oVRStringCallback);
                    }
                } catch (RemoteException e) {
                    Log.e(OVRServiceManager.TAG, "Error calling launchOtherApp", e);
                    C08540qd.A1D(OVRServiceManager.this, oVRStringCallback);
                }
            }
        });
    }

    public void shareMediaToFacebook(final String str, final String str2, final String str3, final int i, final long j, final OVRErrorOrReleaseCallback oVRErrorOrReleaseCallback, final ComponentName componentName) {
        this.mThreadPool.execute(new Runnable() { // from class: com.oculus.platform.OVRServiceManager.19
            @Override // java.lang.Runnable
            public void run() throws RemoteException {
                String str4;
                StringBuilder sbA0b;
                String str5;
                File fileA0D = AnonymousClass000.A0D(str2);
                if (!fileA0D.exists()) {
                    str4 = OVRServiceManager.TAG;
                    sbA0b = AnonymousClass000.A0b();
                    str5 = "File does not exist: ";
                } else {
                    if (fileA0D.length() <= 104857600) {
                        SharedMemoryJNIReturnValues sharedMemoryJNIReturnValues = new SharedMemoryJNIReturnValues();
                        OVR.nativeWriteFileToSharedMemory(str2, sharedMemoryJNIReturnValues);
                        int i2 = sharedMemoryJNIReturnValues.fd;
                        int i3 = sharedMemoryJNIReturnValues.size;
                        if (i2 != -1 && i3 != 0) {
                            ParcelFileDescriptor parcelFileDescriptorAdoptFd = ParcelFileDescriptor.adoptFd(i2);
                            OVRServiceSynchronous<OVRShareServiceInterface>.ServiceBindResult serviceBindResultWaitForConnect = OVRServiceManager.this.mOVRShareServiceSync.waitForConnect();
                            OVRError oVRError = serviceBindResultWaitForConnect.mBindError;
                            if (oVRError != null) {
                                Util.handleClientError(OVRServiceManager.this.mMainThreadHandler, oVRErrorOrReleaseCallback, oVRError);
                                return;
                            }
                            Message messageObtain = Message.obtain(null, 1, i3, 0, parcelFileDescriptorAdoptFd);
                            Bundle bundleA06 = AnonymousClass000.A06();
                            String str6 = str2;
                            bundleA06.putCharSequence("fileName", str6.substring(str6.lastIndexOf("/") + 1));
                            messageObtain.setData(bundleA06);
                            try {
                                serviceBindResultWaitForConnect.mMessenger.send(messageObtain);
                                OVRServiceManager.this.deeplinkToSystemUI("systemux://share_media", new Uri.Builder().encodedPath("/system_utilities/share_modal/").appendPath(componentName.getPackageName()).appendPath(OVRServiceManager.SOURCE_SDK_DEEPLINK).appendQueryParameter("defaultComment", str).appendQueryParameter("contentType", str3).appendQueryParameter("returnUrl", C003303x.A02("apk://", componentName.flattenToString())), i, j, componentName, oVRErrorOrReleaseCallback);
                                return;
                            } catch (RemoteException unused) {
                                OVRServiceManager.this.postNewClientErrorRunnable(oVRErrorOrReleaseCallback, OVRError.UNKNOWN_ERROR);
                                return;
                            }
                        }
                        OVRServiceManager.this.postNewClientErrorRunnable(oVRErrorOrReleaseCallback, OVRError.UNKNOWN_ERROR);
                    }
                    str4 = OVRServiceManager.TAG;
                    sbA0b = AnonymousClass000.A0b();
                    str5 = "File is too large to share: ";
                }
                sbA0b.append(str5);
                Log.e(str4, AnonymousClass000.A0U(str2, sbA0b));
                OVRServiceManager.this.postNewClientErrorRunnable(oVRErrorOrReleaseCallback, OVRError.UNKNOWN_ERROR);
            }
        });
    }

    public static String getAssetStringFromBundle(Bundle bundle) throws JSONException {
        String string = "";
        if (bundle == null) {
            Log.e(TAG, "Horizon is outdated.");
            return "";
        }
        Bundle bundle2 = bundle.getBundle("language");
        bundle.remove("language");
        try {
            JSONObject jSONObjectFlatBundleToJson = flatBundleToJson(bundle);
            if (bundle2 != null) {
                jSONObjectFlatBundleToJson.put("language", flatBundleToJson(bundle2));
            }
            string = jSONObjectFlatBundleToJson.toString();
            return string;
        } catch (JSONException e) {
            Log.e(TAG, "bad bundle", e);
            return string;
        }
    }

    public static String getJsonStringFromBundle(Bundle bundle) {
        if (bundle == null) {
            Log.e(TAG, "Horizon is outdated.");
            return "";
        }
        try {
            return flatBundleToJson(bundle).toString();
        } catch (JSONException e) {
            Log.e(TAG, "bad bundle", e);
            return "";
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public ResultReceiver getReceiverForStringCallback(OVRStringCallback oVRStringCallback, String str) {
        return C08530qc.A0E(new OVRPlatformResultReceiver(new OVRPlatformResultListener(oVRStringCallback, this.mMainThreadHandler, str)));
    }

    private void handleLivestreamingAPI(final OVRStringCallback oVRStringCallback, final Bundle bundle, final String str) {
        this.mThreadPool.execute(new Runnable() { // from class: com.oculus.platform.OVRServiceManager.28
            @Override // java.lang.Runnable
            public void run() {
                OVRServiceSynchronous<OVRMediaServiceInterface>.ServiceBindResult serviceBindResultWaitForConnect = OVRServiceManager.this.mOVRMediaServiceSync.waitForConnect();
                OVRError oVRError = serviceBindResultWaitForConnect.mBindError;
                if (oVRError != null) {
                    Util.handleClientError(OVRServiceManager.this.mMainThreadHandler, oVRStringCallback, oVRError);
                    return;
                }
                try {
                    Bundle bundleA0J = C08520qb.A0J(OVRServiceManager.this);
                    bundleA0J.putString("message_type", str);
                    bundleA0J.putAll(bundle);
                    Bundle bundleSendCommandToMediaService = ((OVRMediaServiceInterface) serviceBindResultWaitForConnect.mServiceInterface).sendCommandToMediaService(bundleA0J);
                    if (bundleSendCommandToMediaService == null) {
                        Log.e(OVRServiceManager.TAG, "Error sending bundle to MediaService in handleLivestreamingAPI");
                    } else {
                        C08540qd.A1A(bundleSendCommandToMediaService, oVRStringCallback);
                    }
                } catch (RemoteException e) {
                    Log.e(OVRServiceManager.TAG, "Error calling doInBackground()", e);
                    C08540qd.A1D(OVRServiceManager.this, oVRStringCallback);
                }
            }
        });
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void postNewClientErrorRunnable(final OVRErrorOrReleaseCallback oVRErrorOrReleaseCallback, final OVRError oVRError) {
        this.mMainThreadHandler.post(new Runnable() { // from class: com.oculus.platform.OVRServiceManager.35
            @Override // java.lang.Runnable
            public void run() {
                OVRErrorOrReleaseCallback oVRErrorOrReleaseCallback2 = oVRErrorOrReleaseCallback;
                OVRError oVRError2 = oVRError;
                oVRErrorOrReleaseCallback2.onClientError(oVRError2.mCode, oVRError2.mErrorMessage);
            }
        });
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void postNewClientReleaseRunnable(final OVRErrorOrReleaseCallback oVRErrorOrReleaseCallback) {
        this.mMainThreadHandler.post(new Runnable() { // from class: com.oculus.platform.OVRServiceManager.36
            @Override // java.lang.Runnable
            public void run() {
                oVRErrorOrReleaseCallback.onClientRelease();
            }
        });
    }

    private void sendCommandToMediaService(final Bundle bundle) {
        this.mThreadPool.execute(new Runnable() { // from class: com.oculus.platform.OVRServiceManager.26
            @Override // java.lang.Runnable
            public void run() {
                OVRServiceSynchronous<OVRMediaServiceInterface>.ServiceBindResult serviceBindResultWaitForConnect = OVRServiceManager.this.mOVRMediaServiceSync.waitForConnect();
                if (serviceBindResultWaitForConnect.mBindError == null) {
                    try {
                        if (((OVRMediaServiceInterface) serviceBindResultWaitForConnect.mServiceInterface).sendCommandToMediaService(bundle) == null) {
                            Log.e(OVRServiceManager.TAG, "Error sending bundle to MediaService in sendCommandToMediaService");
                        }
                    } catch (RemoteException e) {
                        Log.e(OVRServiceManager.TAG, "Error calling doInBackground()", e);
                    }
                }
            }
        });
    }

    private void sendCommandToMetaCam(Bundle bundle) {
        MetaCamClient metaCamClient = this.mMetaCamClient;
        if (metaCamClient != null) {
            metaCamClient.A07(bundle);
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public Bundle stopOrCancelRecording(String str, String str2) {
        OVRServiceSynchronous<OVRMediaServiceInterface>.ServiceBindResult serviceBindResultWaitForConnect = this.mOVRMediaServiceSync.waitForConnect();
        if (serviceBindResultWaitForConnect.mBindError != null) {
            return null;
        }
        try {
            Bundle bundleA0J = C08520qb.A0J(this);
            bundleA0J.putString("recording_uuid", str);
            bundleA0J.putString("message_type", str2);
            Bundle bundleSendCommandToMediaService = ((OVRMediaServiceInterface) serviceBindResultWaitForConnect.mServiceInterface).sendCommandToMediaService(bundleA0J);
            if (bundleSendCommandToMediaService != null) {
                return bundleSendCommandToMediaService;
            }
            Log.e(TAG, "Error sending bundle to MediaService in stopOrCancelRecording");
            return bundleSendCommandToMediaService;
        } catch (RemoteException e) {
            Log.e(TAG, "Error while sending stop abuse recording command to OVRMediaService", e);
            return null;
        }
    }

    public void assetFileDeleteById(final long j, final OVRStringCallback oVRStringCallback) {
        this.mThreadPool.execute(new Runnable() { // from class: com.oculus.platform.OVRServiceManager.10
            @Override // java.lang.Runnable
            public void run() {
                OVRServiceSynchronous.ServiceBindResult serviceBindResultA0d = C08530qc.A0d(OVRServiceManager.this);
                OVRError oVRError = serviceBindResultA0d.mBindError;
                if (oVRError != null) {
                    Util.handleClientError(OVRServiceManager.this.mMainThreadHandler, oVRStringCallback, oVRError);
                    return;
                }
                try {
                    Bundle bundleAssetFileDeleteById = ((OVRServiceInterface) serviceBindResultA0d.mServiceInterface).assetFileDeleteById(OVRServiceManager.this.getDefaultAssetFileArgsBundle(j));
                    if (Util.isServiceError(bundleAssetFileDeleteById)) {
                        C08530qc.A0y(bundleAssetFileDeleteById, OVRServiceManager.this.mMainThreadHandler, oVRStringCallback);
                    } else {
                        C08540qd.A1A(bundleAssetFileDeleteById, oVRStringCallback);
                    }
                } catch (RemoteException e) {
                    Log.e(OVRServiceManager.TAG, "Error deleting asset file", e);
                    C08540qd.A1D(OVRServiceManager.this, oVRStringCallback);
                }
            }
        });
    }

    public void assetFileDeleteByName(final String str, final OVRStringCallback oVRStringCallback) {
        this.mThreadPool.execute(new Runnable() { // from class: com.oculus.platform.OVRServiceManager.11
            @Override // java.lang.Runnable
            public void run() {
                OVRServiceSynchronous.ServiceBindResult serviceBindResultA0d = C08530qc.A0d(OVRServiceManager.this);
                OVRError oVRError = serviceBindResultA0d.mBindError;
                if (oVRError != null) {
                    Util.handleClientError(OVRServiceManager.this.mMainThreadHandler, oVRStringCallback, oVRError);
                    return;
                }
                try {
                    Bundle bundleAssetFileDeleteByName = ((OVRServiceInterface) serviceBindResultA0d.mServiceInterface).assetFileDeleteByName(OVRServiceManager.this.getDefaultAssetFileArgsBundle(str));
                    if (Util.isServiceError(bundleAssetFileDeleteByName)) {
                        C08530qc.A0y(bundleAssetFileDeleteByName, OVRServiceManager.this.mMainThreadHandler, oVRStringCallback);
                    } else {
                        C08540qd.A1A(bundleAssetFileDeleteByName, oVRStringCallback);
                    }
                } catch (RemoteException e) {
                    Log.e(OVRServiceManager.TAG, "Error deleting asset file", e);
                    C08540qd.A1D(OVRServiceManager.this, oVRStringCallback);
                }
            }
        });
    }

    public void assetFileDownloadById(final long j, final OVRStringCallback oVRStringCallback) {
        this.mThreadPool.execute(new Runnable() { // from class: com.oculus.platform.OVRServiceManager.6
            @Override // java.lang.Runnable
            public void run() {
                OVRServiceSynchronous.ServiceBindResult serviceBindResultA0d = C08530qc.A0d(OVRServiceManager.this);
                OVRError oVRError = serviceBindResultA0d.mBindError;
                if (oVRError != null) {
                    Util.handleClientError(OVRServiceManager.this.mMainThreadHandler, oVRStringCallback, oVRError);
                    return;
                }
                try {
                    Bundle bundleAssetFileDownloadById = ((OVRServiceInterface) serviceBindResultA0d.mServiceInterface).assetFileDownloadById(OVRServiceManager.this.getDefaultAssetFileArgsBundle(j));
                    if (Util.isServiceError(bundleAssetFileDownloadById)) {
                        C08530qc.A0y(bundleAssetFileDownloadById, OVRServiceManager.this.mMainThreadHandler, oVRStringCallback);
                    } else {
                        C08540qd.A1A(bundleAssetFileDownloadById, oVRStringCallback);
                    }
                } catch (RemoteException e) {
                    Log.e(OVRServiceManager.TAG, "Error downloading an asset file", e);
                    C08540qd.A1D(OVRServiceManager.this, oVRStringCallback);
                }
            }
        });
    }

    public void assetFileDownloadByName(final String str, final OVRStringCallback oVRStringCallback) {
        this.mThreadPool.execute(new Runnable() { // from class: com.oculus.platform.OVRServiceManager.7
            @Override // java.lang.Runnable
            public void run() {
                OVRServiceSynchronous.ServiceBindResult serviceBindResultA0d = C08530qc.A0d(OVRServiceManager.this);
                OVRError oVRError = serviceBindResultA0d.mBindError;
                if (oVRError != null) {
                    Util.handleClientError(OVRServiceManager.this.mMainThreadHandler, oVRStringCallback, oVRError);
                    return;
                }
                try {
                    Bundle bundleAssetFileDownloadByName = ((OVRServiceInterface) serviceBindResultA0d.mServiceInterface).assetFileDownloadByName(OVRServiceManager.this.getDefaultAssetFileArgsBundle(str));
                    if (Util.isServiceError(bundleAssetFileDownloadByName)) {
                        C08530qc.A0y(bundleAssetFileDownloadByName, OVRServiceManager.this.mMainThreadHandler, oVRStringCallback);
                    } else {
                        C08540qd.A1A(bundleAssetFileDownloadByName, oVRStringCallback);
                    }
                } catch (RemoteException e) {
                    Log.e(OVRServiceManager.TAG, "Error downloading an asset file", e);
                    C08540qd.A1D(OVRServiceManager.this, oVRStringCallback);
                }
            }
        });
    }

    public void assetFileDownloadCancelById(final long j, final OVRStringCallback oVRStringCallback) {
        this.mThreadPool.execute(new Runnable() { // from class: com.oculus.platform.OVRServiceManager.8
            @Override // java.lang.Runnable
            public void run() {
                OVRServiceSynchronous.ServiceBindResult serviceBindResultA0d = C08530qc.A0d(OVRServiceManager.this);
                OVRError oVRError = serviceBindResultA0d.mBindError;
                if (oVRError != null) {
                    Util.handleClientError(OVRServiceManager.this.mMainThreadHandler, oVRStringCallback, oVRError);
                    return;
                }
                try {
                    Bundle bundleAssetFileDownloadCancelById = ((OVRServiceInterface) serviceBindResultA0d.mServiceInterface).assetFileDownloadCancelById(OVRServiceManager.this.getDefaultAssetFileArgsBundle(j));
                    if (Util.isServiceError(bundleAssetFileDownloadCancelById)) {
                        C08530qc.A0y(bundleAssetFileDownloadCancelById, OVRServiceManager.this.mMainThreadHandler, oVRStringCallback);
                    } else {
                        C08540qd.A1A(bundleAssetFileDownloadCancelById, oVRStringCallback);
                    }
                } catch (RemoteException e) {
                    Log.e(OVRServiceManager.TAG, "Error canceling download request of an asset file", e);
                    C08540qd.A1D(OVRServiceManager.this, oVRStringCallback);
                }
            }
        });
    }

    public void assetFileDownloadCancelByName(final String str, final OVRStringCallback oVRStringCallback) {
        this.mThreadPool.execute(new Runnable() { // from class: com.oculus.platform.OVRServiceManager.9
            @Override // java.lang.Runnable
            public void run() {
                OVRServiceSynchronous.ServiceBindResult serviceBindResultA0d = C08530qc.A0d(OVRServiceManager.this);
                OVRError oVRError = serviceBindResultA0d.mBindError;
                if (oVRError != null) {
                    Util.handleClientError(OVRServiceManager.this.mMainThreadHandler, oVRStringCallback, oVRError);
                    return;
                }
                try {
                    Bundle bundleAssetFileDownloadCancelByName = ((OVRServiceInterface) serviceBindResultA0d.mServiceInterface).assetFileDownloadCancelByName(OVRServiceManager.this.getDefaultAssetFileArgsBundle(str));
                    if (Util.isServiceError(bundleAssetFileDownloadCancelByName)) {
                        C08530qc.A0y(bundleAssetFileDownloadCancelByName, OVRServiceManager.this.mMainThreadHandler, oVRStringCallback);
                    } else {
                        C08540qd.A1A(bundleAssetFileDownloadCancelByName, oVRStringCallback);
                    }
                } catch (RemoteException e) {
                    Log.e(OVRServiceManager.TAG, "Error canceling download request of an asset file", e);
                    C08540qd.A1D(OVRServiceManager.this, oVRStringCallback);
                }
            }
        });
    }

    public void assetFileList(final OVRStringCallback oVRStringCallback) {
        this.mThreadPool.execute(new Runnable() { // from class: com.oculus.platform.OVRServiceManager.14
            @Override // java.lang.Runnable
            public void run() {
                OVRServiceSynchronous.ServiceBindResult serviceBindResultA0d = C08530qc.A0d(OVRServiceManager.this);
                OVRError oVRError = serviceBindResultA0d.mBindError;
                if (oVRError != null) {
                    Util.handleClientError(OVRServiceManager.this.mMainThreadHandler, oVRStringCallback, oVRError);
                    return;
                }
                try {
                    Bundle bundleAssetFileList = ((OVRServiceInterface) serviceBindResultA0d.mServiceInterface).assetFileList();
                    if (Util.isServiceError(bundleAssetFileList)) {
                        C08530qc.A0y(bundleAssetFileList, OVRServiceManager.this.mMainThreadHandler, oVRStringCallback);
                    } else {
                        oVRStringCallback.onSuccess(bundleAssetFileList.getString("result"));
                    }
                } catch (RemoteException e) {
                    Log.e(OVRServiceManager.TAG, "Error getting asset list", e);
                    C08540qd.A1D(OVRServiceManager.this, oVRStringCallback);
                }
            }
        });
    }

    public void assetFileStatusById(final long j, final OVRStringCallback oVRStringCallback) {
        this.mThreadPool.execute(new Runnable() { // from class: com.oculus.platform.OVRServiceManager.12
            @Override // java.lang.Runnable
            public void run() {
                OVRServiceSynchronous.ServiceBindResult serviceBindResultA0d = C08530qc.A0d(OVRServiceManager.this);
                OVRError oVRError = serviceBindResultA0d.mBindError;
                if (oVRError != null) {
                    Util.handleClientError(OVRServiceManager.this.mMainThreadHandler, oVRStringCallback, oVRError);
                    return;
                }
                try {
                    Bundle bundleAssetFileStatusById = ((OVRServiceInterface) serviceBindResultA0d.mServiceInterface).assetFileStatusById(OVRServiceManager.this.getDefaultAssetFileArgsBundle(j));
                    if (Util.isServiceError(bundleAssetFileStatusById)) {
                        C08530qc.A0y(bundleAssetFileStatusById, OVRServiceManager.this.mMainThreadHandler, oVRStringCallback);
                    } else {
                        oVRStringCallback.onSuccess(OVRServiceManager.getAssetStringFromBundle(bundleAssetFileStatusById));
                    }
                } catch (RemoteException e) {
                    Log.e(OVRServiceManager.TAG, "Error getting asset file", e);
                    C08540qd.A1D(OVRServiceManager.this, oVRStringCallback);
                }
            }
        });
    }

    public void assetFileStatusByName(final String str, final OVRStringCallback oVRStringCallback) {
        this.mThreadPool.execute(new Runnable() { // from class: com.oculus.platform.OVRServiceManager.13
            @Override // java.lang.Runnable
            public void run() {
                OVRServiceSynchronous.ServiceBindResult serviceBindResultA0d = C08530qc.A0d(OVRServiceManager.this);
                OVRError oVRError = serviceBindResultA0d.mBindError;
                if (oVRError != null) {
                    Util.handleClientError(OVRServiceManager.this.mMainThreadHandler, oVRStringCallback, oVRError);
                    return;
                }
                try {
                    Bundle bundleAssetFileStatusByName = ((OVRServiceInterface) serviceBindResultA0d.mServiceInterface).assetFileStatusByName(OVRServiceManager.this.getDefaultAssetFileArgsBundle(str));
                    if (Util.isServiceError(bundleAssetFileStatusByName)) {
                        C08530qc.A0y(bundleAssetFileStatusByName, OVRServiceManager.this.mMainThreadHandler, oVRStringCallback);
                    } else {
                        oVRStringCallback.onSuccess(OVRServiceManager.getAssetStringFromBundle(bundleAssetFileStatusByName));
                    }
                } catch (RemoteException e) {
                    Log.e(OVRServiceManager.TAG, "Error getting asset file", e);
                    C08540qd.A1D(OVRServiceManager.this, oVRStringCallback);
                }
            }
        });
    }

    public void broadcastJsonStringFromDataChannel(String str) {
        Bundle bundleCreateMediaServiceCommandBundle = createMediaServiceCommandBundle(OVRMediaServiceContract.BROADCAST_JSON_STRING_FROM_DATA_CHANNEL);
        bundleCreateMediaServiceCommandBundle.putString("data", str);
        sendCommandToMediaService(bundleCreateMediaServiceCommandBundle);
    }

    public void broadcastLivestreamingSurface(final String str, final Surface surface, final int i) {
        this.mThreadPool.execute(new Runnable() { // from class: com.oculus.platform.OVRServiceManager.24
            @Override // java.lang.Runnable
            public void run() {
                OVRServiceSynchronous<OVRMediaServiceInterface>.ServiceBindResult serviceBindResultWaitForConnect = OVRServiceManager.this.mOVRMediaServiceSync.waitForConnect();
                if (serviceBindResultWaitForConnect.mBindError == null) {
                    try {
                        Bundle bundleA0J = C08520qb.A0J(OVRServiceManager.this);
                        bundleA0J.putString("message_type", OVRMediaServiceContract.BROADCAST_CAPTURE_SURFACE);
                        bundleA0J.putParcelable("surface", surface);
                        bundleA0J.putString("package_name", str);
                        bundleA0J.putInt("error_code", i);
                        if (((OVRMediaServiceInterface) serviceBindResultWaitForConnect.mServiceInterface).sendCommandToMediaService(bundleA0J) == null) {
                            Log.e(OVRServiceManager.TAG, "Error sending bundle to MediaService in broadcastLivestreamingSurface");
                        }
                    } catch (RemoteException e) {
                        Log.e(OVRServiceManager.TAG, "Error calling doInBackground()", e);
                    }
                }
            }
        });
    }

    public void broadcastLivestreamingVrcameraSurface(final String str, final Surface surface, final int i) {
        this.mThreadPool.execute(new Runnable() { // from class: com.oculus.platform.OVRServiceManager.25
            @Override // java.lang.Runnable
            public void run() {
                OVRServiceSynchronous<OVRMediaServiceInterface>.ServiceBindResult serviceBindResultWaitForConnect = OVRServiceManager.this.mOVRMediaServiceSync.waitForConnect();
                if (serviceBindResultWaitForConnect.mBindError == null) {
                    try {
                        Bundle bundleA0J = C08520qb.A0J(OVRServiceManager.this);
                        bundleA0J.putString("message_type", OVRMediaServiceContract.BROADCAST_CAPTURE_VRCAMERA_SURFACE);
                        bundleA0J.putParcelable("surface", surface);
                        bundleA0J.putString("package_name", str);
                        bundleA0J.putInt("error_code", i);
                        if (((OVRMediaServiceInterface) serviceBindResultWaitForConnect.mServiceInterface).sendCommandToMediaService(bundleA0J) == null) {
                            Log.e(OVRServiceManager.TAG, "Error sending bundle to MediaService in broadcastLivestreamingVrcameraSurface");
                        }
                    } catch (RemoteException e) {
                        Log.e(OVRServiceManager.TAG, "Error calling doInBackground()", e);
                    }
                }
            }
        });
    }

    public void broadcastSetVrcameraAvailable(boolean z) {
        Bundle bundleCreateMediaServiceCommandBundle = createMediaServiceCommandBundle(OVRMediaServiceContract.BROADCAST_SET_VRCAMERA_AVAILABLE);
        bundleCreateMediaServiceCommandBundle.putBoolean("is_vrcamera_available", z);
        initUseMetaCam();
        if (this.mUseMetaCam) {
            sendCommandToMetaCam(bundleCreateMediaServiceCommandBundle);
        } else {
            sendCommandToMediaService(bundleCreateMediaServiceCommandBundle);
        }
    }

    public String broadcastWebRTCOffer(String str) {
        OVRServiceSynchronous<OVRMediaServiceInterface>.ServiceBindResult serviceBindResultWaitForConnect = this.mOVRMediaServiceSync.waitForConnect();
        if (serviceBindResultWaitForConnect.mBindError != null) {
            return "";
        }
        Bundle bundleCreateMediaServiceCommandBundle = createMediaServiceCommandBundle(OVRMediaServiceContract.BROADCAST_WEBRTC_OFFER);
        bundleCreateMediaServiceCommandBundle.putString("offer", str);
        try {
            Bundle bundleSendCommandToMediaService = ((OVRMediaServiceInterface) serviceBindResultWaitForConnect.mServiceInterface).sendCommandToMediaService(bundleCreateMediaServiceCommandBundle);
            if (bundleSendCommandToMediaService == null) {
                Log.e(TAG, "broadcastWebRTCOffer gets no result");
                return "";
            }
            if (bundleSendCommandToMediaService.containsKey("sdp_answer")) {
                return bundleSendCommandToMediaService.getString("sdp_answer");
            }
            Log.e(TAG, "broadcastWebRTCOffer has no answer contained");
            return "";
        } catch (RemoteException e) {
            Log.e(TAG, "Error calling sendCommandToMediaService broadcastWebRTCOffer", e);
            return "";
        }
    }

    public void cancelRecording(final String str, final OVRStringCallback oVRStringCallback) {
        this.mThreadPool.execute(new Runnable() { // from class: com.oculus.platform.OVRServiceManager.30
            @Override // java.lang.Runnable
            public void run() {
                OVRServiceManager.this.stopOrCancelRecording(str, OVRMediaServiceContract.BROADCAST_CAPTURE_ABUSE_CANCEL);
                C08540qd.A1A(AnonymousClass000.A06(), oVRStringCallback);
            }
        });
    }

    public void connectOVRServiceInBackground() {
        this.mOVRServiceSync.connectInBackground();
    }

    public Bundle getBaselineGraphURLSync() {
        OVRServiceSynchronous.ServiceBindResult serviceBindResultA0d = C08530qc.A0d(this);
        OVRError oVRError = serviceBindResultA0d.mBindError;
        if (oVRError != null) {
            return Util.makeErrorResult(oVRError);
        }
        try {
            Bundle baseURLEndpoint = ((OVRServiceInterface) serviceBindResultA0d.mServiceInterface).getBaseURLEndpoint(C08520qb.A0J(this));
            if (!baseURLEndpoint.containsKey("base_url_endpoint")) {
                return baseURLEndpoint;
            }
            baseURLEndpoint.putString("base_url_endpoint", baseURLEndpoint.getParcelable("base_url_endpoint").toString());
            return baseURLEndpoint;
        } catch (RemoteException e) {
            return C08530qc.A0D(e.getMessage(), e);
        }
    }

    public void getCloudStorage2UserDirectoryPath(final OVRStringCallback oVRStringCallback) {
        this.mThreadPool.execute(new Runnable() { // from class: com.oculus.platform.OVRServiceManager.17
            @Override // java.lang.Runnable
            public void run() {
                OVRServiceSynchronous.ServiceBindResult serviceBindResultA0d = C08530qc.A0d(OVRServiceManager.this);
                OVRError oVRError = serviceBindResultA0d.mBindError;
                if (oVRError != null) {
                    Util.handleClientError(OVRServiceManager.this.mMainThreadHandler, oVRStringCallback, oVRError);
                    return;
                }
                try {
                    Bundle cloudStorage2UserDirectoryPath = ((OVRServiceInterface) serviceBindResultA0d.mServiceInterface).getCloudStorage2UserDirectoryPath(C08520qb.A0J(OVRServiceManager.this));
                    if (Util.isServiceError(cloudStorage2UserDirectoryPath)) {
                        C08530qc.A0y(cloudStorage2UserDirectoryPath, OVRServiceManager.this.mMainThreadHandler, oVRStringCallback);
                    } else {
                        oVRStringCallback.onSuccess(cloudStorage2UserDirectoryPath.getString("result"));
                    }
                } catch (RemoteException e) {
                    Log.e(OVRServiceManager.TAG, "Error calling getCloudStorage2UserDirectoryPath", e);
                    C08540qd.A1D(OVRServiceManager.this, oVRStringCallback);
                }
            }
        });
    }

    public int getCurrentAppVersion() {
        try {
            return this.mContext.getPackageManager().getPackageInfo(this.mContext.getPackageName(), 0).versionCode;
        } catch (PackageManager.NameNotFoundException e) {
            throw C08540qd.A0j(e);
        }
    }

    public void getCurrentMapUuid(final OVRStringCallback oVRStringCallback) {
        this.mThreadPool.execute(new Runnable() { // from class: com.oculus.platform.OVRServiceManager.37
            @Override // java.lang.Runnable
            public void run() {
                OVRServiceSynchronous.ServiceBindResult serviceBindResultA0d = C08530qc.A0d(OVRServiceManager.this);
                OVRError oVRError = serviceBindResultA0d.mBindError;
                OVRServiceManager oVRServiceManager = OVRServiceManager.this;
                if (oVRError != null) {
                    Util.handleClientError(oVRServiceManager.mMainThreadHandler, oVRStringCallback, oVRError);
                    return;
                }
                Bundle bundleA0J = C08520qb.A0J(oVRServiceManager);
                try {
                    bundleA0J.putParcelable("receiver_tag", OVRServiceManager.this.getReceiverForStringCallback(oVRStringCallback, OVRServiceManager.COLOCATION_RESPONSE_KEY));
                    ((OVRServiceInterface) serviceBindResultA0d.mServiceInterface).getCurrentMapUuid(bundleA0J);
                } catch (RemoteException e) {
                    Log.e(OVRServiceManager.TAG, "Error calling getCurrentMapUuid", e);
                    C08540qd.A1D(OVRServiceManager.this, oVRStringCallback);
                }
            }
        });
    }

    public Bundle getEntitlementCheckBundleSync() {
        OVRServiceSynchronous<OVRServiceInterface>.ServiceBindResult serviceBindResultWaitForConnectPossiblyMainthread_DO_NOT_USE_OR_YOU_WILL_BE_FIRED = this.mOVRServiceSync.waitForConnectPossiblyMainthread_DO_NOT_USE_OR_YOU_WILL_BE_FIRED();
        OVRError oVRError = serviceBindResultWaitForConnectPossiblyMainthread_DO_NOT_USE_OR_YOU_WILL_BE_FIRED.mBindError;
        if (oVRError != null) {
            return Util.makeErrorResult(oVRError);
        }
        try {
            Bundle entitlementCheckBundle = ((OVRServiceInterface) serviceBindResultWaitForConnectPossiblyMainthread_DO_NOT_USE_OR_YOU_WILL_BE_FIRED.mServiceInterface).getEntitlementCheckBundle(C08520qb.A0J(this));
            return entitlementCheckBundle == null ? Util.makeErrorResult(OVRError.STORE_INSTALLATION_ERROR) : entitlementCheckBundle;
        } catch (RemoteException e) {
            return C08530qc.A0D(e.getMessage(), e);
        }
    }

    public void languagePackGetCurrent(final OVRStringCallback oVRStringCallback) {
        this.mThreadPool.execute(new Runnable() { // from class: com.oculus.platform.OVRServiceManager.15
            @Override // java.lang.Runnable
            public void run() {
                OVRServiceSynchronous.ServiceBindResult serviceBindResultA0d = C08530qc.A0d(OVRServiceManager.this);
                OVRError oVRError = serviceBindResultA0d.mBindError;
                if (oVRError != null) {
                    Util.handleClientError(OVRServiceManager.this.mMainThreadHandler, oVRStringCallback, oVRError);
                    return;
                }
                try {
                    Bundle bundleLanguagePackGetCurrent = ((OVRServiceInterface) serviceBindResultA0d.mServiceInterface).languagePackGetCurrent(C08520qb.A0J(OVRServiceManager.this));
                    if (Util.isServiceError(bundleLanguagePackGetCurrent)) {
                        C08530qc.A0y(bundleLanguagePackGetCurrent, OVRServiceManager.this.mMainThreadHandler, oVRStringCallback);
                    } else {
                        C08540qd.A1A(bundleLanguagePackGetCurrent, oVRStringCallback);
                    }
                } catch (RemoteException e) {
                    Log.e(OVRServiceManager.TAG, "Error getting current langauge pack", e);
                    C08540qd.A1D(OVRServiceManager.this, oVRStringCallback);
                }
            }
        });
    }

    public void languagePackSetCurrent(final String str, final OVRStringCallback oVRStringCallback) {
        this.mThreadPool.execute(new Runnable() { // from class: com.oculus.platform.OVRServiceManager.16
            @Override // java.lang.Runnable
            public void run() {
                OVRServiceSynchronous.ServiceBindResult serviceBindResultA0d = C08530qc.A0d(OVRServiceManager.this);
                OVRError oVRError = serviceBindResultA0d.mBindError;
                if (oVRError != null) {
                    Util.handleClientError(OVRServiceManager.this.mMainThreadHandler, oVRStringCallback, oVRError);
                    return;
                }
                try {
                    Bundle bundleA0J = C08520qb.A0J(OVRServiceManager.this);
                    bundleA0J.putString("tag", str);
                    Bundle bundleLanguagePackSetCurrent = ((OVRServiceInterface) serviceBindResultA0d.mServiceInterface).languagePackSetCurrent(bundleA0J);
                    if (Util.isServiceError(bundleLanguagePackSetCurrent)) {
                        C08530qc.A0y(bundleLanguagePackSetCurrent, OVRServiceManager.this.mMainThreadHandler, oVRStringCallback);
                    } else {
                        C08540qd.A1A(bundleLanguagePackSetCurrent, oVRStringCallback);
                    }
                } catch (RemoteException e) {
                    Log.e(OVRServiceManager.TAG, "Error setting current langauge pack", e);
                    C08540qd.A1D(OVRServiceManager.this, oVRStringCallback);
                }
            }
        });
    }

    public void launchAbuseReportFlow(long j, String str, String str2, String str3, int i, long j2, OVRErrorOrReleaseCallback oVRErrorOrReleaseCallback, ComponentName componentName) {
        deeplinkToSystemUI("systemux://user_report", C08520qb.A0F(componentName, str, str2, j).appendQueryParameter(AbuseAVCapture.EXTRA_VIDEO_MODE, str3).appendQueryParameter("report_sdk_version", "3"), i, j2, componentName, oVRErrorOrReleaseCallback);
    }

    public void launchAbuseReportFlowWithDeveloperDefinedContext(long j, String str, String str2, String str3, String str4, String str5, int i, long j2, OVRErrorOrReleaseCallback oVRErrorOrReleaseCallback, ComponentName componentName) {
        deeplinkToSystemUI("systemux://user_report", C08520qb.A0F(componentName, str, str2, j).appendQueryParameter(AbuseAVCapture.EXTRA_VIDEO_MODE, str3).appendQueryParameter(AbuseAVCapture.EXTRA_DEVELOPER_DEFINED_CONTEXT, str4).appendQueryParameter("suggested_users", str5).appendQueryParameter("report_sdk_version", "3"), i, j2, componentName, oVRErrorOrReleaseCallback);
    }

    public void launchAvatarEditor(int i, long j, OVRErrorOrReleaseCallback oVRErrorOrReleaseCallback, ComponentName componentName) {
        deeplinkToSystemUI("systemux://avatareditor", new Uri.Builder().appendQueryParameter("version", "V2").appendQueryParameter("returnUrl", C003303x.A02("apk://", componentName.flattenToString())), i, j, componentName, oVRErrorOrReleaseCallback);
    }

    public void launchInvitableUsersFlow(final long j, final OVRStringCallback oVRStringCallback) {
        this.mThreadPool.execute(new Runnable() { // from class: com.oculus.platform.OVRServiceManager.22
            @Override // java.lang.Runnable
            public void run() {
                OVRServiceSynchronous.ServiceBindResult serviceBindResultA0d = C08530qc.A0d(OVRServiceManager.this);
                OVRError oVRError = serviceBindResultA0d.mBindError;
                OVRServiceManager oVRServiceManager = OVRServiceManager.this;
                if (oVRError != null) {
                    Util.handleClientError(oVRServiceManager.mMainThreadHandler, oVRStringCallback, oVRError);
                    return;
                }
                Bundle bundleA0J = C08520qb.A0J(oVRServiceManager);
                bundleA0J.putLong("ovr_room_id", j);
                try {
                    final Intent invitableUsersFlowIntent = ((OVRServiceInterface) serviceBindResultA0d.mServiceInterface).getInvitableUsersFlowIntent(bundleA0J);
                    if (invitableUsersFlowIntent != null) {
                        invitableUsersFlowIntent.putExtra("result_receiver", OVRServiceManager.this.getReceiverForStringCallback(oVRStringCallback, ""));
                        OVRServiceManager.this.mMainThreadHandler.post(new Runnable() { // from class: com.oculus.platform.OVRServiceManager.22.1
                            @Override // java.lang.Runnable
                            public void run() {
                                try {
                                    invitableUsersFlowIntent.setAction("com.oculus.vrshell.intent.action.LAUNCH");
                                    invitableUsersFlowIntent.putExtra("intent_data", "systemux://invite_friends");
                                    C08520qb.A0x(invitableUsersFlowIntent, "com.oculus.vrshell", "com.oculus.vrshell.ShellControlBroadcastReceiver");
                                    OVRServiceManager.this.mContext.sendBroadcast(invitableUsersFlowIntent);
                                } catch (ActivityNotFoundException e) {
                                    Log.e(OVRServiceManager.TAG, "Error launching InvitableUsersFlow intent", e);
                                    AnonymousClass22 anonymousClass22 = AnonymousClass22.this;
                                    OVRServiceManager.this.postNewClientErrorRunnable(oVRStringCallback, OVRError.STORE_INSTALLATION_ERROR);
                                }
                            }
                        });
                        return;
                    }
                    String str = OVRServiceManager.TAG;
                    Object[] objArrA08 = AnonymousClass001.A08();
                    objArrA08[0] = Long.toString(j);
                    Log.e(str, String.format("getInvitableUsersFlowIntent returned null, room[%s]", objArrA08));
                    C08540qd.A1D(OVRServiceManager.this, oVRStringCallback);
                } catch (RemoteException e) {
                    Log.e(OVRServiceManager.TAG, "Error calling doInBackground()", e);
                    C08540qd.A1D(OVRServiceManager.this, oVRStringCallback);
                }
            }
        });
    }

    public void launchInvitePanel(String str, int i, long j, OVRErrorOrReleaseCallback oVRErrorOrReleaseCallback, ComponentName componentName) throws JSONException {
        Uri.Builder builderAppendQueryParameter = new Uri.Builder().encodedPath("/application_invites/").appendQueryParameter("source", "3rd_party").appendQueryParameter("state", "invite");
        JSONArray jSONArray = new JSONArray();
        if (str != null && !str.isEmpty()) {
            try {
                jSONArray = new JSONArray(str);
            } catch (JSONException e) {
                Log.e(TAG, "LaunchInvitePanel: Failed while parsing suggested users JSON", e);
            }
        }
        try {
            JSONObject jSONObjectA05 = AnonymousClass001.A05();
            jSONObjectA05.put("suggestedUserIds", jSONArray);
            builderAppendQueryParameter.appendQueryParameter("payload", jSONObjectA05.toString());
        } catch (JSONException e2) {
            Log.e(TAG, "LaunchInvitePanel: Failed while appending payload to uri", e2);
        }
        deeplinkToSystemUI("systemux://social_overlay_panel", builderAppendQueryParameter, i, j, componentName, oVRErrorOrReleaseCallback);
    }

    public void launchMultiplayerErrorDialog(String str, int i, long j, OVRErrorOrReleaseCallback oVRErrorOrReleaseCallback, ComponentName componentName) {
        deeplinkToSystemUI("systemux://social_overlay_panel", new Uri.Builder().encodedPath("/multiplayer_error/").appendQueryParameter("error_key", str), i, j, componentName, oVRErrorOrReleaseCallback);
    }

    public void launchRejoinDialog(String str, String str2, String str3, int i, long j, OVRErrorOrReleaseCallback oVRErrorOrReleaseCallback, ComponentName componentName) {
        deeplinkToSystemUI("systemux://social_overlay_panel", new Uri.Builder().encodedPath("/rejoin/").appendQueryParameter(DeeplinkTargetLaunchUtils.LOBBY_SESSION_ID, str).appendQueryParameter(DeeplinkTargetLaunchUtils.MATCH_SESSION_ID, str2).appendQueryParameter(DeeplinkTargetLaunchUtils.DESTINATION_API_NAME, str3), i, j, componentName, oVRErrorOrReleaseCallback);
    }

    public void launchRosterPanel(String str, int i, long j, OVRErrorOrReleaseCallback oVRErrorOrReleaseCallback, ComponentName componentName) throws JSONException {
        Uri.Builder builderAppendQueryParameter = new Uri.Builder().encodedPath("/application_invites/").appendQueryParameter("source", "3rd_party").appendQueryParameter("state", "lobby");
        JSONArray jSONArray = new JSONArray();
        if (str != null && !str.isEmpty()) {
            try {
                jSONArray = new JSONArray(str);
            } catch (JSONException e) {
                Log.e(TAG, "LaunchRosterPanel: Failed while parsing suggested users JSON", e);
            }
        }
        try {
            JSONObject jSONObjectA05 = AnonymousClass001.A05();
            jSONObjectA05.put("suggestedUserIds", jSONArray);
            builderAppendQueryParameter.appendQueryParameter("payload", jSONObjectA05.toString());
        } catch (JSONException e2) {
            Log.e(TAG, "LaunchRosterPanel: Failed while appending payload to uri", e2);
        }
        deeplinkToSystemUI("systemux://social_overlay_panel", builderAppendQueryParameter, i, j, componentName, oVRErrorOrReleaseCallback);
    }

    public void launchUserBlockFlow(long j, int i, long j2, OVRErrorOrReleaseCallback oVRErrorOrReleaseCallback, ComponentName componentName) {
        deeplinkToSystemUI("systemux://user_block", C08520qb.A0E(componentName, new Uri.Builder(), "/system_utilities/user_block/", j), i, j2, componentName, oVRErrorOrReleaseCallback);
    }

    public void launchUserFriendRequestFlow(long j, int i, long j2, OVRErrorOrReleaseCallback oVRErrorOrReleaseCallback, ComponentName componentName) {
        deeplinkToSystemUI("systemux://user_friend_request", C08520qb.A0E(componentName, new Uri.Builder(), "/system_utilities/user_friend_request/", j), i, j2, componentName, oVRErrorOrReleaseCallback);
    }

    public void launchUserReportFlow(long j, int i, long j2, String str, String str2, boolean z, OVRErrorOrReleaseCallback oVRErrorOrReleaseCallback, ComponentName componentName) {
        Uri.Builder builderAppendQueryParameter = C08520qb.A0E(componentName, new Uri.Builder(), "/system_utilities/user_report/", j).appendQueryParameter(AbuseAVCapture.EXTRA_ABUSE_REPORT_TYPE, str2).appendQueryParameter(AbuseAVCapture.EXTRA_PREVENT_PEOPLE_CHOOSER, String.valueOf(z)).appendQueryParameter("report_sdk_version", "2");
        if (str != null) {
            builderAppendQueryParameter.appendQueryParameter("recording_uuid", str);
        }
        deeplinkToSystemUI("systemux://user_report", builderAppendQueryParameter, i, j2, componentName, oVRErrorOrReleaseCallback);
    }

    public void launchUserUnblockFlow(long j, int i, long j2, OVRErrorOrReleaseCallback oVRErrorOrReleaseCallback, ComponentName componentName) {
        deeplinkToSystemUI("systemux://user_unblock", C08520qb.A0E(componentName, new Uri.Builder(), "/system_utilities/user_unblock/", j), i, j2, componentName, oVRErrorOrReleaseCallback);
    }

    public void logToMarauder(final boolean z, final String str) {
        this.mThreadPool.execute(new Runnable() { // from class: com.oculus.platform.OVRServiceManager.18
            @Override // java.lang.Runnable
            public void run() {
                OVRServiceSynchronous.ServiceBindResult serviceBindResultA0d = C08530qc.A0d(OVRServiceManager.this);
                if (serviceBindResultA0d.mBindError == null) {
                    try {
                        Bundle bundleA0J = C08520qb.A0J(OVRServiceManager.this);
                        bundleA0J.putBoolean("first_party_app_log", z);
                        Bundle bundleLogToMarauder = ((OVRServiceInterface) serviceBindResultA0d.mServiceInterface).logToMarauder(str, bundleA0J);
                        if (bundleLogToMarauder == null || bundleLogToMarauder.containsKey("error_code")) {
                            Log.e(OVRServiceManager.TAG, "An error occurred; Horizon didn't log to Marauder;");
                        }
                    } catch (RemoteException e) {
                        Log.e(OVRServiceManager.TAG, "Horizon isn't new enough to log Marauder calls.", e);
                    }
                }
            }
        });
    }

    public void onCastConnectionFailed() {
        OVRServiceSynchronous<OVRMediaServiceInterface>.ServiceBindResult serviceBindResultWaitForConnect = this.mOVRMediaServiceSync.waitForConnect();
        if (serviceBindResultWaitForConnect.mBindError == null) {
            try {
                Bundle bundleA0J = C08520qb.A0J(this);
                bundleA0J.putString("message_type", OVRMediaServiceContract.ON_CAST_CONNECTION_FAILED);
                if (((OVRMediaServiceInterface) serviceBindResultWaitForConnect.mServiceInterface).sendCommandToMediaService(bundleA0J) == null) {
                    Log.e(TAG, "Error sending bundle to MediaService in onCastConnectionFailed");
                }
            } catch (RemoteException e) {
                Log.e(TAG, "Error calling onCastConnectionFailed()", e);
            }
        }
    }

    public void onCastConnectionSucceeded() {
        OVRServiceSynchronous<OVRMediaServiceInterface>.ServiceBindResult serviceBindResultWaitForConnect = this.mOVRMediaServiceSync.waitForConnect();
        if (serviceBindResultWaitForConnect.mBindError == null) {
            try {
                Bundle bundleA0J = C08520qb.A0J(this);
                bundleA0J.putString("message_type", OVRMediaServiceContract.ON_CAST_CONNECTION_SUCCEEDED);
                if (((OVRMediaServiceInterface) serviceBindResultWaitForConnect.mServiceInterface).sendCommandToMediaService(bundleA0J) == null) {
                    Log.e(TAG, "Error sending bundle to MediaService in onCastConnectionSucceeded");
                }
            } catch (RemoteException e) {
                Log.e(TAG, "Error calling onCastConnectionSucceeded()", e);
            }
        }
    }

    public void requestMap(final String str, final OVRStringCallback oVRStringCallback) {
        this.mThreadPool.execute(new Runnable() { // from class: com.oculus.platform.OVRServiceManager.39
            @Override // java.lang.Runnable
            public void run() {
                OVRServiceSynchronous.ServiceBindResult serviceBindResultA0d = C08530qc.A0d(OVRServiceManager.this);
                OVRError oVRError = serviceBindResultA0d.mBindError;
                if (oVRError != null) {
                    Util.handleClientError(OVRServiceManager.this.mMainThreadHandler, oVRStringCallback, oVRError);
                    return;
                }
                Bundle bundleA06 = AnonymousClass000.A06();
                bundleA06.putString("uuid", str);
                try {
                    bundleA06.putParcelable("receiver_tag", OVRServiceManager.this.getReceiverForStringCallback(oVRStringCallback, OVRServiceManager.COLOCATION_RESPONSE_KEY));
                    ((OVRServiceInterface) serviceBindResultA0d.mServiceInterface).requestMap(bundleA06);
                } catch (RemoteException e) {
                    Log.e(OVRServiceManager.TAG, "Error calling requestMap", e);
                    C08540qd.A1D(OVRServiceManager.this, oVRStringCallback);
                }
            }
        });
    }

    public void sendProcessToken() {
        this.mThreadPool.execute(new Runnable() { // from class: com.oculus.platform.OVRServiceManager.5
            @Override // java.lang.Runnable
            public void run() {
                Bundle bundleA0D;
                OVRServiceSynchronous.ServiceBindResult serviceBindResultA0d = C08530qc.A0d(OVRServiceManager.this);
                OVRError oVRError = serviceBindResultA0d.mBindError;
                if (oVRError != null) {
                    bundleA0D = Util.makeErrorResult(oVRError);
                } else {
                    try {
                        Bundle bundleA0J = C08520qb.A0J(OVRServiceManager.this);
                        bundleA0J.putBinder("token", new Binder());
                        bundleA0D = ((OVRServiceInterface) serviceBindResultA0d.mServiceInterface).registerProcessToken(bundleA0J);
                    } catch (RemoteException e) {
                        bundleA0D = C08530qc.A0D(e.getMessage(), e);
                    }
                }
                if (Util.isServiceError(bundleA0D)) {
                    String str = OVRServiceManager.TAG;
                    Object[] objArrA1Z = AnonymousClass000.A1Z();
                    objArrA1Z[0] = Util.getServiceError(bundleA0D).name();
                    objArrA1Z[1] = Util.getServiceErrorMessage(bundleA0D);
                    Log.w(str, String.format("Failed to register process token ([%s] %s), service will not track process life.", objArrA1Z));
                }
            }
        });
    }

    public void sendVRCameraMetadata(int i, byte[] bArr) {
        Bundle bundleCreateMediaServiceCommandBundle = createMediaServiceCommandBundle(OVRMediaServiceContract.SEND_VR_CAMERA_METADATA_FROM_MRCLIB);
        bundleCreateMediaServiceCommandBundle.putInt("id", i);
        bundleCreateMediaServiceCommandBundle.putByteArray("payload", bArr);
        initUseMetaCam();
        if (this.mUseMetaCam) {
            sendCommandToMetaCam(bundleCreateMediaServiceCommandBundle);
        } else {
            sendCommandToMediaService(bundleCreateMediaServiceCommandBundle);
        }
    }

    public void setRichPresence(final String str, final OVRStringCallback oVRStringCallback) {
        this.mThreadPool.execute(new Runnable() { // from class: com.oculus.platform.OVRServiceManager.33
            @Override // java.lang.Runnable
            public void run() {
                OVRServiceSynchronous.ServiceBindResult serviceBindResultA0d = C08530qc.A0d(OVRServiceManager.this);
                if (serviceBindResultA0d.mBindError != null) {
                    C08530qc.A0w();
                    return;
                }
                try {
                    Bundle bundleA0J = C08520qb.A0J(OVRServiceManager.this);
                    bundleA0J.putString(SetRichPresenceResultBuilder.RICH_PRESENCE_JSON_ARG_KEY, str);
                    bundleA0J.putParcelable("receiver_tag", OVRServiceManager.this.getReceiverForStringCallback(oVRStringCallback, ""));
                    Bundle richPresence = ((OVRServiceInterface) serviceBindResultA0d.mServiceInterface).setRichPresence(bundleA0J);
                    if (Util.isServiceError(richPresence)) {
                        C08530qc.A0y(richPresence, OVRServiceManager.this.mMainThreadHandler, oVRStringCallback);
                    }
                } catch (RemoteException e) {
                    Log.e(OVRServiceManager.TAG, "Error calling setRichPresence", e);
                    C08540qd.A1D(OVRServiceManager.this, oVRStringCallback);
                }
            }
        });
    }

    public void shareMap(final String str, final OVRStringCallback oVRStringCallback) {
        this.mThreadPool.execute(new Runnable() { // from class: com.oculus.platform.OVRServiceManager.38
            @Override // java.lang.Runnable
            public void run() {
                OVRServiceSynchronous.ServiceBindResult serviceBindResultA0d = C08530qc.A0d(OVRServiceManager.this);
                OVRError oVRError = serviceBindResultA0d.mBindError;
                OVRServiceManager oVRServiceManager = OVRServiceManager.this;
                if (oVRError != null) {
                    Util.handleClientError(oVRServiceManager.mMainThreadHandler, oVRStringCallback, oVRError);
                    return;
                }
                Bundle bundleA0J = C08520qb.A0J(oVRServiceManager);
                bundleA0J.putString("uuid", str);
                try {
                    bundleA0J.putParcelable("receiver_tag", OVRServiceManager.this.getReceiverForStringCallback(oVRStringCallback, OVRServiceManager.COLOCATION_RESPONSE_KEY));
                    ((OVRServiceInterface) serviceBindResultA0d.mServiceInterface).shareMap(bundleA0J);
                } catch (RemoteException e) {
                    Log.e(OVRServiceManager.TAG, "Error calling shareMap", e);
                    C08540qd.A1D(OVRServiceManager.this, oVRStringCallback);
                }
            }
        });
    }

    public void startPartyLivestream(OVRStringCallback oVRStringCallback) {
        new Bundle();
        handleLivestreamingAPI(oVRStringCallback, AnonymousClass000.A06(), OVRMediaServiceContract.START_PARTY_VIDEO_STREAMING);
    }

    public void stopPartyLivestream(OVRStringCallback oVRStringCallback) {
        new Bundle();
        handleLivestreamingAPI(oVRStringCallback, AnonymousClass000.A06(), OVRMediaServiceContract.STOP_PARTY_VIDEO_STREAMING);
    }

    public void stopRecordingAndLaunchReportFlow(final long j, final String str, final boolean z, final int i, final long j2, final OVRErrorOrReleaseCallback oVRErrorOrReleaseCallback, final ComponentName componentName) {
        if (str == null || str.isEmpty()) {
            launchUserReportFlow(j, i, j2, null, "USER", z, oVRErrorOrReleaseCallback, componentName);
        } else {
            this.mThreadPool.execute(new Runnable() { // from class: com.oculus.platform.OVRServiceManager.31
                @Override // java.lang.Runnable
                public void run() {
                    OVRServiceManager.this.stopOrCancelRecording(str, OVRMediaServiceContract.BROADCAST_CAPTURE_ABUSE_STOP);
                    OVRServiceManager.this.launchUserReportFlow(j, i, j2, str, "USER", z, oVRErrorOrReleaseCallback, componentName);
                }
            });
        }
    }

    public void updatePlatformContext(final String str) {
        this.mThreadPool.execute(new Runnable() { // from class: com.oculus.platform.OVRServiceManager.20
            @Override // java.lang.Runnable
            public void run() {
                OVRServiceSynchronous.ServiceBindResult serviceBindResultA0d = C08530qc.A0d(OVRServiceManager.this);
                if (serviceBindResultA0d.mBindError != null) {
                    C08530qc.A0w();
                    return;
                }
                try {
                    Bundle bundleA0J = C08520qb.A0J(OVRServiceManager.this);
                    bundleA0J.putString(GraphQLParamsHelper.KEY_ARGS, str);
                    ((OVRServiceInterface) serviceBindResultA0d.mServiceInterface).updatePlatformContext(bundleA0J);
                } catch (RemoteException e) {
                    Log.e(OVRServiceManager.TAG, "Error calling updatePlatformContext()", e);
                }
            }
        });
    }

    public OVRServiceManager(Context context, String str, String str2, int i, int i2) {
        this.mCurrentSDKMajorVersion = 0;
        this.mCurrentSDKMinorVersion = 0;
        this.mContext = context;
        this.mGameEngine = str2;
        this.mMainThreadHandler = new Handler(context.getMainLooper());
        this.mContentResolver = context.getContentResolver();
        ExecutorService executorServiceNewFixedThreadPool = Executors.newFixedThreadPool(10);
        this.mThreadPool = executorServiceNewFixedThreadPool;
        this.mAppId = str;
        this.mCurrentSDKMajorVersion = i;
        this.mCurrentSDKMinorVersion = i2;
        Context context2 = this.mContext;
        OVRServiceSynchronous<OVRServiceInterface> oVRServiceSynchronous = new OVRServiceSynchronous<>(context2, "com.oculus.horizon", OVR.SERVICE_COMPONENT, executorServiceNewFixedThreadPool, new OVRServiceSynchronous.AidlService<OVRServiceInterface>() { // from class: com.oculus.platform.OVRServiceManager.1
            /* JADX WARN: Can't rename method to resolve collision */
            @Override // com.oculus.platform.OVRServiceSynchronous.AidlService
            public OVRServiceInterface serviceFromBinder(IBinder iBinder) {
                return OVRServiceInterface.Stub.asInterface(iBinder);
            }

            @Override // com.oculus.platform.OVRServiceSynchronous.AidlService
            public /* bridge */ /* synthetic */ OVRServiceInterface serviceFromBinder(IBinder iBinder) {
                return OVRServiceInterface.Stub.asInterface(iBinder);
            }
        });
        this.mOVRServiceSync = oVRServiceSynchronous;
        oVRServiceSynchronous.mConnectionStatusListener = new OVRServiceSynchronous.ConnectionStatusListener() { // from class: com.oculus.platform.OVRServiceManager.2
            @Override // com.oculus.platform.OVRServiceSynchronous.ConnectionStatusListener
            public void onConnectionStatusChanged(OVRServiceSynchronous.ConnectionStatus connectionStatus) {
                if (connectionStatus == OVRServiceSynchronous.ConnectionStatus.CONNECTED) {
                    OVRServiceManager.this.sendProcessToken();
                }
            }
        };
        this.mOVRMediaServiceSync = new OVRServiceSynchronous<>(context2, "com.oculus.horizon", OVRMediaServiceDumperPlugin.HORIZON_COMPONENT_NAME, executorServiceNewFixedThreadPool, new OVRServiceSynchronous.AidlService<OVRMediaServiceInterface>() { // from class: com.oculus.platform.OVRServiceManager.3
            /* JADX WARN: Can't rename method to resolve collision */
            @Override // com.oculus.platform.OVRServiceSynchronous.AidlService
            public OVRMediaServiceInterface serviceFromBinder(IBinder iBinder) {
                return OVRMediaServiceInterface.Stub.asInterface(iBinder);
            }

            @Override // com.oculus.platform.OVRServiceSynchronous.AidlService
            public /* bridge */ /* synthetic */ OVRMediaServiceInterface serviceFromBinder(IBinder iBinder) {
                return OVRMediaServiceInterface.Stub.asInterface(iBinder);
            }
        });
        this.mOVRShareServiceSync = new OVRServiceSynchronous<>(context2, "com.oculus.systemutilities", SHARE_SERVICE_COMPONENT, executorServiceNewFixedThreadPool, new OVRServiceSynchronous.AidlService<OVRShareServiceInterface>() { // from class: com.oculus.platform.OVRServiceManager.4
            /* JADX WARN: Can't rename method to resolve collision */
            @Override // com.oculus.platform.OVRServiceSynchronous.AidlService
            public OVRShareServiceInterface serviceFromBinder(IBinder iBinder) {
                return OVRShareServiceInterface.Stub.asInterface(iBinder);
            }

            @Override // com.oculus.platform.OVRServiceSynchronous.AidlService
            public /* bridge */ /* synthetic */ OVRShareServiceInterface serviceFromBinder(IBinder iBinder) {
                return OVRShareServiceInterface.Stub.asInterface(iBinder);
            }
        });
    }

    private Bundle createMediaServiceCommandBundle(String str) {
        Bundle bundleA0J = C08520qb.A0J(this);
        bundleA0J.putString("message_type", str);
        return bundleA0J;
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void deeplinkToSystemUI(final String str, Uri.Builder builder, int i, long j, final ComponentName componentName, final OVRErrorOrReleaseCallback oVRErrorOrReleaseCallback) {
        final Uri uriBuild = builder.appendQueryParameter("platform_message_type", Integer.toString(i)).appendQueryParameter("platform_request_id", Long.toString(j)).build();
        this.mThreadPool.execute(new Runnable() { // from class: com.oculus.platform.OVRServiceManager.23
            @Override // java.lang.Runnable
            public void run() {
                Intent intentA07 = C08530qc.A07("com.oculus.vrshell.intent.action.LAUNCH");
                C08520qb.A0x(intentA07, "com.oculus.vrshell", "com.oculus.vrshell.ShellControlBroadcastReceiver");
                intentA07.putExtra("intent_data", str);
                intentA07.putExtra("uri", uriBuild.toString());
                intentA07.putExtra("intent_pkg", componentName.getPackageName());
                intentA07.toUri(0);
                try {
                    OVRServiceManager.this.mContext.sendBroadcast(intentA07);
                    OVRServiceManager.this.postNewClientReleaseRunnable(oVRErrorOrReleaseCallback);
                } catch (ActivityNotFoundException e) {
                    Log.e(OVRServiceManager.TAG, "Error launching deeplink intent", e);
                    OVRServiceManager.this.postNewClientErrorRunnable(oVRErrorOrReleaseCallback, OVRError.STORE_INSTALLATION_ERROR);
                }
            }
        });
    }

    public static JSONObject flatBundleToJson(Bundle bundle) throws JSONException {
        JSONObject jSONObjectA05 = AnonymousClass001.A05();
        Iterator<String> it = bundle.keySet().iterator();
        while (it.hasNext()) {
            String strA0Z = AnonymousClass000.A0Z(it);
            jSONObjectA05.put(strA0Z, JSONObject.wrap(bundle.get(strA0Z)));
        }
        return jSONObjectA05;
    }

    /* JADX INFO: Access modifiers changed from: private */
    public Bundle getDefaultAssetFileArgsBundle(long j) {
        Bundle bundleA0J = C08520qb.A0J(this);
        bundleA0J.putLong("asset_id", j);
        return bundleA0J;
    }

    public static ResultReceiver getReceiverForIntent(ResultReceiver resultReceiver) {
        return C08530qc.A0E(resultReceiver);
    }

    public Bundle getAccessTokenSync() {
        OVRServiceSynchronous.ServiceBindResult serviceBindResultA0d = C08530qc.A0d(this);
        OVRError oVRError = serviceBindResultA0d.mBindError;
        if (oVRError != null) {
            return Util.makeErrorResult(oVRError);
        }
        try {
            return ((OVRServiceInterface) serviceBindResultA0d.mServiceInterface).getAppScopedAccessToken(C08520qb.A0J(this));
        } catch (RemoteException e) {
            return C08530qc.A0D(e.getMessage(), e);
        }
    }

    public String getAttestationToken(String str) {
        OVRServiceSynchronous.ServiceBindResult serviceBindResultA0d = C08530qc.A0d(this);
        String string = "";
        if (serviceBindResultA0d.mBindError != null) {
            C08530qc.A0w();
            return "";
        }
        try {
            Bundle bundleA0J = C08520qb.A0J(this);
            bundleA0J.putString(OVRService.ATTESTATION_CLIENT_CHALLENGE, str);
            string = ((OVRServiceInterface) serviceBindResultA0d.mServiceInterface).getPlatformIntegrityAttestationToken(bundleA0J).getString("attestation_token");
            return string;
        } catch (RemoteException | NullPointerException e) {
            Log.e(TAG, "Error calling getPlatformIntegrityAttestationToken()", e);
            return string;
        }
    }

    public Bundle getDeviceScopedAccessTokenSync() {
        OVRServiceSynchronous.ServiceBindResult serviceBindResultA0d = C08530qc.A0d(this);
        OVRError oVRError = serviceBindResultA0d.mBindError;
        if (oVRError != null) {
            return Util.makeErrorResult(oVRError);
        }
        try {
            return ((OVRServiceInterface) serviceBindResultA0d.mServiceInterface).getDeviceScopedAccessToken(C08520qb.A0J(this));
        } catch (RemoteException e) {
            return C08530qc.A0D(e.getMessage(), e);
        }
    }

    public ExecutorService getExecutorService() {
        return this.mThreadPool;
    }

    public Bundle getInstalledApplicationsJSONSync() {
        OVRServiceSynchronous.ServiceBindResult serviceBindResultA0d = C08530qc.A0d(this);
        if (serviceBindResultA0d.mBindError != null) {
            C08530qc.A0w();
            return AnonymousClass000.A06();
        }
        try {
            return ((OVRServiceInterface) serviceBindResultA0d.mServiceInterface).getInstalledVRApplications(C08520qb.A0J(this));
        } catch (RemoteException e) {
            Log.e(TAG, "Horizon isn't new enough to getInstalledApplications.", e);
            return AnonymousClass000.A06();
        }
    }

    public Bundle getLatestAvailableAppInformation() throws JSONException, PackageManager.NameNotFoundException {
        OVRServiceSynchronous.ServiceBindResult serviceBindResultA0d = C08530qc.A0d(this);
        OVRError oVRError = serviceBindResultA0d.mBindError;
        if (oVRError != null) {
            return Util.makeErrorResult(oVRError);
        }
        try {
            Bundle latestAvailableAppInformation = ((OVRServiceInterface) serviceBindResultA0d.mServiceInterface).getLatestAvailableAppInformation(C08520qb.A0J(this));
            if (latestAvailableAppInformation == null) {
                return Util.makeErrorResult(OVRError.STORE_INSTALLATION_ERROR);
            }
            if (latestAvailableAppInformation.containsKey("error_code")) {
                return latestAvailableAppInformation;
            }
            try {
                PackageInfo packageInfo = this.mContext.getPackageManager().getPackageInfo(this.mContext.getPackageName(), 0);
                JSONObject jSONObjectA05 = AnonymousClass001.A05();
                jSONObjectA05.put("currentVersion", packageInfo.versionName);
                jSONObjectA05.put("currentVersionCode", packageInfo.versionCode);
                jSONObjectA05.put("latestVersion", latestAvailableAppInformation.getString("latest_version_name"));
                jSONObjectA05.put("latestVersionCode", latestAvailableAppInformation.getInt("latest_version_code"));
                Bundle bundleA06 = AnonymousClass000.A06();
                bundleA06.putString("app_version_information", jSONObjectA05.toString());
                return bundleA06;
            } catch (PackageManager.NameNotFoundException e) {
                throw C08540qd.A0j(e);
            } catch (JSONException e2) {
                Log.e(TAG, "An error occurred getting app version", e2);
                return C08530qc.A0D(e2.getMessage(), e2);
            }
        } catch (RemoteException e3) {
            return C08530qc.A0D(e3.getMessage(), e3);
        }
    }

    public Bundle getMicrophoneAvailability() {
        OVRServiceSynchronous.ServiceBindResult serviceBindResultA0d = C08530qc.A0d(this);
        if (serviceBindResultA0d.mBindError != null) {
            C08530qc.A0w();
            return AnonymousClass000.A06();
        }
        try {
            return ((OVRServiceInterface) serviceBindResultA0d.mServiceInterface).getMicrophoneAvailability(C08520qb.A0J(this));
        } catch (RemoteException e) {
            Log.e(TAG, "Error calling getMicrophoneAvailability()", e);
            return AnonymousClass000.A06();
        }
    }

    public Bundle getPackageName() {
        Bundle bundleA06 = AnonymousClass000.A06();
        bundleA06.putString("package_name", this.mContext.getPackageName());
        return bundleA06;
    }

    public Bundle getSharedMicrophoneData(long j, int i) {
        OVRServiceSynchronous.ServiceBindResult serviceBindResultA0d = C08530qc.A0d(this);
        if (serviceBindResultA0d.mBindError != null) {
            C08530qc.A0w();
            return AnonymousClass000.A06();
        }
        try {
            Bundle bundleA0J = C08520qb.A0J(this);
            bundleA0J.putLong("microphone_uid", j);
            bundleA0J.putInt("max_size", i);
            return ((OVRServiceInterface) serviceBindResultA0d.mServiceInterface).getSharedMicrophoneData(bundleA0J);
        } catch (RemoteException e) {
            Log.e(TAG, "Error calling getSharedMicrophoneData()", e);
            return AnonymousClass000.A06();
        }
    }

    public Bundle getSystemVoipDataSync(boolean z) {
        OVRServiceSynchronous.ServiceBindResult serviceBindResultA0d = C08530qc.A0d(this);
        if (serviceBindResultA0d.mBindError != null) {
            C08530qc.A0w();
            return AnonymousClass000.A06();
        }
        try {
            Bundle bundleA0J = C08520qb.A0J(this);
            bundleA0J.putBoolean("include_pcm", z);
            return ((OVRServiceInterface) serviceBindResultA0d.mServiceInterface).getSystemVoipData(bundleA0J);
        } catch (RemoteException e) {
            Log.e(TAG, "Error calling getSystemVoipData()", e);
            return AnonymousClass000.A06();
        }
    }

    public String getSystemVoipMicrophoneMutedSync() {
        OVRServiceSynchronous.ServiceBindResult serviceBindResultA0d = C08530qc.A0d(this);
        String systemVoipMicrophoneMuted = null;
        if (serviceBindResultA0d.mBindError != null) {
            C08530qc.A0w();
            return null;
        }
        try {
            systemVoipMicrophoneMuted = ((OVRServiceInterface) serviceBindResultA0d.mServiceInterface).getSystemVoipMicrophoneMuted(C08520qb.A0J(this));
            return systemVoipMicrophoneMuted;
        } catch (RemoteException e) {
            Log.e(TAG, "Error calling getSystemVoipMicrophoneMutedSync()", e);
            return systemVoipMicrophoneMuted;
        }
    }

    public boolean getSystemVoipPassthroughSync() {
        OVRServiceSynchronous.ServiceBindResult serviceBindResultA0d = C08530qc.A0d(this);
        boolean systemVoipPassthrough = false;
        if (serviceBindResultA0d.mBindError != null) {
            C08530qc.A0w();
            return false;
        }
        try {
            systemVoipPassthrough = ((OVRServiceInterface) serviceBindResultA0d.mServiceInterface).getSystemVoipPassthrough(C08520qb.A0J(this));
            return systemVoipPassthrough;
        } catch (RemoteException e) {
            Log.e(TAG, "Error calling getSystemVoipPassthroughSync()", e);
            return systemVoipPassthrough;
        }
    }

    public String getSystemVoipStatusSync() {
        OVRServiceSynchronous.ServiceBindResult serviceBindResultA0d = C08530qc.A0d(this);
        String systemVoipStatus = null;
        if (serviceBindResultA0d.mBindError != null) {
            C08530qc.A0w();
            return null;
        }
        try {
            systemVoipStatus = ((OVRServiceInterface) serviceBindResultA0d.mServiceInterface).getSystemVoipStatus(C08520qb.A0J(this));
            return systemVoipStatus;
        } catch (RemoteException e) {
            Log.e(TAG, "Error calling getSystemVoipStatusSync()", e);
            return systemVoipStatus;
        }
    }

    public Bundle getUserAgentSync() throws PackageManager.NameNotFoundException {
        Bundle bundleA06 = AnonymousClass000.A06();
        try {
            PackageInfo packageInfo = this.mContext.getPackageManager().getPackageInfo(this.mContext.getPackageName(), 0);
            StringBuilder sbA0b = AnonymousClass000.A0b();
            sbA0b.append(this.mCurrentSDKMajorVersion);
            sbA0b.append(".");
            String strA0n = C08530qc.A0n(sbA0b, this.mCurrentSDKMinorVersion);
            UserAgentBuilder userAgentBuilder = new UserAgentBuilder(this.mContext);
            userAgentBuilder.mHttpAgent = C003303x.A02("OVRPlatform/", strA0n);
            userAgentBuilder.setAppName(this.mAppId);
            userAgentBuilder.setAppVersion(packageInfo.versionName);
            userAgentBuilder.setBuildVersion(String.valueOf(packageInfo.versionCode));
            userAgentBuilder.setLocale(Locale.getDefault().getLanguage());
            userAgentBuilder.setEngine(this.mGameEngine);
            bundleA06.putString(LibrarySyncMutationParams.PARAM_USER_AGENT, userAgentBuilder.build());
            return bundleA06;
        } catch (PackageManager.NameNotFoundException unused) {
            throw new RuntimeException();
        }
    }

    public String getUserCapabilities(String str, OVRErrorOrReleaseCallback oVRErrorOrReleaseCallback) {
        Cursor cursorQuery = this.mContentResolver.query(C08540qd.A0E(C08540qd.A0D().authority("com.oculus.identitymanagement.capabilities.contentprovider").appendPath("account").appendPath("activeuser").appendPath("application").appendPath(str), "capabilities"), new String[]{"capability_name", "capability_description", "is_enabled", "reason_code"}, "tags IN", new String[]{APPLICATION_TAG}, null);
        String string = "";
        if (cursorQuery == null) {
            return "";
        }
        int columnIndex = cursorQuery.getColumnIndex("capability_name");
        int columnIndex2 = cursorQuery.getColumnIndex("capability_description");
        int columnIndex3 = cursorQuery.getColumnIndex("is_enabled");
        int columnIndex4 = cursorQuery.getColumnIndex("reason_code");
        try {
            try {
                JSONArray jSONArray = new JSONArray();
                while (cursorQuery.moveToNext()) {
                    JSONObject jSONObjectA05 = AnonymousClass001.A05();
                    jSONObjectA05.put("name", cursorQuery.getString(columnIndex));
                    jSONObjectA05.put(Capability.COLUMN_DESCRIPTION, cursorQuery.getString(columnIndex2));
                    jSONObjectA05.put("is_enabled", AnonymousClass000.A1P(cursorQuery.getInt(columnIndex3)));
                    jSONObjectA05.put("reason_code", cursorQuery.getString(columnIndex4));
                    jSONArray.put(jSONObjectA05);
                }
                postNewClientReleaseRunnable(oVRErrorOrReleaseCallback);
                string = jSONArray.toString();
            } catch (JSONException e) {
                Log.e(TAG, "An error occurred fetching user capabilities", e);
            }
            return string;
        } finally {
            cursorQuery.close();
        }
    }

    public Bundle getViewerPurchasesDurableCacheJSONSync() {
        OVRServiceSynchronous.ServiceBindResult serviceBindResultA0d = C08530qc.A0d(this);
        OVRError oVRError = serviceBindResultA0d.mBindError;
        if (oVRError != null) {
            return Util.makeErrorResult(oVRError);
        }
        try {
            return ((OVRServiceInterface) serviceBindResultA0d.mServiceInterface).getViewerPurchasesDurableCacheJSON(C08520qb.A0J(this));
        } catch (RemoteException e) {
            return C08530qc.A0D(e.getMessage(), e);
        }
    }

    public Bundle partyChatGetVolume() {
        OVRServiceSynchronous.ServiceBindResult serviceBindResultA0d = C08530qc.A0d(this);
        if (serviceBindResultA0d.mBindError != null) {
            C08530qc.A0w();
            return AnonymousClass000.A06();
        }
        try {
            return ((OVRServiceInterface) serviceBindResultA0d.mServiceInterface).partyChatGetVolume(C08520qb.A0J(this));
        } catch (RemoteException e) {
            Log.e(TAG, "Error calling partyChatGetVolume()", e);
            return AnonymousClass000.A06();
        }
    }

    public Bundle partyChatSetVolume(float f) {
        OVRServiceSynchronous.ServiceBindResult serviceBindResultA0d = C08530qc.A0d(this);
        if (serviceBindResultA0d.mBindError != null) {
            C08530qc.A0w();
            return AnonymousClass000.A06();
        }
        try {
            Bundle bundleA0J = C08520qb.A0J(this);
            bundleA0J.putFloat("volume", f);
            return ((OVRServiceInterface) serviceBindResultA0d.mServiceInterface).partyChatSetVolume(bundleA0J);
        } catch (RemoteException e) {
            Log.e(TAG, "Error calling partyChatSetVolume()", e);
            return AnonymousClass000.A06();
        }
    }

    public void sendVRCameraCastingStatusRequest() {
        initUseMetaCam();
        if (this.mUseMetaCam) {
            MetaCamClientHolder.INSTANCE.A00(this.mContext.getApplicationContext()).A0A(new OnServiceConnected() { // from class: com.oculus.platform.OVRServiceManager.27
                @Override // com.oculus.metacam.client.OnServiceConnected
                public void onConnected() {
                    OVRServiceManager oVRServiceManager = OVRServiceManager.this;
                    oVRServiceManager.mMetaCamClient = MetaCamClientHolder.INSTANCE.A00(oVRServiceManager.mContext.getApplicationContext());
                    OVR.setLatestVRCameraCastingStatus(OVRServiceManager.this.mMetaCamClient.A06().booleanValue());
                    OVR.setLatestVRCameraAllowed(OVRServiceManager.this.mMetaCamClient.A0B());
                    OVRServiceManager oVRServiceManager2 = OVRServiceManager.this;
                    MetaCamClient.CastStateListener castStateListener = oVRServiceManager2.mCastStateListener;
                    if (castStateListener != null) {
                        oVRServiceManager2.mMetaCamClient.A09(castStateListener);
                    }
                    OVRServiceManager oVRServiceManager3 = OVRServiceManager.this;
                    MetaCamClient.CastStateListener castStateListener2 = new MetaCamClient.CastStateListener() { // from class: com.oculus.platform.OVRServiceManager.27.1
                        public void onChange(boolean z) {
                            OVR.setLatestVRCameraCastingStatus(z);
                        }
                    };
                    oVRServiceManager3.mCastStateListener = castStateListener2;
                    oVRServiceManager3.mMetaCamClient.A08(castStateListener2);
                }
            });
        } else {
            sendCommandToMediaService(createMediaServiceCommandBundle(OVRMediaServiceContract.VR_CAMERA_CASTING_STATUS_REQUEST));
        }
    }

    public Bundle setSystemVoipMicrophoneMutedSync(int i) {
        OVRServiceSynchronous.ServiceBindResult serviceBindResultA0d = C08530qc.A0d(this);
        if (serviceBindResultA0d.mBindError != null) {
            C08530qc.A0w();
            return AnonymousClass000.A06();
        }
        try {
            Bundle bundleA0J = C08520qb.A0J(this);
            bundleA0J.putInt("microphone_muted", i);
            return ((OVRServiceInterface) serviceBindResultA0d.mServiceInterface).setSystemVoipMicrophoneMuted(bundleA0J);
        } catch (RemoteException e) {
            Log.e(TAG, "Error calling setSystemVoipMicrophoneMuted()", e);
            return AnonymousClass000.A06();
        }
    }

    public ParcelFileDescriptor setSystemVoipPassthroughSync(boolean z) {
        OVRServiceSynchronous.ServiceBindResult serviceBindResultA0d = C08530qc.A0d(this);
        ParcelFileDescriptor systemVoipPassthrough = null;
        if (serviceBindResultA0d.mBindError != null) {
            C08530qc.A0w();
            return null;
        }
        try {
            Bundle bundleA0J = C08520qb.A0J(this);
            bundleA0J.putBoolean("passthrough", z);
            systemVoipPassthrough = ((OVRServiceInterface) serviceBindResultA0d.mServiceInterface).setSystemVoipPassthrough(bundleA0J);
            return systemVoipPassthrough;
        } catch (RemoteException e) {
            Log.e(TAG, "Error calling setSystemVoipPassthrough()", e);
            return systemVoipPassthrough;
        }
    }

    public Bundle setSystemVoipSuppressedSync(boolean z) {
        OVRServiceSynchronous.ServiceBindResult serviceBindResultA0d = C08530qc.A0d(this);
        if (serviceBindResultA0d.mBindError != null) {
            C08530qc.A0w();
            return AnonymousClass000.A06();
        }
        try {
            Bundle bundleA0J = C08520qb.A0J(this);
            bundleA0J.putBoolean("suppressed", z);
            return ((OVRServiceInterface) serviceBindResultA0d.mServiceInterface).setSystemVoipSuppressed(bundleA0J);
        } catch (RemoteException e) {
            Log.e(TAG, "Error calling setSystemVoipSuppressed()", e);
            return AnonymousClass000.A06();
        }
    }

    public void sharedMicrophoneDisableNoiseSuppressor() {
        OVRServiceSynchronous.ServiceBindResult serviceBindResultA0d = C08530qc.A0d(this);
        if (serviceBindResultA0d.mBindError != null) {
            C08530qc.A0w();
            return;
        }
        try {
            ((OVRServiceInterface) serviceBindResultA0d.mServiceInterface).sharedMicrophoneDisableNoiseSuppressor(C08520qb.A0J(this));
        } catch (RemoteException e) {
            Log.e(TAG, "Error calling disableNoiseSuppressor()", e);
        }
    }

    public void sharedMicrophoneEnableNoiseSuppressor() {
        OVRServiceSynchronous.ServiceBindResult serviceBindResultA0d = C08530qc.A0d(this);
        if (serviceBindResultA0d.mBindError != null) {
            C08530qc.A0w();
            return;
        }
        try {
            ((OVRServiceInterface) serviceBindResultA0d.mServiceInterface).sharedMicrophoneEnableNoiseSuppressor(C08520qb.A0J(this));
        } catch (RemoteException e) {
            Log.e(TAG, "Error calling enableNoiseSuppressor()", e);
        }
    }

    public ParcelFileDescriptor sharedMicrophoneGetSocketFD(long j) {
        OVRServiceSynchronous.ServiceBindResult serviceBindResultA0d = C08530qc.A0d(this);
        ParcelFileDescriptor sharedMicrophoneSocketFD = null;
        if (serviceBindResultA0d.mBindError != null) {
            C08530qc.A0w();
            return null;
        }
        try {
            Bundle bundleA0J = C08520qb.A0J(this);
            bundleA0J.putLong("microphone_uid", j);
            sharedMicrophoneSocketFD = ((OVRServiceInterface) serviceBindResultA0d.mServiceInterface).getSharedMicrophoneSocketFD(bundleA0J);
            return sharedMicrophoneSocketFD;
        } catch (RemoteException e) {
            Log.e(TAG, "Error calling getSharedMicrophoneSocketFD()", e);
            return sharedMicrophoneSocketFD;
        }
    }

    public void sharedMicrophoneStop(long j) {
        OVRServiceSynchronous.ServiceBindResult serviceBindResultA0d = C08530qc.A0d(this);
        if (serviceBindResultA0d.mBindError != null) {
            C08530qc.A0w();
            return;
        }
        try {
            Bundle bundleA0J = C08520qb.A0J(this);
            bundleA0J.putLong("microphone_uid", j);
            ((OVRServiceInterface) serviceBindResultA0d.mServiceInterface).sharedMicrophoneStop(bundleA0J);
        } catch (RemoteException e) {
            Log.e(TAG, "Error calling getSharedMicrophoneData()", e);
        }
    }

    public void startLivestream(int i, int i2, OVRStringCallback oVRStringCallback) {
        Bundle bundleA06 = AnonymousClass000.A06();
        bundleA06.putInt(LiveStreamingAudience.INTENT_KEY, i);
        bundleA06.putInt("microphone_status", i2);
        handleLivestreamingAPI(oVRStringCallback, bundleA06, "start_streaming");
    }

    public Bundle startPartyChat(long j) {
        OVRServiceSynchronous.ServiceBindResult serviceBindResultA0d = C08530qc.A0d(this);
        if (serviceBindResultA0d.mBindError != null) {
            C08530qc.A0w();
            return AnonymousClass000.A06();
        }
        try {
            Bundle bundleA0J = C08520qb.A0J(this);
            bundleA0J.putLong("party_id", j);
            return ((OVRServiceInterface) serviceBindResultA0d.mServiceInterface).startPartyChat(bundleA0J);
        } catch (RemoteException e) {
            Log.e(TAG, "Error calling startPartyChat()", e);
            return AnonymousClass000.A06();
        }
    }

    public void startRecording(final OVRStringCallback oVRStringCallback) {
        final Bundle bundleA06 = AnonymousClass000.A06();
        this.mThreadPool.execute(new Runnable() { // from class: com.oculus.platform.OVRServiceManager.29
            @Override // java.lang.Runnable
            public void run() {
                OVRServiceSynchronous<OVRMediaServiceInterface>.ServiceBindResult serviceBindResultWaitForConnect = OVRServiceManager.this.mOVRMediaServiceSync.waitForConnect();
                OVRError oVRError = serviceBindResultWaitForConnect.mBindError;
                if (oVRError != null) {
                    Util.handleClientError(OVRServiceManager.this.mMainThreadHandler, oVRStringCallback, oVRError);
                    return;
                }
                try {
                    Bundle bundleA0J = C08520qb.A0J(OVRServiceManager.this);
                    bundleA0J.putString("message_type", OVRMediaServiceContract.BROADCAST_CAPTURE_ABUSE_START);
                    bundleA0J.putAll(bundleA06);
                    Bundle bundleSendCommandToMediaService = ((OVRMediaServiceInterface) serviceBindResultWaitForConnect.mServiceInterface).sendCommandToMediaService(bundleA0J);
                    if (bundleSendCommandToMediaService == null) {
                        oVRStringCallback.onClientError(OVRError.UNKNOWN_ERROR.mCode, "Failed to start recording");
                        return;
                    }
                    boolean z = bundleSendCommandToMediaService.getBoolean(OVRMediaServiceContract.BROADCAST_CAPTURE_ABUSE_STATUS, false);
                    String string = bundleSendCommandToMediaService.getString("recording_uuid", null);
                    if (!z || string == null || string.isEmpty()) {
                        oVRStringCallback.onClientError(OVRError.UNKNOWN_ERROR.mCode, "Failed to start recording");
                        return;
                    }
                    Bundle bundleA062 = AnonymousClass000.A06();
                    bundleA062.putString("recording_uuid", string);
                    C08540qd.A1A(bundleA062, oVRStringCallback);
                } catch (RemoteException e) {
                    Log.e(OVRServiceManager.TAG, "Error while sending start abuse recording command to OVRMediaService", e);
                    C08540qd.A1D(OVRServiceManager.this, oVRStringCallback);
                }
            }
        });
    }

    public void stopLivestream(OVRStringCallback oVRStringCallback) {
        handleLivestreamingAPI(oVRStringCallback, AnonymousClass000.A06(), OVRMediaServiceContract.STOP_FACEBOOK_STREAMING);
    }

    public Bundle stopPartyChat() {
        OVRServiceSynchronous.ServiceBindResult serviceBindResultA0d = C08530qc.A0d(this);
        if (serviceBindResultA0d.mBindError != null) {
            C08530qc.A0w();
            return AnonymousClass000.A06();
        }
        try {
            return ((OVRServiceInterface) serviceBindResultA0d.mServiceInterface).stopPartyChat(C08520qb.A0J(this));
        } catch (RemoteException e) {
            Log.e(TAG, "Error calling stopPartyChat()", e);
            return AnonymousClass000.A06();
        }
    }

    public void updateLivestreamMicStatus(int i, OVRStringCallback oVRStringCallback) {
        Bundle bundleA06 = AnonymousClass000.A06();
        bundleA06.putInt("microphone_status", i);
        handleLivestreamingAPI(oVRStringCallback, bundleA06, OVRMediaServiceContract.UPDATE_LIVESTREAMING_MICROPHONE);
    }

    public void verifyApplicationLivestreamingAllowed(String str, OVRStringCallback oVRStringCallback) {
        Bundle bundleA06 = AnonymousClass000.A06();
        bundleA06.putString("package_name", str);
        handleLivestreamingAPI(oVRStringCallback, bundleA06, OVRMediaServiceContract.GET_IS_LIVESTREAMING_ENABLED);
    }

    /* JADX INFO: Access modifiers changed from: private */
    public Bundle getDefaultAssetFileArgsBundle(String str) {
        Bundle bundleA0J = C08520qb.A0J(this);
        bundleA0J.putString("asset_filename", str);
        return bundleA0J;
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void postNewClientErrorRunnable(final OVRStringCallback oVRStringCallback, final OVRError oVRError) {
        this.mMainThreadHandler.post(new Runnable() { // from class: com.oculus.platform.OVRServiceManager.34
            @Override // java.lang.Runnable
            public void run() {
                OVRStringCallback oVRStringCallback2 = oVRStringCallback;
                OVRError oVRError2 = oVRError;
                oVRStringCallback2.onClientError(oVRError2.mCode, oVRError2.mErrorMessage);
            }
        });
    }
}
