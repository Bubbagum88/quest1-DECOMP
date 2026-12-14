package com.oculus.appsafety;

import android.content.Context;
import android.os.PersistableBundle;
import com.google.gson.GsonBuilder;
import com.oculus.appsafety.packageintegrity.PackageIntegrityInfo;
import com.oculus.os.AnalyticsEvent;
import com.oculus.os.UnifiedTelemetryLogger;
import java.io.PrintWriter;
import java.io.StringWriter;
import java.util.ArrayList;
import java.util.List;
import oculus.internal.gson.PersistableBundleTypeAdapterFactory;

/* loaded from: classes.dex */
public class LoggingHelper {
    private static final String BINARY_CHECK_EVENT = "oculus_unofficial_binary_check";
    private static final String EVENT_SUBTYPE = "event_subtype";
    private static final String EVENT_SUBTYPE_ATTESTATION_FAILURE = "attest_service_failure";
    private static final String EVENT_SUBTYPE_KB_PROVISION_FAILURE = "keybox_provision_failure";
    private static final String EVENT_SUBTYPE_NO_GRAPHQL_PACKAGE_INFO_FAILURE = "package_sync_no_graphql_package_info";
    private static final String EVENT_SUBTYPE_NO_PACKAGE_INFO_FAILURE = "package_sync_no_package_info";
    private static final String EVENT_SUBTYPE_PACKAGE_NOT_TRUSTED = "package_sync_package_not_trusted";
    private static final String EVENT_SUBTYPE_PACKAGE_SYNC_FAILURE = "package_sync_failure";
    private static final String EVENT_SUBTYPE_PAYLOAD = "payload";
    private static final String EVENT_SUBTYPE_REMOVAL_TASK_RESULT = "removal_task_result";
    private static final String EVENT_SUBTYPE_SERVICE_FAILURE = "removal_service_failure";
    private static final String EXCEPTION_MESSAGE = "exception_message";
    private static final String FEATURE_SURFACE = "feature_surface";
    private static final String OCULUS_SAFETY_SIGNAL = "oculus_safety_signal";
    private static final String PACKAGE_IDENTIFIER = "package_id";
    private static final String PACKAGE_IDENTIFIERS = "package_ids";
    private static final String PACKAGE_INSTALLED_CERT_FINGERPRINTS = "package_installed_cert_fingerprints";
    private static final String PACKAGE_NAME = "package_name";
    private static final String PACKAGE_OFFICIAL_CERT_FINGERPRINTS = "package_official_cert_fingerprints";
    private static final String PACKAGE_PART_UPLOAD_EVENT = "oculus_package_part_upload";
    private static final String PACKAGE_SYNC_EVENT = "oculus_package_integrity_sync";
    private static final String PACKAGE_TELEMETRY_EVENT = "oculus_package_telemetry";
    private static final String PACKAGE_VERIFICATION_RECEIVED_EVENT = "oculus_appsafety_package_verification_received";
    private static final String PART_NAME = "part_name";
    private static final String PLATFORM_ATTESTATION_EVENT = "oculus_platform_attestation_event";
    private static final String REMOTE_REMOVAL_EVENT = "oculus_remote_removal";
    private static final String REMOVAL_EXTRAS = "extras";
    private static final String REMOVAL_FAILED_REASON = "failed_reason";
    private static final String REMOVAL_RESULT_STATUS = "removal_status_code";
    private static final String REMOVAL_SPEC_FBID = "spec_id";
    private static final String REMOVAL_SPEC_TYPE = "removal_type";
    private static final String STACKTRACE = "stacktrace";
    private static final String TAG = "LoggingHelper";
    private static final String UNSUPPORTED_ACTION_EVENT = "oculus_appsafety_received_unsupported_action";

    private static void formatException(PersistableBundle persistableBundle, Throwable th) {
        persistableBundle.putString(EXCEPTION_MESSAGE, th.getMessage());
        StringWriter stringWriter = new StringWriter();
        th.printStackTrace(new PrintWriter(stringWriter));
        persistableBundle.putString(STACKTRACE, stringWriter.toString());
    }

    private static String tryBundleToJson(PersistableBundle persistableBundle) {
        if (persistableBundle == null) {
            return null;
        }
        try {
            GsonBuilder gsonBuilder = new GsonBuilder();
            gsonBuilder.registerTypeAdapterFactory(new PersistableBundleTypeAdapterFactory());
            return gsonBuilder.create().toJson(persistableBundle);
        } catch (Exception unused) {
            return null;
        }
    }

    private static void logEvent(Context context, String str, PersistableBundle persistableBundle) {
        UnifiedTelemetryLogger.getInstance(context).reportEvent(new AnalyticsEvent(TAG, str, persistableBundle, (PersistableBundle) null), false);
    }

