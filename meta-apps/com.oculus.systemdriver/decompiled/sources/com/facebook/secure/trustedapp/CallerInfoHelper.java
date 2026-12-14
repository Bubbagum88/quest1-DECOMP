package com.facebook.secure.trustedapp;

import android.annotation.SuppressLint;
import android.annotation.TargetApi;
import android.app.PendingIntent;
import android.content.ComponentName;
import android.content.Context;
import android.content.Intent;
import android.content.pm.PackageManager;
import android.os.Build;
import android.os.Bundle;
import android.os.SystemClock;
import android.util.Base64;
import androidx.core.view.MotionEventCompat;
import com.facebook.debug.log.LoggingUtil;
import com.facebook.secure.logger.Reporter;
import com.facebook.secure.pendingintent.SecurePendingIntent;
import com.facebook.secure.trustedapp.exception.CannotAttachCallerInfoException;
import com.facebook.secure.trustedapp.signatures.AppSignatureHash;
import java.io.UnsupportedEncodingException;
import java.lang.reflect.InvocationTargetException;
import java.lang.reflect.Method;
import java.util.Collections;
import javax.annotation.Nullable;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes.dex */
public class CallerInfoHelper {
    static final int BASE64_FLAG = 11;
    static final String CALLER_DOMAIN = "d";
    static final String CALLER_INFO = "_ci_";
    static final int CALLER_INFO_LONG_TIMEOUT_UNSAFE = 86400000;
    static final int CALLER_INFO_TIMEOUT = 60000;
    static final String CREATION_TIME_EPOCH = "t";
    static final String CREATION_TIME_SYSTEM_REALTIME = "r";
    static final String ENCODING = "UTF-8";
    static final String ERROR_BELOW_API_17 = "Skipping caller identity metadata check on API <= 17.";
    static final String ERROR_EXPIRED_CALLER_IDENTITY = "Caller identity has expired.";
    static final String ERROR_EXTRACTING_METADATA = "Error extracting metadata from caller identity.";
    static final String ERROR_MISSING_CALLER_IDENTITY = "Missing caller identity intent extra.";
    static final String ERROR_MISSING_SIGNATURE = "Failed to get signature.";
    static final String ERROR_NULL_CALLER_IDENTITY = "Null caller identity intent extra.";
    static final String ERROR_NULL_METADATA = String.format("Null metadata in caller identity, API=%d", Integer.valueOf(Build.VERSION.SDK_INT));
    static final String ERROR_NULL_METADATA_PREFIX = "Null metadata in caller identity, API=";
    static final String ERROR_PARSING_METADATA = "Error parsing metadata from caller identity.";
    static final String INVALID_CLASS = "com.facebook.invalid_class.f4c3b00c";
    static final int PENDING_INTENT_DEFAULT_FLAGS = 1140850688;
    static final int PENDING_INTENT_DEFAULT_REQUEST_CODE = 0;
    static final String TAG = "CallerInfoHelper";
    static final String VERSION_NAME = "v";

    @SuppressLint({"CatchGeneralException", "PendingIntentWithoutSetPackage"})
    public static Intent attachCallerInfo(Intent intent, Context context, int requestCode, int flags, @Nullable String callerDomain) throws CannotAttachCallerInfoException {
        try {
            intent.setExtrasClassLoader(context.getClassLoader());
            Bundle extras = intent.getExtras();
            if (extras == null) {
                extras = new Bundle();
            }
            extras.setClassLoader(context.getClassLoader());
            extras.putParcelable(CALLER_INFO, generateCallerInfo(context, requestCode, flags, callerDomain));
            intent.putExtras(extras);
            return intent;
        } catch (Exception exception) {
            throw new CannotAttachCallerInfoException(exception);
        }
    }

    public static Intent attachCallerInfo(Intent intent, Context context, @Nullable String callerDomain) throws CannotAttachCallerInfoException {
        return attachCallerInfo(intent, context, 0, PENDING_INTENT_DEFAULT_FLAGS, callerDomain);
    }

