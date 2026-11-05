package com.oculus.modules.abusereport;

import android.content.BroadcastReceiver;
import android.content.ComponentName;
import android.content.Context;
import android.content.Intent;
import android.net.Uri;
import android.os.Bundle;
import android.os.Parcel;
import android.os.ResultReceiver;
import android.util.Pair;
import com.facebook.debug.log.BLog;
import com.google.gson.Gson;
import com.oculus.os.PreferencesManager;
import com.oculus.panelapp.bugreporter.BugReporterPanelApp;
import com.oculus.panellib.SystraceBlock;
import com.oculus.panellib.modules.RCTBaseJavaModule;
import java.util.ArrayList;
import java.util.List;
import org.json.JSONArray;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes2.dex */
public class AbuseReportModule extends RCTBaseJavaModule {
    private static final String ACTION_REQUEST_EVIDENCE_VIDEO = "com.oculus.horizon.abuse_prevention.ACTION_REQUEST_EVIDENCE_VIDEO";
    private static final String BROADCAST_CAPTURE_ABUSE_START = "broadcast_abuse_capture_start";
    public static final String COPY_MEDIA_FILE_FOR_ABUSE_REPORT = "com.oculus.horizon.COPY_MEDIA_FILE_FOR_ABUSE_REPORT";
    private static final Gson GSON;
    private static final String HORIZON_PACKAGE_NAME = "com.oculus.horizon";
    private static final String INTEGRITY_APK_ENABLED_PREF_KEY = "integrity_apk_enabled";
    private static final String INTEGRITY_PACKAGE_NAME = "com.oculus.integrity";
    private static final String INTEGRITY_VIDEO_UPLOADER_SERVICE_NAME = "com.oculus.integrity.modules.abusereport.VideoUploaderService";
    private static final String KEY_ABUSE_REPORT_PARAMS = "abuse_report_params";
    private static final String KEY_COPY_MEDIA_FOR_ABUSE_REPORT_UUID = "copy_media_for_abuse_report_uuid";
    private static final String KEY_MEDIA_PATH = "media_path";
    private static final String KEY_MESSAGE_TYPE = "message_type";
    private static final String KEY_NEEDS_ENCRYPTION = "needs_encryption";
    private static final String KEY_PLE_PUBLIC_KEY = "ple_public_key";
    private static final String KEY_PLE_TIMESTAMP = "ple_timestamp";
    private static final String KEY_RECORDING_COMMAND_STATUS = "recording_command_status";
    private static final String KEY_RECORDING_UUID = "recording_uuid";
    private static final String KEY_REPORT_ID = "report_id";
    private static final String KEY_RESULT_RECEIVER = "result_receiver";
    private static final String KEY_VALID_TIME = "valid_time";
    private static final String OVR_MEDIA_SERVICE_NAME = "com.oculus.horizon.service_media.OVRMediaService";
    private static final String VIDEO_UPLOADER_SERVICE_NAME = "com.oculus.horizon.abuse_prevention.VideoUploaderService";
    private Context mContext;
    private static final String MODULE_NAME = "AbuseReportModule";
    private static final String TAG = MODULE_NAME;

    public void shutdownModule() {
    }

    static {
        SystraceBlock systraceBlock = new SystraceBlock(TAG, "GSON");
        try {
            GSON = new Gson();
            systraceBlock.close();
        } catch (Throwable th) {
            try {
                systraceBlock.close();
            } catch (Throwable unused) {
            }
            throw th;
        }
    }

    public AbuseReportModule(Context context) {
        this.mContext = null;
        this.mContext = context;
    }

    public String getModuleName() {
        return MODULE_NAME;
    }

    public void startRecordingForReportFlow(JSONObject jSONObject, boolean z, final int i, final int i2) {
        try {
            BLog.i(TAG, "Sending intent to OVRMediaService to start recording with abuse report params=[%s]", jSONObject.toString());
            Intent intent = new Intent();
            intent.setComponent(new ComponentName("com.oculus.horizon", OVR_MEDIA_SERVICE_NAME));
            intent.putExtra(KEY_MESSAGE_TYPE, BROADCAST_CAPTURE_ABUSE_START);
            if (z) {
                intent.putExtra(KEY_ABUSE_REPORT_PARAMS, jSONObject.toString());
            }
            intent.putExtra("result_receiver", getCrossPackageResultReceiver(new ResultReceiver(null) { // from class: com.oculus.modules.abusereport.AbuseReportModule.1
                @Override // android.os.ResultReceiver
                protected void onReceiveResult(int i3, Bundle bundle) {
                    if (i3 == -1 && bundle != null) {
                        String string = bundle.getString(AbuseReportModule.KEY_RECORDING_UUID);
                        if (Boolean.valueOf(bundle.getBoolean(AbuseReportModule.KEY_RECORDING_COMMAND_STATUS, false)).booleanValue() && string != null && !string.isEmpty()) {
                            AbuseReportModule.nativeInvokeCallback(AbuseReportModule.this.RVRCtxTag, i, AbuseReportModule.GSON.toJson(new String[]{string}));
                            return;
                        }
                    }
                    AbuseReportModule.nativeInvokeCallback(AbuseReportModule.this.RVRCtxTag, i2, "[" + AbuseReportModule.this.bundleToString(bundle) + "]");
                }
            }));
            this.mContext.startService(intent);
        } catch (Exception e) {
            nativeInvokeCallback(this.RVRCtxTag, i2, "[" + GSON.toJson(e.getMessage()) + "]");
            BLog.e(TAG, e, "Sending intent to OVRMediaService to start abuse capture failed.");
        }
    }

