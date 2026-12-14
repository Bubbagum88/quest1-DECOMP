package com.oculus.vrruntimeservice;

import android.annotation.SuppressLint;
import android.annotation.TargetApi;
import android.app.PendingIntent;
import android.content.ComponentName;
import android.content.Context;
import android.content.Intent;
import android.os.Build;
import android.os.Bundle;
import android.util.Base64;
import android.util.Log;
import androidx.core.view.MotionEventCompat;
import com.facebook.debug.log.LoggingUtil;
import java.io.UnsupportedEncodingException;
import java.lang.reflect.InvocationTargetException;
import java.lang.reflect.Method;
import java.util.UUID;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes.dex */
public class CallerInfoHelper {
    static final int BASE64_FLAG = 11;
    static final String CALLER_DOMAIN = "d";
    static final String CALLER_INFO = "_ci_";
    static final int CALLER_INFO_TIMEOUT = 10000;
    static final String CREATION_TIME = "t";
    static final String ENCODING = "UTF-8";
    static final String INVALID_CLASS_NAME = "com.facebook.class";
    static final int PENDING_INTENT_DEFAULT_FLAGS = 1140850688;
    static final int PENDING_INTENT_DEFAULT_REQUEST_CODE = 0;
    private static final String TAG = CallerInfoHelper.class.getSimpleName();

    @SuppressLint({"CatchGeneralException", "PendingIntentWithoutSetPackage"})
    public static Intent attachCallerInfo(Intent intent, Context context, int requestCode, int flags, String callerDomain) {
        try {
            intent.setExtrasClassLoader(context.getClassLoader());
            Bundle extras = intent.getExtras();
            if (extras == null) {
                extras = new Bundle();
            }
            extras.setClassLoader(context.getClassLoader());
            extras.putParcelable(CALLER_INFO, generateCallerInfo(context, requestCode, flags, callerDomain));
            intent.putExtras(extras);
        } catch (Exception exception) {
            Log.d(TAG, exception.getMessage());
        }
        return intent;
    }

    public static Intent attachCallerInfo(Intent intent, Context context, String callerDomain) {
        return attachCallerInfo(intent, context, 0, PENDING_INTENT_DEFAULT_FLAGS, callerDomain);
    }

    public static Intent attachCallerInfoCatchException(Intent intent, Context context, String callerDomain) {
        try {
            return attachCallerInfo(intent, context, callerDomain);
        } catch (Exception e) {
            return intent;
        }
    }

    public static Intent removeCallerInfo(Intent intent) {
        if (intent.hasExtra(CALLER_INFO)) {
            intent.removeExtra(CALLER_INFO);
        }
        return intent;
    }

    @SuppressLint({"DeprecatedMethod"})
    public static CallerInfo getCallerInfo(Intent launchingIntent) {
        return getCallerInfo(launchingIntent, true);
    }

    @SuppressLint({"DeprecatedMethod"})
    public static CallerInfo getCallerInfo(Intent launchingIntent, boolean enforceTimeout) {
        PendingIntent pendingIntent;
        String targetPackage;
        boolean isValid = !isOnOrAboveApi17();
        int callerUid = -1;
        String callerPackageName = null;
        String callerDomain = null;
        if (launchingIntent.hasExtra(CALLER_INFO) && (pendingIntent = (PendingIntent) launchingIntent.getParcelableExtra(CALLER_INFO)) != null) {
            if (isOnOrAboveApi17()) {
                targetPackage = Api17Utils.getCreatorPackage(pendingIntent);
            } else {
                targetPackage = pendingIntent.getTargetPackage();
            }
            callerPackageName = targetPackage;
            if (isOnOrAboveApi17()) {
                callerUid = Api17Utils.getCreatorUid(pendingIntent);
            }
            String metaData = null;
            try {
                metaData = extractMetaDataFromPendingIntent(pendingIntent);
            } catch (IllegalAccessException e) {
                isValid = false;
            } catch (NoSuchMethodException e2) {
                isValid = false;
            } catch (InvocationTargetException e3) {
                isValid = false;
            }
            if (metaData != null) {
                byte[] data = Base64.decode(metaData, 11);
                try {
                    String decoded = new String(data, ENCODING);
                    JSONObject metaDataJson = new JSONObject(decoded);
                    long creationTime = Long.parseLong(metaDataJson.getString(CREATION_TIME));
                    if (metaDataJson.has(CALLER_DOMAIN)) {
                        callerDomain = metaDataJson.getString(CALLER_DOMAIN);
                    }
                    if (isValidTimestamp(System.currentTimeMillis(), creationTime) || !enforceTimeout) {
                        isValid = true;
                    }
                } catch (UnsupportedEncodingException e4) {
                    isValid = false;
                } catch (NumberFormatException e5) {
                    isValid = false;
                } catch (JSONException e6) {
                    isValid = false;
                }
            }
        }
        if (isValid) {
            return CallerInfo.createValid(callerUid, callerPackageName, callerDomain);
        }
        return CallerInfo.createInvalid(-1, null, null);
    }

