package com.oculus.horizon.abuse_prevention;

import android.app.job.JobInfo;
import android.app.job.JobScheduler;
import android.content.ComponentName;
import android.content.Context;
import android.content.res.Resources;
import android.graphics.Bitmap;
import android.graphics.BitmapFactory;
import android.net.Uri;
import android.os.Handler;
import com.facebook.ultralight.Dependencies;
import com.facebook.ultralight.Inject;
import com.oculus.deviceconfigclient.DeviceConfigClient;
import com.oculus.horizon.R;
import com.oculus.horizon.abuse_prevention.interfaces.AbuseCaptureProvider;
import com.oculus.horizon.logging.OculusLogger;
import com.oculus.horizon.service_media.FileCapture;
import com.oculus.vrnotifications.builder.AbstractVrNotifBuilder;
import com.oculus.vrnotifications.builderimpl.VrNotifBuilder;
import com.oculus.vrnotifications.util.NotificationIDIncrementers;
import com.oculus.vrnotifications.util.NotificationsDisplayDuration;
import java.io.File;
import java.io.IOException;
import java.util.Collections;
import java.util.Iterator;
import java.util.Map;
import java.util.concurrent.TimeUnit;
import javax.annotation.Nullable;
import kotlin.AnonymousClass000;
import kotlin.AnonymousClass001;
import kotlin.AnonymousClass123;
import kotlin.C06050l3;
import kotlin.C08520qb;
import kotlin.C08530qc;
import kotlin.C08540qd;
import kotlin.C0Qr;
import kotlin.C0Tp;
import kotlin.InterfaceC04230eN;
import kotlin.InterfaceC04240eO;
import org.json.JSONException;
import org.json.JSONObject;

@Dependencies({})
/* loaded from: classes2.dex */
public class AbuseAVCapture {
    public static final String ABUSE_CAPTURE_RECORDING = "abuse_capture_recording";
    public static final String EXTRA_ABUSE_REPORT_OBJECT_TYPE = "abuse_report_object_type";
    public static final String EXTRA_ABUSE_REPORT_TYPE = "abuse_report_type";
    public static final String EXTRA_ADDITIONAL_DETAILS = "additional_details";
    public static final String EXTRA_CURRENT_STEP = "current_step";
    public static final String EXTRA_DEVELOPER_DEFINED_CONTEXT = "developer_defined_context";
    public static final String EXTRA_PLATFORM_MESSAGE_TYPE = "platform_message_type";
    public static final String EXTRA_PLATFORM_REQUEST_ID = "platform_request_id";
    public static final String EXTRA_PREVENT_PEOPLE_CHOOSER = "prevent_people_chooser";
    public static final String EXTRA_REPORT_FLOW_SESSION_ID = "report_flow_session_id";
    public static final String EXTRA_REPORT_REASON = "report_reason";
    public static final String EXTRA_REPORT_SUBREASON = "report_subreason";
    public static final String EXTRA_SDK_USER_ID = "sdk_user_id";
    public static final String EXTRA_SOURCE = "source";
    public static final String EXTRA_VIDEO_MODE = "video_mode";
    public static final String TAG = "AbuseAVCapture";
    public static final String UNKNOWN_PACKAGE_NAME = "unknown";
    public C0Tp _UL_mInjectionContext;
    public final InterfaceC04230eN<AbuseCaptureProvider> mAbuseCapture;

    @Nullable
    public JSONObject mAbuseReportParams;
    public final InterfaceC04230eN<Context> mContext;
    public final InterfaceC04230eN<DeviceConfigClient> mDC;

    @Nullable
    public String mRecordingUUID;
    public final InterfaceC04230eN<OculusLogger> mOculusLogger = C08530qc.A0G(AnonymousClass123.A13);
    public final Object mLock = AnonymousClass001.A00();
    public final Map<String, AbuseCaptureTimeoutTask> mCaptureTimeoutTasks = Collections.synchronizedMap(AnonymousClass000.A0l());
    public final Handler mHandler = C08520qb.A0K();

    public class AbuseCaptureTimeoutTask implements Runnable {

        @Nullable
        public final JSONObject mAbuseReportParams;
        public final String mPackageName;
        public final String mRecordingUUID;

        public AbuseCaptureTimeoutTask(String str, String str2, @Nullable JSONObject jSONObject) {
            this.mPackageName = str;
            this.mRecordingUUID = str2;
            this.mAbuseReportParams = jSONObject;
        }

        @Override // java.lang.Runnable
        public final void run() throws JSONException {
            C0Qr.A0C(this.mRecordingUUID, AbuseAVCapture.TAG, "Recording timeout, stopping uuid: %s");
            AbuseAVCapture.this.A07(StopSource.RECORDING_TIMEOUT, this.mPackageName, this.mRecordingUUID);
            JSONObject jSONObject = this.mAbuseReportParams;
            if (jSONObject != null) {
                AbuseAVCapture.A01(AbuseAVCapture.this, this.mPackageName, this.mRecordingUUID, jSONObject);
            }
        }
    }