    public static Intent attachCallerInfoWithErrorReporting(Intent intent, Context context, @Nullable String callerDomain, Reporter reporter) {
        try {
            return attachCallerInfo(intent, context, callerDomain);
        } catch (CannotAttachCallerInfoException exception) {
            reporter.report(TAG, "Error attaching caller info to Intent.", exception);
            return intent;
        }
    }

    public static Intent attachCallerInfoCatchException(Intent intent, Context context, @Nullable String callerDomain) {
        try {
            return attachCallerInfo(intent, context, callerDomain);
        } catch (CannotAttachCallerInfoException e) {
            return intent;
        }
    }

    public static Intent removeCallerInfo(Intent intent) {
        if (intent.hasExtra(CALLER_INFO)) {
            intent.removeExtra(CALLER_INFO);
        }
        return intent;
    }

    @Nullable
    public static AppIdentity getCallerInfo(Context context, Intent launchingIntent, @Nullable Reporter reporter) {
        return getCallerInfo(context, launchingIntent, false, reporter);
    }

    @Nullable
    @SuppressLint({"DeprecatedMethod"})
    public static AppIdentity getCallerInfo(Context context, Intent launchingIntent, int timeout, @Nullable Reporter reporter) {
        boolean isValid;
        int callerUid;
        String callerPackageName;
        AppSignatureHash callerAppSignatureHash;
        String callerVersionName;
        String callerDomain;
        int callerUid2;
        String metaData;
        if (isOnOrAboveApi17()) {
            isValid = false;
        } else {
            logToReporter(reporter, ERROR_BELOW_API_17, null);
            isValid = true;
        }
        int callerUid3 = -1;
        String callerPackageName2 = null;
        AppSignatureHash callerAppSignatureHash2 = null;
        String callerVersionName2 = null;
        String callerDomain2 = null;
        if (launchingIntent.hasExtra(CALLER_INFO)) {
            PendingIntent pendingIntent = (PendingIntent) launchingIntent.getParcelableExtra(CALLER_INFO);
            if (pendingIntent != null) {
                if (isOnOrAboveApi17()) {
                    callerPackageName2 = Api17Utils.getCreatorPackage(pendingIntent);
                    int callerUid4 = Api17Utils.getCreatorUid(pendingIntent);
                    callerUid2 = callerUid4;
                } else {
                    callerPackageName2 = pendingIntent.getTargetPackage();
                    int callerUid5 = AppVerifier.getUidFromPackageName(context, callerPackageName2);
                    callerUid2 = callerUid5;
                }
                if (callerPackageName2 == null) {
                    return null;
                }
                try {
                    callerAppSignatureHash2 = AppVerifier.getSignatureFromPackageName(context, callerPackageName2);
                    try {
                        String metaData2 = extractMetaDataFromPendingIntent(pendingIntent);
                        metaData = metaData2;
                    } catch (IllegalAccessException | NoSuchMethodException | InvocationTargetException exception) {
                        isValid = false;
                        logToReporter(reporter, ERROR_EXTRACTING_METADATA, exception);
                        metaData = null;
                    }
                    if (metaData != null) {
                        try {
                            byte[] data = Base64.decode(metaData, 11);
                            String decoded = new String(data, ENCODING);
                            JSONObject metaDataJson = new JSONObject(decoded);
                            if (metaDataJson.has(CALLER_DOMAIN)) {
                                callerDomain2 = metaDataJson.getString(CALLER_DOMAIN);
                            }
                            if (metaDataJson.has(VERSION_NAME)) {
                                callerVersionName2 = metaDataJson.getString(VERSION_NAME);
                            }
                            long creationTime = Long.parseLong(metaDataJson.getString(CREATION_TIME_EPOCH));
                            if (isValidTimestamp(creationTime, timeout, true)) {
                                isValid = true;
                            } else {
                                boolean isValid2 = metaDataJson.has(CREATION_TIME_SYSTEM_REALTIME);
                                if (isValid2 && isValidTimestamp(Long.parseLong(metaDataJson.getString(CREATION_TIME_SYSTEM_REALTIME)), timeout, false)) {
                                    isValid = true;
                                }
                                logToReporter(reporter, ERROR_EXPIRED_CALLER_IDENTITY, null);
                            }
                        } catch (UnsupportedEncodingException | IllegalArgumentException | JSONException exception2) {
                            isValid = false;
                            logToReporter(reporter, ERROR_PARSING_METADATA, exception2);
                        }
                    } else {
                        logToReporter(reporter, ERROR_NULL_METADATA, null);
                    }
                    callerUid3 = callerUid2;
                } catch (SecurityException e) {
                    logToReporter(reporter, ERROR_MISSING_SIGNATURE, e);
                    return null;
                }
            } else {
                logToReporter(reporter, ERROR_NULL_CALLER_IDENTITY, null);
            }
            callerUid = callerUid3;
            callerPackageName = callerPackageName2;
            callerAppSignatureHash = callerAppSignatureHash2;
            callerVersionName = callerVersionName2;
            callerDomain = callerDomain2;
        } else {
            logToReporter(reporter, ERROR_MISSING_CALLER_IDENTITY, null);
            callerUid = -1;
            callerPackageName = null;
            callerAppSignatureHash = null;
            callerVersionName = null;
            callerDomain = null;
        }
        if (isValid && callerPackageName != null) {
            return new AppIdentity(callerUid, callerPackageName, callerAppSignatureHash, callerVersionName, callerDomain);
        }
        return null;
    }

