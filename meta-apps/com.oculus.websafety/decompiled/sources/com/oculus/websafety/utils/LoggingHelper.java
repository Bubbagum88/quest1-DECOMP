package com.oculus.websafety.utils;

import android.os.PersistableBundle;
import com.google.gson.GsonBuilder;
import com.google.gson.TypeAdapterFactory;

/* loaded from: classes.dex */
public class LoggingHelper {
    public static final String BLACKHOLE_HASH_UPDATE = "oculus_blackhole_hash_update";
    public static final String CLASSIFIER = "classifier";
    public static final String CLASSIFIER_BLACKHOLE = "blackhole";
    public static final String CLASSIFIER_GSB = "gsb";
    public static final String EVENT_SUBTYPE = "event_subtype";
    public static final String EVENT_SUBTYPE_BH_JOB_STOPPED = "job_stopped_bh";
    public static final String EVENT_SUBTYPE_FAILED_ACCESS_TOKEN = "job_failed_to_get_access_token";
    public static final String EVENT_SUBTYPE_GSB_JOB_STOPPED = "job_stopped_gsb";
    public static final String EVENT_SUBTYPE_JOB_COMPLETED = "job_completed";
    public static final String EVENT_SUBTYPE_JOB_FAILED = "job_failed";
    public static final String EVENT_SUBTYPE_PAYLOAD = "payload";
    public static final String EVENT_SUBTYPE_WARNING_ISSUED = "warning_issued";
    public static final String EXCEPTION_MESSAGE = "exception_message";
    public static final String OCULUS_WEB_SAFETY = "oculus_web_safety";
    public static final String PAYLOAD_DURATION = "duration_nanosec";
    public static final String PAYLOAD_JOB_TYPE = "job_type";
    public static final String PAYLOAD_JOB_TYPE_CHECK_URI = "check_uri";
    public static final String PAYLOAD_JOB_TYPE_UPDATE_DATABASE = "update_database";
    public static final String PAYLOAD_THREAT_TYPE = "threat_type";
    private static final String TAG = "LoggingHelper";
    private TypeAdapterFactory mTypeAdapterFactory;

    public LoggingHelper(TypeAdapterFactory typeAdapterFactory) {
        this.mTypeAdapterFactory = typeAdapterFactory;
    }

    public PersistableBundle getWebSafetyBundle(String str, String str2, PersistableBundle persistableBundle, Throwable th) {
        PersistableBundle persistableBundle2 = new PersistableBundle();
        persistableBundle2.putString(EVENT_SUBTYPE, str);
        if (str2 != null) {
            persistableBundle2.putString(CLASSIFIER, str2);
        }
        if (persistableBundle != null) {
            persistableBundle2.putString(EVENT_SUBTYPE_PAYLOAD, tryBundleToJson(persistableBundle));
        }
        if (th != null) {
            formatException(persistableBundle2, th);
        }
        return persistableBundle2;
    }

    public PersistableBundle getWebSafetyBundle(String str, Throwable th) {
        return getWebSafetyBundle(str, null, null, th);
    }

    public PersistableBundle getWebSafetyBundle(String str) {
        return getWebSafetyBundle(str, null, null, null);
    }

    public PersistableBundle getWebSafetyStatus(PersistableBundle persistableBundle) {
        PersistableBundle persistableBundle2 = new PersistableBundle();
        persistableBundle2.putString(EVENT_SUBTYPE, EVENT_SUBTYPE_PAYLOAD);
        persistableBundle2.putString(EVENT_SUBTYPE_PAYLOAD, tryBundleToJson(persistableBundle));
        return persistableBundle2;
    }

    public PersistableBundle getBundleWithJobPayload(String str, String str2, long j, Throwable th) {
        PersistableBundle persistableBundle = new PersistableBundle();
        persistableBundle.putString(PAYLOAD_JOB_TYPE, str2);
        persistableBundle.putLong(PAYLOAD_DURATION, j);
        return getWebSafetyBundle(th == null ? EVENT_SUBTYPE_JOB_COMPLETED : EVENT_SUBTYPE_JOB_FAILED, str, persistableBundle, th);
    }

    public PersistableBundle getUriCheckBundleForBlackhole(long j, Throwable th) {
        return getBundleWithJobPayload(CLASSIFIER_BLACKHOLE, PAYLOAD_JOB_TYPE_CHECK_URI, j, th);
    }

    public PersistableBundle getUriCheckBundleForGSB(long j, Throwable th) {
        return getBundleWithJobPayload(CLASSIFIER_GSB, PAYLOAD_JOB_TYPE_CHECK_URI, j, th);
    }

    public PersistableBundle getDatabaseUpdateBundleForBlackhole(long j, Throwable th) {
        return getBundleWithJobPayload(CLASSIFIER_BLACKHOLE, PAYLOAD_JOB_TYPE_UPDATE_DATABASE, j, th);
    }

    public PersistableBundle getDatabaseUpdateBundleForGSB(long j, Throwable th) {
        return getBundleWithJobPayload(CLASSIFIER_GSB, PAYLOAD_JOB_TYPE_UPDATE_DATABASE, j, th);
    }

    public PersistableBundle getThreatBundle(String str, String str2) {
        PersistableBundle persistableBundle = new PersistableBundle();
        persistableBundle.putString(PAYLOAD_THREAT_TYPE, str2);
        return getWebSafetyBundle(EVENT_SUBTYPE_WARNING_ISSUED, str, persistableBundle, null);
    }

    public PersistableBundle getThreatBundleForBlackhole(String str) {
        return getThreatBundle(CLASSIFIER_BLACKHOLE, str);
    }

    public PersistableBundle getThreatBundleForGSB(String str) {
        return getThreatBundle(CLASSIFIER_GSB, str);
    }

    public PersistableBundle getFailedBundle(Throwable th) {
        return getWebSafetyBundle(EVENT_SUBTYPE_JOB_FAILED, th);
    }

    public PersistableBundle getBHStoppedBundle() {
        return getWebSafetyBundle(EVENT_SUBTYPE_BH_JOB_STOPPED);
    }

    public PersistableBundle getGSBStoppedBundle() {
        return getWebSafetyBundle(EVENT_SUBTYPE_GSB_JOB_STOPPED);
    }

    public PersistableBundle getFailedAccessTokenBundle(Throwable th) {
        return getWebSafetyBundle(EVENT_SUBTYPE_FAILED_ACCESS_TOKEN, th);
    }

    public void formatException(PersistableBundle persistableBundle, Throwable th) {
        persistableBundle.putString(EXCEPTION_MESSAGE, th.getMessage());
    }

    private String tryBundleToJson(PersistableBundle persistableBundle) {
        if (persistableBundle == null) {
            return null;
        }
        try {
            GsonBuilder gsonBuilder = new GsonBuilder();
            gsonBuilder.registerTypeAdapterFactory(this.mTypeAdapterFactory);
            return gsonBuilder.create().toJson(persistableBundle);
        } catch (Exception unused) {
            return null;
        }
    }
}