    public enum CancelSource {
        USER,
        NEW_START,
        START_FAILURE,
        OTHER_CAPTURE
    }

    public enum StopSource {
        USER,
        RECORDING_TIMEOUT,
        INHIBITED_APP
    }

    public static void A01(AbuseAVCapture abuseAVCapture, String str, String str2, JSONObject jSONObject) throws JSONException {
        String str3 = TAG;
        C0Qr.A0C(jSONObject.toString(), str3, "Continuing the report flow with abuseReportParams=[%s]");
        try {
            Uri.Builder builderAppendQueryParameter = new Uri.Builder().encodedPath("/system_utilities/user_report/").appendPath(str).appendPath(jSONObject.getString(EXTRA_SDK_USER_ID)).appendPath(jSONObject.getString("source")).appendQueryParameter("recording_uuid", str2);
            if (jSONObject.has(EXTRA_PREVENT_PEOPLE_CHOOSER) && !jSONObject.isNull(EXTRA_PREVENT_PEOPLE_CHOOSER) && jSONObject.getBoolean(EXTRA_PREVENT_PEOPLE_CHOOSER)) {
                builderAppendQueryParameter.appendQueryParameter(EXTRA_PREVENT_PEOPLE_CHOOSER, "true");
            }
            A00(builderAppendQueryParameter, EXTRA_ABUSE_REPORT_TYPE, jSONObject);
            A00(builderAppendQueryParameter, "platform_message_type", jSONObject);
            A00(builderAppendQueryParameter, "platform_request_id", jSONObject);
            A00(builderAppendQueryParameter, EXTRA_REPORT_FLOW_SESSION_ID, jSONObject);
            A00(builderAppendQueryParameter, EXTRA_ABUSE_REPORT_OBJECT_TYPE, jSONObject);
            A00(builderAppendQueryParameter, EXTRA_ADDITIONAL_DETAILS, jSONObject);
            A00(builderAppendQueryParameter, EXTRA_CURRENT_STEP, jSONObject);
            A00(builderAppendQueryParameter, EXTRA_DEVELOPER_DEFINED_CONTEXT, jSONObject);
            A00(builderAppendQueryParameter, EXTRA_VIDEO_MODE, jSONObject);
            A00(builderAppendQueryParameter, EXTRA_REPORT_REASON, jSONObject);
            A00(builderAppendQueryParameter, EXTRA_REPORT_SUBREASON, jSONObject);
            C08520qb.A0A(abuseAVCapture.mContext).sendBroadcast(C08540qd.A0B().setAction("com.oculus.vrshell.intent.action.CONTINUE_ABUSE_REPORT").setComponent(new ComponentName("com.oculus.vrshell", "com.oculus.vrshell.ShellControlBroadcastReceiver")).setData(C06050l3.A00("systemux://user_report")).putExtra("uri", builderAppendQueryParameter.toString()));
        } catch (JSONException e) {
            Object[] objArrA08 = AnonymousClass001.A08();
            objArrA08[0] = jSONObject.toString();
            C0Qr.A0N(str3, "Cannot parse overlay params from JSONObject input: [%s]", e, objArrA08);
        }
    }

    private void A02(String str, String str2) throws IOException {
        synchronized (this.mLock) {
            if (!A05() || str2 == null || str2.isEmpty() || !this.mRecordingUUID.equals(str2)) {
                Object[] objArrA1Z = AnonymousClass000.A1Z();
                objArrA1Z[0] = str2;
                objArrA1Z[1] = this.mRecordingUUID;
                String str3 = String.format("stopRecording failed because input uuid: %s did not match current: %s", objArrA1Z);
                C0Qr.A0D(TAG, str3);
                throw AnonymousClass000.A0E(str3);
            }
        }
        this.mAbuseCapture.get().A8E(str);
        synchronized (this.mLock) {
            this.mRecordingUUID = null;
            this.mAbuseReportParams = null;
        }
        AbuseCaptureTimeoutTask abuseCaptureTimeoutTaskRemove = this.mCaptureTimeoutTasks.remove(str2);
        if (abuseCaptureTimeoutTaskRemove != null) {
            this.mHandler.removeCallbacks(abuseCaptureTimeoutTaskRemove);
        }
        C0Qr.A0C(str2, TAG, "Stopped Abuse Capture recording with uuid: %s");
    }