    @Nullable
    @SuppressLint({"DeprecatedMethod"})
    public static AppIdentity getCallerInfo(Context context, Intent launchingIntent, boolean useLongTimeout_UNSAFE, @Nullable Reporter reporter) {
        return getCallerInfo(context, launchingIntent, useLongTimeout_UNSAFE ? CALLER_INFO_LONG_TIMEOUT_UNSAFE : CALLER_INFO_TIMEOUT, reporter);
    }

    @Nullable
    public static AppIdentity getCallerInfo(Context context, Intent launchingIntent) {
        return getCallerInfo(context, launchingIntent, null);
    }

    public static void enforceValidCallerInfo(Context context, Intent launchingIntent, Reporter reporter) {
        if (getCallerInfo(context, launchingIntent, false, reporter) == null) {
            throw new SecurityException("Invalid caller info in incoming intent!" + launchingIntent);
        }
    }

    public static void enforceValidCallerInfo(Context context, Intent launchingIntent) {
        if (getCallerInfo(context, launchingIntent) == null) {
            throw new SecurityException("Invalid caller info in incoming intent!" + launchingIntent);
        }
    }

    static boolean isValidTimestamp(long sentTime, int timeout, boolean useEpochTime) {
        long currentTime = useEpochTime ? System.currentTimeMillis() : SystemClock.elapsedRealtime();
        return currentTime - sentTime < ((long) timeout);
    }

    public static PendingIntent generateCallerInfo(Context context, int requestCode, int flags, @Nullable String callerDomain) {
        String versionName;
        try {
            PackageManager pm = context.getPackageManager();
            if (pm == null) {
                versionName = null;
            } else {
                String versionName2 = context.getPackageName();
                versionName = pm.getPackageInfo(versionName2, 0).versionName;
            }
        } catch (PackageManager.NameNotFoundException | RuntimeException e) {
            versionName = null;
        }
        String metaData = encodeCallerInfoMetaData(System.currentTimeMillis(), SystemClock.elapsedRealtime(), versionName, callerDomain);
        return SecurePendingIntent.builder().setAction(metaData).setComponentName(new ComponentName(context, INVALID_CLASS)).buildForActivity(context, requestCode, flags);
    }

    @Nullable
    static String encodeCallerInfoMetaData(long creationTime, long creationRealTime, @Nullable String versionName, @Nullable String callerDomain) {
        JSONObject json = new JSONObject();
        try {
            json.put(CREATION_TIME_EPOCH, Long.toString(creationTime));
            json.put(CREATION_TIME_SYSTEM_REALTIME, Long.toString(creationRealTime));
            if (callerDomain != null) {
                json.put(CALLER_DOMAIN, callerDomain);
            }
            if (versionName != null) {
                json.put(VERSION_NAME, versionName);
            }
            try {
                byte[] data = json.toString().getBytes(ENCODING);
                return Base64.encodeToString(data, 11);
            } catch (UnsupportedEncodingException e) {
                return null;
            }
        } catch (JSONException e2) {
            return null;
        }
    }