    private static AnalyticsEvent getEvent(String str, PersistableBundle persistableBundle) {
        return new AnalyticsEvent(TAG, str, persistableBundle, (PersistableBundle) null);
    }

    public static AnalyticsEvent getPackageVerificationReceivedEvent() {
        return new AnalyticsEvent(TAG, PACKAGE_VERIFICATION_RECEIVED_EVENT, (PersistableBundle) null, (PersistableBundle) null);
    }

    public static AnalyticsEvent getUnsupportedActionEvent() {
        return new AnalyticsEvent(TAG, UNSUPPORTED_ACTION_EVENT, (PersistableBundle) null, (PersistableBundle) null);
    }

    public static AnalyticsEvent getPackageTelemetryEvent(String str, PersistableBundle persistableBundle) {
        return new AnalyticsEvent(str, PACKAGE_TELEMETRY_EVENT, persistableBundle, (PersistableBundle) null);
    }

    public static AnalyticsEvent getPackagePartUploadEvent(String str, String str2, String str3, Throwable th) {
        PersistableBundle persistableBundle = new PersistableBundle();
        persistableBundle.putString(PACKAGE_NAME, str);
        persistableBundle.putString(PART_NAME, str2);
        persistableBundle.putString(EVENT_SUBTYPE, str3);
        formatException(persistableBundle, th);
        return new AnalyticsEvent(TAG, PACKAGE_PART_UPLOAD_EVENT, persistableBundle, (PersistableBundle) null);
    }

    public static void logBinaryCheckEvent(Context context, String str, String str2, Exception exc) {
        PersistableBundle persistableBundle = new PersistableBundle();
        persistableBundle.putString(PACKAGE_NAME, str);
        persistableBundle.putString(EVENT_SUBTYPE, str2);
        if (exc != null) {
            formatException(persistableBundle, exc);
        }
        logEvent(context, BINARY_CHECK_EVENT, persistableBundle);
    }

    public static void logBinaryCheckEvent(Context context, String str, String str2) {
        logBinaryCheckEvent(context, str, str2, null);
    }

    public static AnalyticsEvent getSafetySignalEvent(String str, Throwable th) {
        PersistableBundle persistableBundle = new PersistableBundle();
        persistableBundle.putString(EVENT_SUBTYPE, str);
        if (th != null) {
            formatException(persistableBundle, th);
        }
        return getEvent(OCULUS_SAFETY_SIGNAL, persistableBundle);
    }

    public static AnalyticsEvent getSafetySignalStatus(PersistableBundle persistableBundle) {
        PersistableBundle persistableBundle2 = new PersistableBundle();
        persistableBundle2.putString(EVENT_SUBTYPE, EVENT_SUBTYPE_PAYLOAD);
        persistableBundle2.putPersistableBundle(EVENT_SUBTYPE_PAYLOAD, persistableBundle);
        return getEvent(OCULUS_SAFETY_SIGNAL, persistableBundle2);
    }

    public static AnalyticsEvent getSafetySignalEvent(String str) {
        return getSafetySignalEvent(str, null);
    }

    public static AnalyticsEvent getRemoteRemovalServiceFailureEvent(String str, PersistableBundle persistableBundle) {
        PersistableBundle persistableBundle2 = new PersistableBundle();
        persistableBundle2.putString(EVENT_SUBTYPE, EVENT_SUBTYPE_SERVICE_FAILURE);
        if (str != null) {
            persistableBundle2.putString(REMOVAL_FAILED_REASON, str);
        }
        return getEvent(REMOTE_REMOVAL_EVENT, persistableBundle2);
    }

    public static AnalyticsEvent getRemoteRemovalSpecificationEvent(String str, String str2, int i, String str3, PersistableBundle persistableBundle) {
        PersistableBundle persistableBundle2 = new PersistableBundle();
        persistableBundle2.putString(EVENT_SUBTYPE, EVENT_SUBTYPE_REMOVAL_TASK_RESULT);
        try {
            persistableBundle2.putLong(REMOVAL_SPEC_FBID, Long.parseLong(str));
        } catch (NumberFormatException unused) {
            persistableBundle2.putLong(REMOVAL_SPEC_FBID, -1L);
        }
        persistableBundle2.putString(REMOVAL_SPEC_TYPE, str2);
        persistableBundle2.putInt(REMOVAL_RESULT_STATUS, i);
        if (str3 != null) {
            persistableBundle2.putString(REMOVAL_FAILED_REASON, str3);
        }
        if (persistableBundle != null) {
            persistableBundle2.putString(REMOVAL_EXTRAS, tryBundleToJson(persistableBundle));
        }
        return getEvent(REMOTE_REMOVAL_EVENT, persistableBundle2);
    }

