package com.oculus.common.captureutil;

import android.content.Context;
import android.net.Uri;
import android.os.CountDownTimer;
import android.text.format.DateUtils;
import android.util.Log;
import androidx.annotation.Nullable;
import com.facebook.common.stringformat.StringFormatUtil;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.deviceconfig.DeviceConfigHelper;
import com.oculus.common.gatekeepers.SystemUXDeviceConfig;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.panelapp.PanelAppBase;
import com.oculus.os.ActivityManagerUtils;
import com.oculus.panelapp.profile.SocialBundleConstants;
import com.oculus.vrshell.SystemUXRoute;
import java.util.Optional;
import org.json.JSONException;
import org.json.JSONObject;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class AbuseReportCaptureUtil {
    private static final String EXTRA_ABUSE_REPORT_OBJECT_TYPE = "abuse_report_object_type";
    private static final String EXTRA_ABUSE_REPORT_TYPE = "abuse_report_type";
    private static final String EXTRA_ADDITIONAL_DETAILS = "additional_details";
    private static final String EXTRA_CURRENT_STEP = "current_step";
    private static final String EXTRA_DEVELOPER_DEFINED_CONTEXT = "developer_defined_context";
    private static final String EXTRA_FROM_PKG = "from_pkg";
    private static final String EXTRA_NEEDS_INPUTS = "needs_inputs";
    private static final String EXTRA_PLATFORM_MESSAGE_TYPE = "platform_message_type";
    private static final String EXTRA_PLATFORM_REQUEST_ID = "platform_request_id";
    private static final String EXTRA_PREVENT_PEOPLE_CHOOSER = "prevent_people_chooser";
    private static final String EXTRA_RECORDING_REMAINING_TIME = "recording_remaining_time";
    private static final String EXTRA_RECORDING_UUID = "recording_uuid";
    private static final String EXTRA_REPORT_FLOW_SESSION_ID = "report_flow_session_id";
    private static final String EXTRA_REPORT_REASON = "report_reason";
    private static final String EXTRA_REPORT_SUBREASON = "report_subreason";
    private static final String EXTRA_SDK_USER_ID = "sdk_user_id";
    private static final String EXTRA_SOURCE = "source";
    private static final String EXTRA_SUGGESTED_USERS = "suggested_users";
    private static final String EXTRA_USE_SOFTWARE_BACK_BUTTON = "use_software_back_button";
    private static final String EXTRA_VIDEO_MODE = "video_mode";
    public static final long MS_IN_10_MINUTES = 600000;
    private static final String TAG = LoggingUtil.tag(AbuseReportCaptureUtil.class);

    @Nullable
    private static Long abuseRecordingCaptureLimit = null;
    private static final Object mLock = new Object();
    private long mAbuseRecordingMsecElapsed;
    private AbuseReportTimerObserver mAbuseReportTimerObserver;
    private Context mContext;

    @Nullable
    private CountDownTimer mReportRecordingTimer;

    public static class AbuseReportTimerObserver {
        public void onTimerFinish() {
        }

        public void onTimerTick() {
        }
    }

    public AbuseReportCaptureUtil(Context context, AbuseReportTimerObserver abuseReportTimerObserver) {
        this.mContext = context;
        this.mAbuseReportTimerObserver = abuseReportTimerObserver;
    }

    public static long getAbuseRecordingCaptureLimit(Context context) {
        long jLongValue;
        synchronized (mLock) {
            if (abuseRecordingCaptureLimit == null) {
                abuseRecordingCaptureLimit = Long.valueOf(DeviceConfigHelper.getLong(context, SystemUXDeviceConfig.ABUSE_REPORT_RECORDING_MAX_DURATION));
            }
            jLongValue = abuseRecordingCaptureLimit.longValue();
        }
        return jLongValue;
    }

    private static void includeJSONStringINURIQuery(JSONObject jSONObject, Uri.Builder builder, String str) throws JSONException {
        if (!jSONObject.has(str) || jSONObject.isNull(str)) {
            return;
        }
        builder.appendQueryParameter(str, jSONObject.getString(str));
    }

    public static void continueToReportFlow(Context context, PanelAppBase panelAppBase, String str, JSONObject jSONObject) {
        Log.i(TAG, "Continuing the report flow with abuse report params: " + jSONObject);
        try {
            Uri.Builder builderAppendQueryParameter = new Uri.Builder().encodedPath("/system_utilities/user_report/").appendPath(new ActivityManagerUtils().getForegroundApp(context)).appendPath(jSONObject.getString(EXTRA_SDK_USER_ID)).appendPath(jSONObject.getString("source")).appendQueryParameter(EXTRA_RECORDING_UUID, str);
            if (jSONObject.has(EXTRA_PREVENT_PEOPLE_CHOOSER)) {
                if (!jSONObject.isNull(EXTRA_PREVENT_PEOPLE_CHOOSER) && jSONObject.getBoolean(EXTRA_PREVENT_PEOPLE_CHOOSER)) {
                    builderAppendQueryParameter.appendQueryParameter(EXTRA_PREVENT_PEOPLE_CHOOSER, SocialBundleConstants.FB_UPSELL_MUST_INTERACT);
                }
            }
            includeJSONStringINURIQuery(jSONObject, builderAppendQueryParameter, EXTRA_ABUSE_REPORT_TYPE);
            includeJSONStringINURIQuery(jSONObject, builderAppendQueryParameter, EXTRA_PLATFORM_MESSAGE_TYPE);
            includeJSONStringINURIQuery(jSONObject, builderAppendQueryParameter, EXTRA_PLATFORM_REQUEST_ID);
            includeJSONStringINURIQuery(jSONObject, builderAppendQueryParameter, EXTRA_REPORT_FLOW_SESSION_ID);
            includeJSONStringINURIQuery(jSONObject, builderAppendQueryParameter, EXTRA_ABUSE_REPORT_OBJECT_TYPE);
            includeJSONStringINURIQuery(jSONObject, builderAppendQueryParameter, EXTRA_REPORT_REASON);
            includeJSONStringINURIQuery(jSONObject, builderAppendQueryParameter, EXTRA_REPORT_SUBREASON);
            includeJSONStringINURIQuery(jSONObject, builderAppendQueryParameter, EXTRA_CURRENT_STEP);
            includeJSONStringINURIQuery(jSONObject, builderAppendQueryParameter, EXTRA_ADDITIONAL_DETAILS);
            includeJSONStringINURIQuery(jSONObject, builderAppendQueryParameter, EXTRA_VIDEO_MODE);
            includeJSONStringINURIQuery(jSONObject, builderAppendQueryParameter, EXTRA_DEVELOPER_DEFINED_CONTEXT);
            includeJSONStringINURIQuery(jSONObject, builderAppendQueryParameter, EXTRA_SUGGESTED_USERS);
            panelAppBase.actionNavigate(SystemUXRoute.USER_REPORT, builderAppendQueryParameter.build().toString());
        } catch (JSONException e) {
            Log.e(TAG, "Cannot parse overlay params from JSONObject input: " + jSONObject, e);
        }
    }

    public static String getFormattedTimelimit(Context context) {
        long abuseRecordingCaptureLimit2 = getAbuseRecordingCaptureLimit(context);
        String elapsedTime = DateUtils.formatElapsedTime(abuseRecordingCaptureLimit2 / 1000);
        return abuseRecordingCaptureLimit2 < MS_IN_10_MINUTES ? elapsedTime.substring(1) : elapsedTime;
    }

    public void setAbuseReportRecordingTimer(Optional<Long> optional) {
        if (optional.isPresent()) {
            Log.d(TAG, "setAbuseReportRecordingTimer");
            CountDownTimer countDownTimer = this.mReportRecordingTimer;
            if (countDownTimer == null) {
                this.mReportRecordingTimer = new CountDownTimer(getAbuseRecordingCaptureLimit(this.mContext) - optional.get().longValue(), 1000L) { // from class: com.oculus.common.captureutil.AbuseReportCaptureUtil.1
                    @Override // android.os.CountDownTimer
                    public void onTick(long j) {
                        AbuseReportCaptureUtil abuseReportCaptureUtil = AbuseReportCaptureUtil.this;
                        abuseReportCaptureUtil.mAbuseRecordingMsecElapsed = AbuseReportCaptureUtil.getAbuseRecordingCaptureLimit(abuseReportCaptureUtil.mContext) - j;
                        AbuseReportCaptureUtil.this.mAbuseReportTimerObserver.onTimerTick();
                    }

                    @Override // android.os.CountDownTimer
                    public void onFinish() {
                        AbuseReportCaptureUtil.this.mAbuseReportTimerObserver.onTimerFinish();
                        AbuseReportCaptureUtil.this.clearAbuseReportRecordingTimer();
                    }
                };
            } else {
                countDownTimer.cancel();
            }
            this.mReportRecordingTimer.start();
        }
    }

    public void clearAbuseReportRecordingTimer() {
        Log.d(TAG, "clearAbuseReportRecordingTimer");
        CountDownTimer countDownTimer = this.mReportRecordingTimer;
        if (countDownTimer != null) {
            countDownTimer.cancel();
        }
        this.mAbuseRecordingMsecElapsed = 0L;
    }

    public String getAbuseReportRecordingText() {
        String formattedTimelimit = getFormattedTimelimit(this.mContext);
        String elapsedTime = DateUtils.formatElapsedTime(this.mAbuseRecordingMsecElapsed / 1000);
        if (this.mAbuseRecordingMsecElapsed < MS_IN_10_MINUTES) {
            elapsedTime = elapsedTime.substring(1);
        }
        return StringFormatUtil.formatStrLocaleSafe("%s/%s", elapsedTime, formattedTimelimit);
    }

    public void destroy() {
        clearAbuseReportRecordingTimer();
    }
}