    @Nullable
    private static String extractMetaDataFromPendingIntent(PendingIntent pendingIntent) throws NoSuchMethodException, InvocationTargetException, IllegalAccessException {
        if (Build.VERSION.SDK_INT >= 24) {
            Method m = PendingIntent.class.getMethod("getTag", String.class);
            String metaData = (String) m.invoke(pendingIntent, "");
            return metaData;
        }
        if (Build.VERSION.SDK_INT < 18) {
            return null;
        }
        Class<?>[] noArgumentsList = (Class[]) Collections.emptyList().toArray(new Class[0]);
        Method m2 = PendingIntent.class.getMethod("getIntent", noArgumentsList);
        Intent i = (Intent) m2.invoke(pendingIntent, new Object[0]);
        if (i == null) {
            return null;
        }
        String metaData2 = i.getAction();
        return metaData2;
    }

    private static void logToReporter(@Nullable Reporter reporter, String message, @Nullable Throwable exception) {
        if (reporter == null) {
            return;
        }
        reporter.report(TAG, message, exception);
    }

    static boolean isOnOrAboveApi17() {
        return Build.VERSION.SDK_INT >= 17;
    }

    @TargetApi(MotionEventCompat.AXIS_LTRIGGER)
    static class Api17Utils {
        Api17Utils() {
        }

        public static int getCreatorUid(PendingIntent pendingIntent) {
            return pendingIntent.getCreatorUid();
        }

        @Nullable
        public static String getCreatorPackage(PendingIntent pendingIntent) {
            return pendingIntent.getCreatorPackage();
        }
    }

    public static class CallerInfo {

        @Nullable
        public final String callerDomain;

        @Nullable
        public final String callerPackageName;
        public final int callerUid;

        @Nullable
        public final String callerVersionName;

        public CallerInfo(int callerUid, @Nullable String callerPackageName, @Nullable String versionName, @Nullable String callerDomain) {
            this.callerUid = callerUid;
            this.callerPackageName = callerPackageName;
            this.callerVersionName = versionName;
            this.callerDomain = callerDomain;
        }

        public String toString() {
            StringBuilder sb = new StringBuilder();
            sb.append("CallerInfo={ uid=");
            sb.append(this.callerUid);
            sb.append(",callerPackageName=");
            String str = this.callerPackageName;
            if (str == null) {
                str = LoggingUtil.NO_HASHCODE;
            }
            sb.append(str);
            sb.append(",callerVersionName=");
            String str2 = this.callerVersionName;
            if (str2 == null) {
                str2 = LoggingUtil.NO_HASHCODE;
            }
            sb.append(str2);
            sb.append(",callerDomain=");
            String str3 = this.callerDomain;
            if (str3 == null) {
                str3 = LoggingUtil.NO_HASHCODE;
            }
            sb.append(str3);
            sb.append("}");
            return sb.toString();
        }

        public JSONObject toJson() throws JSONException {
            JSONObject jsonObject = new JSONObject();
            jsonObject.put("caller_uid", this.callerUid);
            String str = this.callerPackageName;
            if (str != null) {
                jsonObject.put("caller_package_name", str);
            }
            String str2 = this.callerVersionName;
            if (str2 != null) {
                jsonObject.put("caller_version_name", str2);
            }
            String str3 = this.callerDomain;
            if (str3 != null) {
                jsonObject.put("caller_domain", str3);
            }
            return jsonObject;
        }

        public static String getPackageName(@Nullable CallerInfo callerInfo) {
            String name;
            return (callerInfo == null || (name = callerInfo.callerPackageName) == null) ? LoggingUtil.NO_HASHCODE : name;
        }
    }
}