    @Nullable
    public final String A03(JSONObject jSONObject, @Nullable String str) {
        String str2;
        File[] fileArrListFiles;
        synchronized (this.mLock) {
            if (A05()) {
                A06(CancelSource.NEW_START, str, this.mRecordingUUID);
            }
            this.mAbuseCapture.get().A8E(str);
            File fileA0C = AnonymousClass000.A0C(C08520qb.A0A(this.mContext).getCacheDir(), AbuseReportFileUtils.RECORDING_PATH);
            if (fileA0C.exists() && fileA0C.isDirectory() && (fileArrListFiles = fileA0C.listFiles()) != null) {
                for (File file : fileArrListFiles) {
                    AnonymousClass000.A0C(file, AbuseReportFileUtils.VIDEO_RECORDING_FILE).delete();
                    file.delete();
                }
            }
            this.mRecordingUUID = C08530qc.A0f();
            this.mAbuseReportParams = jSONObject;
            try {
                try {
                    AbuseCaptureProvider abuseCaptureProvider = this.mAbuseCapture.get();
                    File fileA0e = C08530qc.A0e(C08520qb.A0A(this.mContext), AbuseReportFileUtils.RECORDING_PATH, File.separator, this.mRecordingUUID);
                    AbuseReportFileUtils.A04(fileA0e);
                    File fileA0C2 = AnonymousClass000.A0C(fileA0e, AbuseReportFileUtils.VIDEO_RECORDING_FILE);
                    String str3 = this.mRecordingUUID;
                    FileCapture fileCapture = (FileCapture) abuseCaptureProvider;
                    synchronized (fileCapture.mLock) {
                        fileCapture.mAbuseRecordingUUID = str3;
                        fileCapture.mAbuseRecordingStartTime = System.currentTimeMillis();
                    }
                    FileCapture.A00(FileCapture.CaptureEntryPoint.ABUSE_PREVENTION, FileCapture.Mode.ABUSE_CAPTURE, fileCapture, fileA0C2, str, true);
                    String str4 = this.mRecordingUUID;
                    AbuseCaptureTimeoutTask abuseCaptureTimeoutTask = new AbuseCaptureTimeoutTask(str, str4, jSONObject);
                    this.mHandler.postDelayed(abuseCaptureTimeoutTask, this.mDC.get().A0H("oculus_integrity:abuse_report_recording_max_duration_ms"));
                    this.mCaptureTimeoutTasks.put(str4, abuseCaptureTimeoutTask);
                    Context contextA0A = C08520qb.A0A(this.mContext);
                    ComponentName componentName = new ComponentName(contextA0A, (Class<?>) VideoUploaderCleanerService.class);
                    JobScheduler jobSchedulerA04 = C08530qc.A04(contextA0A);
                    Iterator<JobInfo> it = jobSchedulerA04.getAllPendingJobs().iterator();
                    while (true) {
                        if (!it.hasNext()) {
                            jobSchedulerA04.schedule(new JobInfo.Builder(8192, componentName).setPeriodic(TimeUnit.DAYS.toMillis(1L)).setRequiresDeviceIdle(true).setPersisted(true).build());
                            break;
                        }
                        if (it.next().getId() == 8192) {
                            break;
                        }
                    }
                    C08540qd.A0U(this).A00(this.mRecordingUUID, "");
                    C0Qr.A0C(this.mRecordingUUID, TAG, "Started Abuse Capture AV Recording with uuid: %s");
                    str2 = this.mRecordingUUID;
                } catch (Exception e) {
                    C08540qd.A0U(this).A00(this.mRecordingUUID, e.toString());
                    C0Qr.A0I(TAG, "Failed to start Abuse Recording", e);
                    throw e;
                }
            } catch (IOException e2) {
                A06(CancelSource.START_FAILURE, str, this.mRecordingUUID);
                C08540qd.A0U(this).A00(this.mRecordingUUID, e2.toString());
                C0Qr.A0I(TAG, "Failed to start Abuse Recording", e2);
                str2 = null;
            }
        }
        return str2;
    }