    public static AnalyticsEvent getPackageSyncServiceFailureEvent(Throwable th) {
        PersistableBundle persistableBundle = new PersistableBundle();
        persistableBundle.putString(EVENT_SUBTYPE, EVENT_SUBTYPE_PACKAGE_SYNC_FAILURE);
        if (th != null) {
            formatException(persistableBundle, th);
        }
        return getEvent(PACKAGE_SYNC_EVENT, persistableBundle);
    }

    public static AnalyticsEvent getPackageSyncServiceNoSigMetadataFailure(String str) {
        PersistableBundle persistableBundle = new PersistableBundle();
        persistableBundle.putString(EVENT_SUBTYPE, EVENT_SUBTYPE_NO_PACKAGE_INFO_FAILURE);
        persistableBundle.putString(PACKAGE_IDENTIFIER, str);
        return getEvent(PACKAGE_SYNC_EVENT, persistableBundle);
    }

    public static void logPackageSyncServicePackageNotTrusted(Context context, PackageIntegrityInfo packageIntegrityInfo, String str, String str2) {
        List arrayList;
        List arrayList2;
        if (packageIntegrityInfo == null) {
            return;
        }
        PackageIntegrityInfo.PackageInfoPerSystem packageInfoPerSystem = packageIntegrityInfo.mInfoPerSystem;
        if (packageInfoPerSystem == null || (arrayList = packageInfoPerSystem.officialCertFingerprints) == null) {
            arrayList = new ArrayList();
        }
        PackageIntegrityInfo.PackageInfoPerSystem packageInfoPerSystem2 = packageIntegrityInfo.mInfoPerSystem;
        if (packageInfoPerSystem2 == null || (arrayList2 = packageInfoPerSystem2.installedCertFingerprints) == null) {
            arrayList2 = new ArrayList();
        }
        UnifiedTelemetryLogger.getInstance(context).reportEvent(getPackageSyncServicePackageNotTrusted(str, str2, (String[]) arrayList2.toArray(new String[arrayList2.size()]), (String[]) arrayList.toArray(new String[arrayList.size()])), false);
    }

    public static AnalyticsEvent getPackageSyncServicePackageNotTrusted(String str, String str2, String[] strArr, String[] strArr2) {
        PersistableBundle persistableBundle = new PersistableBundle();
        persistableBundle.putString(EVENT_SUBTYPE, EVENT_SUBTYPE_PACKAGE_NOT_TRUSTED);
        persistableBundle.putString(PACKAGE_IDENTIFIER, str);
        persistableBundle.putString(FEATURE_SURFACE, str2);
        persistableBundle.putStringArray(PACKAGE_INSTALLED_CERT_FINGERPRINTS, strArr);
        persistableBundle.putStringArray(PACKAGE_OFFICIAL_CERT_FINGERPRINTS, strArr2);
        return getEvent(PACKAGE_SYNC_EVENT, persistableBundle);
    }

    public static AnalyticsEvent getPackageSyncServiceNoGraphQLPackageMetadataFailure(String[] strArr) {
        PersistableBundle persistableBundle = new PersistableBundle();
        persistableBundle.putString(EVENT_SUBTYPE, EVENT_SUBTYPE_NO_GRAPHQL_PACKAGE_INFO_FAILURE);
        persistableBundle.putStringArray(PACKAGE_IDENTIFIERS, strArr);
        return getEvent(PACKAGE_SYNC_EVENT, persistableBundle);
    }

    public static AnalyticsEvent getPlatformAttestationFailureEvent(Throwable th) {
        PersistableBundle persistableBundle = new PersistableBundle();
        persistableBundle.putString(EVENT_SUBTYPE, EVENT_SUBTYPE_ATTESTATION_FAILURE);
        if (th != null) {
            formatException(persistableBundle, th);
        }
        return getEvent(PLATFORM_ATTESTATION_EVENT, persistableBundle);
    }

    public static AnalyticsEvent getKeyboxProvisionFailureEvent(Throwable th) {
        PersistableBundle persistableBundle = new PersistableBundle();
        persistableBundle.putString(EVENT_SUBTYPE, EVENT_SUBTYPE_KB_PROVISION_FAILURE);
        if (th != null) {
            formatException(persistableBundle, th);
        }
        return getEvent(PLATFORM_ATTESTATION_EVENT, persistableBundle);
    }

    public static String getTelemetryEventAsJson(AnalyticsEvent analyticsEvent) {
        if (analyticsEvent == null) {
            return null;
        }
        return tryBundleToJson(analyticsEvent.getExtras());
    }
}
