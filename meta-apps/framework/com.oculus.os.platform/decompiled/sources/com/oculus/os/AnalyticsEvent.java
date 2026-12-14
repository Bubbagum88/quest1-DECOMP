package com.oculus.os;

import android.os.PersistableBundle;
import android.os.SystemClock;
import android.util.Log;
import java.util.concurrent.ThreadLocalRandom;

/* loaded from: classes.dex */
public class AnalyticsEvent {
    private static final float ALWAYS_LOGGED = 1.0f;
    private static final String CLIENT_SAMPLE_RATE = "utl_client_sample_rate";
    private static final String EVENT_TAG = "utl_eventTag";
    public static final String IS_ARRAY_OF_BUNDLES = "utl_array_of_bundles";
    static final String LOGGING_PACKAGE = "utl_logging_package";
    private static final String OVERRIDE_EVENT_TIME = "utl_override_event_time";
    private static final String QE_EVENT_NAME = "quick_experiment_event";
    private static final String REALTIME_MS = "utl_realtime_ms";
    private static final String TAG = AnalyticsEvent.class.getSimpleName();
    private static final String UPTIME_MS = "utl_uptime_ms";
    private final PersistableBundle mExtras;

    @Deprecated
    private final PersistableBundle mInternalUseParams;
    private String mModuleName;
    private final String mName;
    private boolean mShouldLog;

    private enum TagType {
        USL_ENABLED,
        LOGGED_THROUGH_REACT_NATIVE,
        NT_EVENT,
        LOGGED_THROUGH_XPLAT,
        HAS_DOWNLOADED_SAMPLING_POLICY,
        EVENT_IN_SAMPLING_CONFIG
    }

    public AnalyticsEvent(String str) {
        this(null, str, null, null, ALWAYS_LOGGED);
    }

    public AnalyticsEvent(String str, float f) {
        this(null, str, null, null, f);
    }

    public AnalyticsEvent(String str, String str2) {
        this(str, str2, null, null, ALWAYS_LOGGED);
    }

    public AnalyticsEvent(String str, String str2, float f) {
        this(str, str2, null, null, f);
    }

    public AnalyticsEvent(String str, PersistableBundle persistableBundle) {
        this(null, str, persistableBundle, null, ALWAYS_LOGGED);
    }

    public AnalyticsEvent(String str, PersistableBundle persistableBundle, float f) {
        this(null, str, persistableBundle, null, f);
    }

    public AnalyticsEvent(String str, String str2, PersistableBundle persistableBundle, PersistableBundle persistableBundle2) {
        this(str, str2, persistableBundle, persistableBundle2, ALWAYS_LOGGED);
    }

    public AnalyticsEvent(String str, String str2, PersistableBundle persistableBundle, PersistableBundle persistableBundle2, float f) {
        this.mModuleName = str;
        this.mName = str2;
        this.mExtras = new PersistableBundle();
        this.mInternalUseParams = new PersistableBundle();
        this.mShouldLog = determineIfShouldLog(f);
        if (persistableBundle != null) {
            for (String str3 : persistableBundle.keySet()) {
                setExtra(str3, persistableBundle.get(str3));
            }
        }
        if (persistableBundle2 != null) {
            for (String str4 : persistableBundle2.keySet()) {
                setInternalUseParam(str4, persistableBundle2.get(str4));
            }
        }
        setExtra(UPTIME_MS, Long.valueOf(SystemClock.uptimeMillis()));
        setExtra(REALTIME_MS, Long.valueOf(SystemClock.elapsedRealtime()));
        putSampleRate(f);
    }

    public String getModuleName() {
        return this.mModuleName;
    }

    public String getName() {
        return this.mName;
    }

    public PersistableBundle getExtras() {
        return this.mExtras;
    }

    public PersistableBundle getInternalUseParams() {
        return this.mInternalUseParams;
    }

    public boolean shouldLog() {
        return this.mShouldLog;
    }

    public boolean setSampleRate(float f) {
        this.mShouldLog = determineIfShouldLog(f);
        putSampleRate(f);
        return this.mShouldLog;
    }

    private boolean determineIfShouldLog(float f) {
        return QE_EVENT_NAME.equals(this.mName) || ThreadLocalRandom.current().nextFloat() <= f;
    }

    private void putSampleRate(float f) {
        if (f != ALWAYS_LOGGED) {
            setExtra(CLIENT_SAMPLE_RATE, Double.valueOf(f));
        }
    }

    /* JADX WARN: Multi-variable type inference failed */
    private <T> AnalyticsEvent setContentValue(PersistableBundle persistableBundle, String str, T t) {
        if (t instanceof String) {
            persistableBundle.putString(str, (String) t);
        } else if (t instanceof Integer) {
            persistableBundle.putInt(str, ((Integer) t).intValue());
        } else if (t instanceof Double) {
            persistableBundle.putDouble(str, ((Double) t).doubleValue());
        } else if (t instanceof Long) {
            persistableBundle.putLong(str, ((Long) t).longValue());
        } else if (t instanceof Boolean) {
            persistableBundle.putBoolean(str, ((Boolean) t).booleanValue());
        } else if (t instanceof String[]) {
            persistableBundle.putStringArray(str, (String[]) t);
        } else if (t instanceof int[]) {
            persistableBundle.putIntArray(str, (int[]) t);
        } else if (t instanceof double[]) {
            persistableBundle.putDoubleArray(str, (double[]) t);
        } else if (t instanceof long[]) {
            persistableBundle.putLongArray(str, (long[]) t);
        } else if (t instanceof boolean[]) {
            persistableBundle.putBooleanArray(str, (boolean[]) t);
        } else if (t instanceof PersistableBundle) {
            persistableBundle.putPersistableBundle(str, (PersistableBundle) t);
        } else {
            Log.e(TAG, "could not set key=" + str + " value=" + String.valueOf(t));
        }
        return this;
    }

    public <T> AnalyticsEvent setExtra(String str, T t) {
        return setContentValue(this.mExtras, str, t);
    }

    public <T> AnalyticsEvent setInternalUseParam(String str, T t) {
        return setContentValue(this.mInternalUseParams, str, t);
    }

    public void setTime(long j) {
        setContentValue(this.mExtras, OVERRIDE_EVENT_TIME, Long.valueOf(j));
    }

    public void setUslTag() {
        setContentValue(this.mExtras, EVENT_TAG, Integer.valueOf(TagType.USL_ENABLED.ordinal()));
    }

    public void setReactNativeTag() {
        setContentValue(this.mExtras, EVENT_TAG, Integer.valueOf(TagType.LOGGED_THROUGH_REACT_NATIVE.ordinal()));
    }

    public void setNtTag() {
        setContentValue(this.mExtras, EVENT_TAG, Integer.valueOf(TagType.NT_EVENT.ordinal()));
    }

    public void setXplatTag() {
        setContentValue(this.mExtras, EVENT_TAG, Integer.valueOf(TagType.LOGGED_THROUGH_XPLAT.ordinal()));
    }

    public void setHasDownloadedSamplingConfigTag() {
        setContentValue(this.mExtras, EVENT_TAG, Integer.valueOf(TagType.HAS_DOWNLOADED_SAMPLING_POLICY.ordinal()));
    }

    public void setIsEventInSamplingConfigTag() {
        setContentValue(this.mExtras, EVENT_TAG, Integer.valueOf(TagType.EVENT_IN_SAMPLING_CONFIG.ordinal()));
    }
}