    private static ResultReceiver getCrossPackageResultReceiver(ResultReceiver resultReceiver) {
        Parcel parcelObtain = Parcel.obtain();
        resultReceiver.writeToParcel(parcelObtain, 0);
        parcelObtain.setDataPosition(0);
        ResultReceiver resultReceiver2 = (ResultReceiver) ResultReceiver.CREATOR.createFromParcel(parcelObtain);
        parcelObtain.recycle();
        return resultReceiver2;
    }

    /* JADX INFO: Access modifiers changed from: private */
    public JSONObject bundleToString(Bundle bundle) {
        JSONObject jSONObject = new JSONObject();
        if (bundle != null) {
            for (String str : bundle.keySet()) {
                try {
                    jSONObject.put(str, JSONObject.wrap(bundle.get(str)));
                } catch (Exception e) {
                    BLog.e(TAG, "Error converting bundle object to a JSONObject ", e);
                }
            }
        }
        return jSONObject;
    }

    public void launchVideoUploaderService(String str, String str2) {
        ComponentName componentName;
        try {
            BLog.i(TAG, "Sending intent to the Video Uploader Service with report_id=[%s] recording_uuid=[%s]", str, str2);
            PreferencesManager preferencesManager = new PreferencesManager();
            Boolean boolValueOf = Boolean.valueOf(((Boolean) preferencesManager.getBoolean(INTEGRITY_APK_ENABLED_PREF_KEY).first).booleanValue() && ((Boolean) preferencesManager.getBoolean(INTEGRITY_APK_ENABLED_PREF_KEY).second).booleanValue());
            Intent intent = new Intent();
            if (boolValueOf.booleanValue()) {
                componentName = new ComponentName("com.oculus.integrity", INTEGRITY_VIDEO_UPLOADER_SERVICE_NAME);
            } else {
                componentName = new ComponentName("com.oculus.horizon", VIDEO_UPLOADER_SERVICE_NAME);
            }
            intent.setComponent(componentName);
            intent.putExtra(KEY_RECORDING_UUID, str2);
            intent.putExtra(KEY_REPORT_ID, str);
            intent.putExtra(KEY_NEEDS_ENCRYPTION, false);
            this.mContext.startService(intent);
        } catch (Exception e) {
            BLog.e(TAG, e, "Sending intent to the Video Uploader Service failed.");
        }
    }

    public void launchEncryptedVideoUploaderService(String str, String str2, String str3, long j, int i) {
        ComponentName componentName;
        try {
            BLog.i(TAG, "Sending intent to the Video Uploader Service with report_id=[%s] recording_uuid=[%s]", str, str2);
            PreferencesManager preferencesManager = new PreferencesManager();
            Boolean boolValueOf = Boolean.valueOf(((Boolean) preferencesManager.getBoolean(INTEGRITY_APK_ENABLED_PREF_KEY).first).booleanValue() && ((Boolean) preferencesManager.getBoolean(INTEGRITY_APK_ENABLED_PREF_KEY).second).booleanValue());
            Intent intent = new Intent();
            if (boolValueOf.booleanValue()) {
                componentName = new ComponentName("com.oculus.integrity", INTEGRITY_VIDEO_UPLOADER_SERVICE_NAME);
            } else {
                componentName = new ComponentName("com.oculus.horizon", VIDEO_UPLOADER_SERVICE_NAME);
            }
            intent.setComponent(componentName);
            intent.putExtra(KEY_RECORDING_UUID, str2);
            intent.putExtra(KEY_REPORT_ID, str);
            intent.putExtra(KEY_NEEDS_ENCRYPTION, true);
            intent.putExtra(KEY_PLE_PUBLIC_KEY, str3);
            intent.putExtra(KEY_PLE_TIMESTAMP, j);
            intent.putExtra(KEY_VALID_TIME, i);
            this.mContext.startService(intent);
        } catch (Exception e) {
            BLog.e(TAG, e, "Sending intent to the Video Uploader Service failed.");
        }
    }