    public final void A04(String str) {
        JSONObject jSONObject;
        String string;
        Resources resources;
        int i;
        synchronized (this.mLock) {
            jSONObject = this.mAbuseReportParams;
        }
        if (jSONObject != null) {
            C0Qr.A0C(str, TAG, "Show abuse report recording toast with package: %s");
            boolean zEquals = str.equals("com.oculus.shellenv");
            String string2 = C08520qb.A0A(this.mContext).getString(R.string.abuse_recording_title);
            Context contextA0A = C08520qb.A0A(this.mContext);
            if (zEquals) {
                string = contextA0A.getString(R.string.abuse_recording_how_to_stop_subtitle_no_app_running);
                resources = C08520qb.A0A(this.mContext).getResources();
                i = R.drawable.ic_notif_share;
            } else {
                string = contextA0A.getString(R.string.abuse_recording_how_to_stop_subtitle_in_app);
                resources = C08520qb.A0A(this.mContext).getResources();
                i = R.drawable.ic_notif_oculus;
            }
            Bitmap bitmapDecodeResource = BitmapFactory.decodeResource(resources, i);
            int iIncrementAndGet = NotificationIDIncrementers.mNotificationIncrementer.incrementAndGet();
            AbstractVrNotifBuilder.ClientTrackingId clientTrackingId = AbstractVrNotifBuilder.ClientTrackingId.ABUSE_AV_CAPTURE;
            VrNotifBuilder vrNotifBuilder = new VrNotifBuilder(C08520qb.A0A(this.mContext));
            vrNotifBuilder.mId = iIncrementAndGet;
            vrNotifBuilder.mIsFirstParty = true;
            vrNotifBuilder.mInternalTrackingId = clientTrackingId;
            vrNotifBuilder.mNotifTag = C08540qd.A0n(clientTrackingId.name());
            vrNotifBuilder.mNotifType = ABUSE_CAPTURE_RECORDING;
            vrNotifBuilder.mTitle = string2;
            vrNotifBuilder.mMessage = string;
            vrNotifBuilder.mSystemIconId = R.drawable.status_icon;
            vrNotifBuilder.mAppBitmap = bitmapDecodeResource;
            vrNotifBuilder.mWantsToast = true;
            vrNotifBuilder.mWantsFeed = false;
            vrNotifBuilder.mWantsSound = true;
            vrNotifBuilder.mDisplayDuration = NotificationsDisplayDuration.LONG;
            vrNotifBuilder.mNotifCategory = "social";
            vrNotifBuilder.A01();
        }
    }

    public final boolean A05() {
        boolean zA1V;
        synchronized (this.mLock) {
            zA1V = AnonymousClass000.A1V(this.mRecordingUUID);
        }
        return zA1V;
    }

    public final boolean A06(CancelSource cancelSource, String str, String str2) {
        boolean z = true;
        try {
            try {
                try {
                    A02(str, str2);
                    AbuseReportFileUtils.A01(C08520qb.A0A(this.mContext), str2);
                    C08540qd.A0U(this).A01(str2, cancelSource.toString(), "", true);
                    return true;
                } catch (Throwable th) {
                    th = th;
                    z = false;
                    AbuseReportFileUtils.A01(C08520qb.A0A(this.mContext), str2);
                    C08540qd.A0U(this).A01(str2, cancelSource.toString(), "", z);
                    throw th;
                }
            } catch (IOException e) {
                C0Qr.A0I(TAG, "Cancel failed.", e);
                String string = e.toString();
                AbuseReportFileUtils.A01(C08520qb.A0A(this.mContext), str2);
                C08540qd.A0U(this).A01(str2, cancelSource.toString(), string, false);
                return false;
            } catch (Exception e2) {
                C0Qr.A0I(TAG, "Cancel failed.", e2);
                e2.toString();
                throw e2;
            }
        } catch (Throwable th2) {
            th = th2;
        }
    }

    public final boolean A07(StopSource stopSource, String str, String str2) {
        boolean z = true;
        try {
            try {
                try {
                    try {
                        A02(str, str2);
                        AbuseReportFileUtils.A02(C08520qb.A0A(this.mContext), str2);
                        C08540qd.A0U(this).A02(str2, stopSource.toString(), "", true);
                        return true;
                    } catch (IOException e) {
                        C0Qr.A0I(TAG, "Stop failed.", e);
                        C08540qd.A0U(this).A02(str2, stopSource.toString(), e.toString(), false);
                        return false;
                    }
                } catch (Exception e2) {
                    C0Qr.A0I(TAG, "Stop failed.", e2);
                    e2.toString();
                    throw e2;
                }
            } catch (Throwable th) {
                th = th;
                z = false;
                C08540qd.A0U(this).A02(str2, stopSource.toString(), "", z);
                throw th;
            }
        } catch (Throwable th2) {
            th = th2;
            C08540qd.A0U(this).A02(str2, stopSource.toString(), "", z);
            throw th;
        }
    }

    @Inject
    public AbuseAVCapture(InterfaceC04240eO interfaceC04240eO) {
        this.mContext = C08520qb.A0O(this._UL_mInjectionContext, AnonymousClass123.A3Z);
        this.mAbuseCapture = C08520qb.A0O(this._UL_mInjectionContext, AnonymousClass123.A3b);
        this.mDC = C08520qb.A0O(this._UL_mInjectionContext, AnonymousClass123.A3n);
        this._UL_mInjectionContext = C08520qb.A0N(interfaceC04240eO);
    }

    public static void A00(Uri.Builder builder, String str, JSONObject jSONObject) throws JSONException {
        if (!jSONObject.has(str) || jSONObject.isNull(str)) {
            return;
        }
        builder.appendQueryParameter(str, jSONObject.getString(str));
    }
}