    public static void enforceValidCallerInfo(Intent launchingIntent) {
        if (!getCallerInfo(launchingIntent).isValid) {
            throw new SecurityException("Invalid caller info in incoming intent!" + launchingIntent);
        }
    }

    static boolean isValidTimestamp(long currentTime, long sentTime) {
        return currentTime - sentTime < 10000;
    }

    static PendingIntent generateCallerInfo(Context context, int requestCode, int flags, String callerDomain) {
        String metaData = encodeCallerInfoMetaData(callerDomain, System.currentTimeMillis());
        return SecurePendingIntent.builder().setAction(metaData).setComponentName(getRandomizedComponentName(context)).buildCallerInfoForActivity(context, requestCode, flags);
    }

    static String encodeCallerInfoMetaData(String callerDomain, long creationTime) {
        JSONObject json = new JSONObject();
        try {
            json.put(CREATION_TIME, Long.toString(creationTime));
            if (callerDomain != null) {
                json.put(CALLER_DOMAIN, callerDomain);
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

    private static ComponentName getRandomizedComponentName(Context context) {
        String className = INVALID_CLASS_NAME + UUID.randomUUID().toString().replace('-', '_');
        return new ComponentName(context, className);
    }

    private static String extractMetaDataFromPendingIntent(PendingIntent pendingIntent) throws NoSuchMethodException, InvocationTargetException, IllegalAccessException {
        if (Build.VERSION.SDK_INT >= 24) {
            Method m = PendingIntent.class.getMethod("getTag", String.class);
            String metaData = (String) m.invoke(pendingIntent, "");
            return metaData;
        }
        if (Build.VERSION.SDK_INT < 18) {
            return null;
        }
        Method m2 = PendingIntent.class.getMethod("getIntent", new Class[0]);
        Intent i = (Intent) m2.invoke(pendingIntent, new Object[0]);
        String metaData2 = i.getAction();
        return metaData2;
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

        public static String getCreatorPackage(PendingIntent pendingIntent) {
            return pendingIntent.getCreatorPackage();
        }
    }

    public static class CallerInfo {
        public final String callerDomain;
        public final String callerPackageName;
        public final int callerUid;
        public final boolean isValid;

        private CallerInfo(boolean isValid, int callerUid, String callerPackageName, String callerDomain) {
            this.isValid = isValid;
            this.callerUid = callerUid;
            this.callerPackageName = callerPackageName;
            this.callerDomain = callerDomain;
        }

        public static CallerInfo createValid(int uid, String packageName, String domain) {
            return new CallerInfo(true, uid, packageName, domain);
        }

        public static CallerInfo createInvalid(int uid, String packageName, String domain) {
            return new CallerInfo(false, uid, packageName, domain);
        }

        public String toString() {
            StringBuilder sb = new StringBuilder();
            sb.append("CallerInfo={ isValid=");
            sb.append(this.isValid);
            sb.append(",uid=");
            sb.append(this.callerUid);
            sb.append(",callerPackageName=");
            String str = this.callerPackageName;
            if (str == null) {
                str = LoggingUtil.NO_HASHCODE;
            }
            sb.append(str);
            sb.append(",callerDomain=");
            sb.append(this.callerDomain);
            sb.append("}");
            return sb.toString();
        }
    }
}
