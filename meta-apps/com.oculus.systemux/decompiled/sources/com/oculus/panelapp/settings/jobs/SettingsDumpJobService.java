package com.oculus.panelapp.settings.jobs;

import android.app.job.JobParameters;
import android.app.job.JobService;
import android.content.Context;
import android.util.Log;
import android.util.Pair;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.settings.EnvironmentUtil;
import com.oculus.common.settings.SettingsItemMetaData;
import com.oculus.common.settings.SettingsProvider;
import com.oculus.library.model.App;
import com.oculus.library.model.Category;
import com.oculus.os.AnalyticsEvent;
import com.oculus.os.PreferencesManager;
import com.oculus.os.SettingsManager;
import com.oculus.os.UnifiedTelemetryLogger;
import com.oculus.panelapp.settings.sections.SettingsMouseSection;
import com.oculus.panelapp.settings.sections.tracking.TrackingConstants;
import com.oculus.panelapp.settings.util.WakeWordSettingUtil;
import com.oculus.util.constants.OculusConstants;
import com.oculus.vrshell.util.LibraryApiUtil;
import java.util.ArrayList;
import java.util.Iterator;
import org.json.JSONException;
import org.json.JSONObject;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class SettingsDumpJobService extends JobService {
    private static final String DIRECT_TOUCH_ENABLED_PREF_KEY = "direct_touch_enabled";
    public static final long JOB_INTERVAL = 86400000;
    private static final String SETTING_EVENT_NAME = "oculus_device_settings";
    private static final String SETTING_NAME_KEY = "setting_name";
    private static final String SETTING_SPECIFIC_DATA_KEY = "setting_specific_data";
    private static final String SETTING_TOGGLE_VALUE_KEY = "setting_toggle_value";
    private static final String SETTING_TYPE_KEY = "setting_type";
    private static final String SETTING_VALUE_KEY = "setting_value";
    private static final String TAG = "SettingsDumpJobService";
    private static final String TEMPERATURE_UNIT_SETTING = "temperature_unit";
    private Context mContext;
    private SettingsProvider mSettingsProvider;
    private UnifiedTelemetryLogger mUnifiedTelemetryLogger;
    private final SettingsManager mSettingsManager = new SettingsManager();
    private final PreferencesManager mPreferencesManager = new PreferencesManager();

    @Override // android.app.Service
    public void onCreate() {
        this.mSettingsProvider = SettingsProvider.getInstance();
        this.mUnifiedTelemetryLogger = UnifiedTelemetryLogger.getInstance(this);
        this.mContext = getBaseContext();
    }

    @Override // android.app.job.JobService
    public boolean onStartJob(final JobParameters jobParameters) {
        Log.i(TAG, "SettingsDumpJobService starts");
        this.mSettingsProvider.connectToService(this, new SettingsProvider.SettingsServiceCallback() { // from class: com.oculus.panelapp.settings.jobs.-$$Lambda$SettingsDumpJobService$67WXbRKpPLpnc0cg9Kog0NowUKc
            @Override // com.oculus.common.settings.SettingsProvider.SettingsServiceCallback
            public final void call() {
                this.f$0.lambda$onStartJob$0$SettingsDumpJobService(jobParameters);
            }
        });
        return true;
    }

    @Override // android.app.job.JobService
    public boolean onStopJob(JobParameters jobParameters) {
        this.mSettingsProvider.disconnectFromService(this);
        return true;
    }

    /* JADX INFO: Access modifiers changed from: private */
    /* renamed from: dumpSettings, reason: merged with bridge method [inline-methods] */
    public void lambda$onStartJob$0$SettingsDumpJobService(JobParameters jobParameters) {
        SettingsItemMetaData wakeWordSettingItemMetaData = WakeWordSettingUtil.getWakeWordSettingItemMetaData(this.mContext);
        reportAllEnvironmentData();
        this.mUnifiedTelemetryLogger.reportEvent(getSettingsBoolean(SettingsItemMetaData.HIGH_120HZ_REFRESH_RATE), false);
        this.mUnifiedTelemetryLogger.reportEvent(getSettingsBoolean(wakeWordSettingItemMetaData), false);
        this.mUnifiedTelemetryLogger.reportEvent(getSettingsBoolean(SettingsItemMetaData.SYSTEM_NIGHT_SHIFT), false);
        this.mUnifiedTelemetryLogger.reportEvent(getSettingsInt(SettingsItemMetaData.SYSTEM_DISPLAY_WARMTH), false);
        this.mUnifiedTelemetryLogger.reportEvent(getSettingsBoolean(SettingsItemMetaData.SYSTEM_VIDEO_CAPTURE_INDICATOR), false);
        this.mUnifiedTelemetryLogger.reportEvent(getSettingsString(SettingsItemMetaData.LANGUAGE_REGION_LANGUAGE), false);
        this.mUnifiedTelemetryLogger.reportEvent(getPreferencesManagerInt(SettingsItemMetaData.LANGUAGE_REGION_TEMPERATURE_UNIT, TEMPERATURE_UNIT_SETTING), false);
        this.mUnifiedTelemetryLogger.reportEvent(getSettingsBoolean(SettingsItemMetaData.SOUND_DO_NOT_DISTURB), false);
        this.mUnifiedTelemetryLogger.reportEvent(getSettingsBoolean(SettingsItemMetaData.SOUND_NOTIFICATION_SOUND), false);
        this.mUnifiedTelemetryLogger.reportEvent(getSettingsBoolean(SettingsItemMetaData.SOUND_MUTE_MICROPHONE), false);
        this.mUnifiedTelemetryLogger.reportEvent(getPreferencesManagerBoolean(SettingsItemMetaData.EXPERIMENTAL_DIRECT_TOUCH, "direct_touch_enabled"), false);
        this.mUnifiedTelemetryLogger.reportEvent(getSettingsManagerBoolean(SettingsItemMetaData.HANDS_HAND_TRACKING, "hand_tracking_enabled"), false);
        this.mUnifiedTelemetryLogger.reportEvent(getSettingsManagerBoolean(SettingsItemMetaData.HANDS_SWAP_HANDEDNESS, "swap_system_button_handedness"), false);
        this.mUnifiedTelemetryLogger.reportEvent(getSettingsManagerBoolean(SettingsItemMetaData.HANDS_AUTO_TRANSITION, TrackingConstants.AUTOTRANSITION_SETTING_NAME), false);
        this.mUnifiedTelemetryLogger.reportEvent(getPreferencesManagerInt(SettingsItemMetaData.HANDS_AUTO_TRANSITION_USER_PREFERENCE, "hand_tracking_transition_user_preference"), false);
        this.mUnifiedTelemetryLogger.reportEvent(getPreferencesManagerInt(SettingsItemMetaData.HANDS_CONTROLLER_EMULATION_USER_PREFERENCE, "controller_emulation_mode"), false);
        this.mUnifiedTelemetryLogger.reportEvent(getSettingsManagerInt(SettingsItemMetaData.CONTROLLERS_VIBRATION_INTENSITY, "input_haptics_amplitude"), false);
        this.mUnifiedTelemetryLogger.reportEvent(getControllerBoolean(SettingsItemMetaData.CONTROLLERS_FAST_MOVEMENT, "oculus_button_mapping"), false);
        this.mUnifiedTelemetryLogger.reportEvent(getControllerBoolean(SettingsItemMetaData.CONTROLLERS_LONG_PRESS, "oculus_button_mapping"), false);
        this.mUnifiedTelemetryLogger.reportEvent(getSettingsManagerBoolean(SettingsItemMetaData.CONTROLLERS_SWAP_HANDEDNESS, "swap_system_button_handedness"), false);
        this.mUnifiedTelemetryLogger.reportEvent(getPreferencesManagerSlider(SettingsItemMetaData.MOUSE_TRACKING_SPEED, SettingsMouseSection.MOUSE_SENSITIVITY), false);
        this.mUnifiedTelemetryLogger.reportEvent(getPreferencesManagerSlider(SettingsItemMetaData.MOUSE_SCROLL_SPEED, SettingsMouseSection.MOUSE_SCROLL_SPEED), false);
        this.mUnifiedTelemetryLogger.reportEvent(getSettingsManagerBoolean(SettingsItemMetaData.MOUSE_INVERT_SCROLL, SettingsMouseSection.MOUSE_INVERT_SCROLL), false);
        this.mUnifiedTelemetryLogger.reportEvent(getPreferencesManagerBoolean(SettingsItemMetaData.MOUSE_SWAP_PRIMARY_BTN, SettingsMouseSection.MOUSE_SWAP_PRIMARY_BTN), false);
        this.mUnifiedTelemetryLogger.reportEvent(getSettingsManagerBoolean(SettingsItemMetaData.POWER_AUTO_WAKE, "autowake"), false);
        this.mUnifiedTelemetryLogger.reportEvent(getSettingsManagerInt(SettingsItemMetaData.POWER_AUTO_SLEEP, "autosleep_time"), false);
        this.mUnifiedTelemetryLogger.reportEvent(getSettingsManagerInt(SettingsItemMetaData.POWER_IDLE_SHUTDOWN, "idle_shutdown_time"), false);
        this.mSettingsProvider.disconnectFromService(this);
        Log.i(TAG, "SettingsDumpJobService ends");
        jobFinished(jobParameters, false);
    }

    private AnalyticsEvent createAnalyticsEvent(SettingsItemMetaData settingsItemMetaData) {
        AnalyticsEvent analyticsEvent = new AnalyticsEvent(SETTING_EVENT_NAME);
        if (settingsItemMetaData.getSection() != null) {
            analyticsEvent.setExtra(SETTING_TYPE_KEY, settingsItemMetaData.getSection().name());
        }
        analyticsEvent.setExtra(SETTING_NAME_KEY, settingsItemMetaData.getId());
        return analyticsEvent;
    }

    private AnalyticsEvent getSettingsBoolean(SettingsItemMetaData settingsItemMetaData) {
        AnalyticsEvent analyticsEventCreateAnalyticsEvent = createAnalyticsEvent(settingsItemMetaData);
        boolean booleanValue = this.mSettingsProvider.getBooleanValue(settingsItemMetaData.getId());
        analyticsEventCreateAnalyticsEvent.setExtra(SETTING_TOGGLE_VALUE_KEY, Boolean.valueOf(booleanValue));
        Log.v(TAG, settingsItemMetaData.getId() + " res = " + booleanValue);
        return analyticsEventCreateAnalyticsEvent;
    }

    private AnalyticsEvent getSettingsString(SettingsItemMetaData settingsItemMetaData) {
        AnalyticsEvent analyticsEventCreateAnalyticsEvent = createAnalyticsEvent(settingsItemMetaData);
        String stringValue = this.mSettingsProvider.getStringValue(settingsItemMetaData.getId());
        analyticsEventCreateAnalyticsEvent.setExtra(SETTING_VALUE_KEY, stringValue == null ? "" : stringValue);
        Log.v(TAG, settingsItemMetaData.getId() + " res = " + stringValue);
        return analyticsEventCreateAnalyticsEvent;
    }

    private AnalyticsEvent getSettingsInt(SettingsItemMetaData settingsItemMetaData) {
        AnalyticsEvent analyticsEventCreateAnalyticsEvent = createAnalyticsEvent(settingsItemMetaData);
        int integerValue = this.mSettingsProvider.getIntegerValue(settingsItemMetaData.getId());
        analyticsEventCreateAnalyticsEvent.setExtra(SETTING_VALUE_KEY, Integer.valueOf(integerValue));
        Log.v(TAG, settingsItemMetaData.getId() + " res = " + integerValue);
        return analyticsEventCreateAnalyticsEvent;
    }

    private AnalyticsEvent getPreferencesManagerInt(SettingsItemMetaData settingsItemMetaData, String str) {
        AnalyticsEvent analyticsEventCreateAnalyticsEvent = createAnalyticsEvent(settingsItemMetaData);
        Pair integer = this.mPreferencesManager.getInteger(str);
        int iIntValue = ((Boolean) integer.first).booleanValue() ? ((Integer) integer.second).intValue() : 0;
        analyticsEventCreateAnalyticsEvent.setExtra(SETTING_VALUE_KEY, Integer.valueOf(iIntValue));
        Log.v(TAG, settingsItemMetaData.getId() + " res = " + iIntValue);
        return analyticsEventCreateAnalyticsEvent;
    }

    private AnalyticsEvent getPreferencesManagerBoolean(SettingsItemMetaData settingsItemMetaData, String str) {
        AnalyticsEvent analyticsEventCreateAnalyticsEvent = createAnalyticsEvent(settingsItemMetaData);
        boolean z = false;
        Pair pair = this.mPreferencesManager.getBoolean(str);
        if (((Boolean) pair.first).booleanValue() && pair.second != null) {
            z = (Boolean) pair.second;
        }
        analyticsEventCreateAnalyticsEvent.setExtra(SETTING_VALUE_KEY, z);
        Log.v(TAG, settingsItemMetaData.getId() + " res = " + z);
        return analyticsEventCreateAnalyticsEvent;
    }

    private AnalyticsEvent getPreferencesManagerSlider(SettingsItemMetaData settingsItemMetaData, String str) {
        AnalyticsEvent analyticsEventCreateAnalyticsEvent = createAnalyticsEvent(settingsItemMetaData);
        Integer numValueOf = Integer.valueOf((int) (((((Double) this.mPreferencesManager.getDouble(str).second).doubleValue() - 1.0d) / 9.0d) * 100.0d));
        analyticsEventCreateAnalyticsEvent.setExtra(SETTING_VALUE_KEY, numValueOf);
        Log.v(TAG, settingsItemMetaData.getId() + " res = " + numValueOf);
        return analyticsEventCreateAnalyticsEvent;
    }

    private AnalyticsEvent getSettingsManagerBoolean(SettingsItemMetaData settingsItemMetaData, String str) {
        AnalyticsEvent analyticsEventCreateAnalyticsEvent = createAnalyticsEvent(settingsItemMetaData);
        Boolean boolValueOf = Boolean.valueOf(this.mSettingsManager.getBoolean(str, false));
        analyticsEventCreateAnalyticsEvent.setExtra(SETTING_VALUE_KEY, boolValueOf);
        Log.v(TAG, settingsItemMetaData.getId() + " res = " + boolValueOf);
        return analyticsEventCreateAnalyticsEvent;
    }

    private AnalyticsEvent getControllerBoolean(SettingsItemMetaData settingsItemMetaData, String str) {
        AnalyticsEvent analyticsEventCreateAnalyticsEvent = createAnalyticsEvent(settingsItemMetaData);
        boolean z = false;
        int i = this.mSettingsManager.getInt(str, 0);
        if ((settingsItemMetaData == SettingsItemMetaData.CONTROLLERS_LONG_PRESS && i == 1) || (settingsItemMetaData == SettingsItemMetaData.CONTROLLERS_FAST_MOVEMENT && i == 2)) {
            z = true;
        }
        analyticsEventCreateAnalyticsEvent.setExtra(SETTING_TOGGLE_VALUE_KEY, Boolean.valueOf(z));
        Log.v(TAG, settingsItemMetaData.getId() + " res = " + i);
        return analyticsEventCreateAnalyticsEvent;
    }

    private AnalyticsEvent getSettingsManagerInt(SettingsItemMetaData settingsItemMetaData, String str) {
        AnalyticsEvent analyticsEventCreateAnalyticsEvent = createAnalyticsEvent(settingsItemMetaData);
        int i = this.mSettingsManager.getInt(str, 0);
        analyticsEventCreateAnalyticsEvent.setExtra(SETTING_VALUE_KEY, Integer.valueOf(i));
        Log.v(TAG, settingsItemMetaData.getId() + " res = " + i);
        return analyticsEventCreateAnalyticsEvent;
    }

    private void reportAllEnvironmentData() {
        Iterator it = new ArrayList(LibraryApiUtil.getApplications_BLOCKING(this.mContext)).iterator();
        while (it.hasNext()) {
            reportEnvironmentData((App) it.next());
        }
    }

    private void reportEnvironmentData(App app) {
        if (app.category != Category.ENVIRONMENTS) {
            return;
        }
        AnalyticsEvent analyticsEvent = new AnalyticsEvent(SETTING_EVENT_NAME);
        try {
            analyticsEvent.setExtra(SETTING_SPECIFIC_DATA_KEY, getEnvironmentSettingSpecificData(app));
        } catch (JSONException e) {
            Log.e(TAG, "Error logging environment specific data", e);
        }
        analyticsEvent.setExtra(SETTING_NAME_KEY, app.packageName);
        analyticsEvent.setExtra(SETTING_TYPE_KEY, String.valueOf(Category.ENVIRONMENTS));
        analyticsEvent.setExtra(SETTING_VALUE_KEY, getEnvironmentStatus(app));
        this.mUnifiedTelemetryLogger.reportEvent(analyticsEvent, false);
    }

    private String getEnvironmentStatus(App app) {
        return this.mSettingsManager.getString(OculusConstants.SETTINGS_KEY_ENVIRONMENT_SELECTED, "").equals(EnvironmentUtil.getEnvironmentPath(app.packageName)) ? "CURRENT_ENVIRONMENT" : String.valueOf(app.status);
    }

    private String getEnvironmentSettingSpecificData(App app) throws JSONException {
        return new JSONObject().put("version_code", app.versionCode).toString();
    }
}