    public void getAbuseReportVideo(String str, final int i, final int i2) {
        BLog.i(TAG, "getAbuseReportVideo() called, recordingUUID=%s", str);
        Intent intent = new Intent(ACTION_REQUEST_EVIDENCE_VIDEO);
        intent.putExtra(KEY_RECORDING_UUID, str);
        intent.setPackage("com.oculus.horizon");
        this.mContext.sendOrderedBroadcast(intent, null, new BroadcastReceiver() { // from class: com.oculus.modules.abusereport.AbuseReportModule.2
            @Override // android.content.BroadcastReceiver
            public void onReceive(Context context, Intent intent2) throws Exception {
                try {
                    String string = getResultExtras(true).getString(BugReporterPanelApp.URI_KEY);
                    BLog.d(AbuseReportModule.TAG, "URI='%s'", string);
                    if (string == null) {
                        throw new Exception("null uriString");
                    }
                    Uri uri = Uri.parse(string);
                    if (uri == null) {
                        throw new Exception("null URI, uriString=" + string);
                    }
                    String scheme = uri.getScheme();
                    if (!scheme.equals("content")) {
                        throw new Exception(String.format("expecting content URI, got %s uri: %s", scheme, uri.toString()));
                    }
                    JSONArray jSONArray = new JSONArray();
                    jSONArray.put(uri);
                    AbuseReportModule.nativeInvokeCallback(AbuseReportModule.this.RVRCtxTag, i, jSONArray.toString());
                } catch (Exception e) {
                    BLog.e(AbuseReportModule.TAG, e, "getAbuseReportVideo failed");
                    JSONObject jSONObject = new JSONObject();
                    try {
                        jSONObject.put("message", e.getMessage());
                    } catch (JSONException unused) {
                    }
                    JSONArray jSONArray2 = new JSONArray();
                    jSONArray2.put(jSONObject);
                    AbuseReportModule.nativeInvokeCallback(AbuseReportModule.this.RVRCtxTag, i2, jSONArray2.toString());
                }
            }
        }, null, -1, null, null);
    }

    public void copyMediaForReport(String str, final int i, int i2) {
        BLog.i(TAG, "copyMediaForReport() called, mediaPath = %s", str);
        try {
            Intent intent = new Intent();
            intent.setComponent(new ComponentName("com.oculus.horizon", OVR_MEDIA_SERVICE_NAME));
            intent.putExtra(KEY_MESSAGE_TYPE, COPY_MEDIA_FILE_FOR_ABUSE_REPORT);
            intent.putExtra(KEY_MEDIA_PATH, str);
            intent.putExtra("result_receiver", getCrossPackageResultReceiver(new ResultReceiver(null) { // from class: com.oculus.modules.abusereport.AbuseReportModule.3
                @Override // android.os.ResultReceiver
                protected void onReceiveResult(int i3, Bundle bundle) {
                    if (i3 != -1 || bundle == null) {
                        return;
                    }
                    String string = bundle.getString(AbuseReportModule.KEY_COPY_MEDIA_FOR_ABUSE_REPORT_UUID);
                    BLog.d(AbuseReportModule.TAG, "onReceiveResult, copied video uuid = %s ", string);
                    if (string == null) {
                        BLog.e(AbuseReportModule.TAG, "onReceiveResult, copied videoUUID is null.");
                        return;
                    }
                    JSONArray jSONArray = new JSONArray();
                    jSONArray.put(string);
                    AbuseReportModule.nativeInvokeCallback(AbuseReportModule.this.RVRCtxTag, i, jSONArray.toString());
                }
            }));
            this.mContext.startService(intent);
        } catch (Exception e) {
            BLog.e(TAG, e, "copyMediaForReport failed.");
            JSONObject jSONObject = new JSONObject();
            try {
                jSONObject.put("message", e.getMessage());
            } catch (JSONException unused) {
            }
            JSONArray jSONArray = new JSONArray();
            jSONArray.put(jSONObject);
            nativeInvokeCallback(this.RVRCtxTag, i2, jSONArray.toString());
        }
    }

    public static List<Pair<String, String>> describe() {
        ArrayList arrayList = new ArrayList();
        arrayList.add(new Pair("copyMediaForReport", "+sii"));
        arrayList.add(new Pair("getAbuseReportVideo", "+sii"));
        arrayList.add(new Pair("launchVideoUploaderService", "ss"));
        arrayList.add(new Pair("launchEncryptedVideoUploaderService", "sssli"));
        arrayList.add(new Pair("startRecordingForReportFlow", "+jbii"));
        return arrayList;
    }
}
