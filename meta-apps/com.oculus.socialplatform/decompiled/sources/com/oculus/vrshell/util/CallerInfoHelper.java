package com.oculus.vrshell.util;

import android.annotation.SuppressLint;
import android.app.PendingIntent;
import android.content.ComponentName;
import android.content.Context;
import android.content.Intent;
import android.content.pm.PackageManager;
import android.os.Bundle;
import android.util.Base64;
import androidx.annotation.Nullable;
import com.facebook.acra.config.StartupBlockingConfig;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.logutilities.LoggingUtil;
import java.io.UnsupportedEncodingException;
import java.lang.reflect.InvocationTargetException;
import java.util.HashSet;
import java.util.Iterator;
import kotlin.AnonymousClass001;
import kotlin.AnonymousClass002;
import kotlin.C02600bf;
import kotlin.C03K;
import kotlin.C1Gc;
import kotlin.C1Gd;
import kotlin.C1Ge;
import org.json.JSONException;
import org.json.JSONObject;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class CallerInfoHelper {
    public static final int BASE64_FLAG = 11;
    public static final String CALLER_DOMAIN = "d";
    public static final String CALLER_INFO = "_ci_";
    public static final int CALLER_INFO_TIMEOUT = 10000;
    public static final String CREATION_TIME = "t";
    public static final String ENCODING = "UTF-8";
    public static final String INVALID_CLASS_NAME = "com.facebook.class";
    public static final int PENDING_INTENT_DEFAULT_FLAGS = 1140850688;
    public static final int PENDING_INTENT_DEFAULT_REQUEST_CODE = 0;
    public static final String TAG = LoggingUtil.tag(CallerInfoHelper.class);

    public static class CallerInfo {

        @Nullable
        public final String callerDomain;

        @Nullable
        public final String callerPackageName;
        public final int callerUid;
        public final boolean isValid;

        public static CallerInfo createInvalid(int i, @Nullable String str, @Nullable String str2) {
            return new CallerInfo(false, i, str, str2);
        }

        public static CallerInfo createValid(int i, @Nullable String str, @Nullable String str2) {
            return new CallerInfo(true, i, str, str2);
        }

        public String toString() {
            StringBuilder A0j = AnonymousClass001.A0j("CallerInfo={ isValid=");
            A0j.append(this.isValid);
            A0j.append(",uid=");
            A0j.append(this.callerUid);
            A0j.append(",callerPackageName=");
            String str = this.callerPackageName;
            if (str == null) {
                str = "null";
            }
            A0j.append(str);
            A0j.append(",callerDomain=");
            A0j.append(this.callerDomain);
            return AnonymousClass001.A0Z("}", A0j);
        }

        public CallerInfo(boolean z, int i, @Nullable String str, @Nullable String str2) {
            this.isValid = z;
            this.callerUid = i;
            this.callerPackageName = str;
            this.callerDomain = str2;
        }
    }

    public static Intent attachCallerInfo(Intent intent, Context context, @Nullable String str) {
        attachCallerInfo(intent, context, 0, PENDING_INTENT_DEFAULT_FLAGS, str);
        return intent;
    }

    public static boolean isValidTimestamp(long j, long j2) {
        return j - j2 < StartupBlockingConfig.BLOCKING_UPLOAD_MAX_WAIT_MILLIS;
    }

    @Nullable
    public static String extractMetaDataFromPendingIntent(PendingIntent pendingIntent) throws NoSuchMethodException, InvocationTargetException, IllegalAccessException {
        return (String) AnonymousClass001.A0P("", pendingIntent, PendingIntent.class.getMethod("getTag", String.class));
    }

    @SuppressLint({"DeprecatedMethod"})
    public static CallerInfo getCallerInfo(Intent intent) {
        PendingIntent pendingIntent;
        boolean z = false;
        if (intent.hasExtra(CALLER_INFO) && (pendingIntent = (PendingIntent) intent.getParcelableExtra(CALLER_INFO)) != null) {
            String creatorPackage = pendingIntent.getCreatorPackage();
            int creatorUid = pendingIntent.getCreatorUid();
            try {
                String extractMetaDataFromPendingIntent = extractMetaDataFromPendingIntent(pendingIntent);
                if (extractMetaDataFromPendingIntent != null) {
                    JSONObject A0t = C1Ge.A0t(new String(Base64.decode(extractMetaDataFromPendingIntent, 11), "UTF-8"));
                    long parseLong = Long.parseLong(A0t.getString(CREATION_TIME));
                    String string = A0t.has(CALLER_DOMAIN) ? A0t.getString(CALLER_DOMAIN) : null;
                    try {
                        z = isValidTimestamp(System.currentTimeMillis(), parseLong);
                    } catch (UnsupportedEncodingException | NumberFormatException | JSONException unused) {
                    }
                    if (z) {
                        return CallerInfo.createValid(creatorUid, creatorPackage, string);
                    }
                }
            } catch (UnsupportedEncodingException | IllegalAccessException | NoSuchMethodException | NumberFormatException | InvocationTargetException | JSONException unused2) {
            }
        }
        return CallerInfo.createInvalid(-1, null, null);
    }

    public static ComponentName getRandomizedComponentName(Context context) {
        return new ComponentName(context, C03K.A05(INVALID_CLASS_NAME, C1Gc.A0p().replace('-', '_')));
    }

    public static Intent removeCallerInfo(Intent intent) {
        if (intent.hasExtra(CALLER_INFO)) {
            intent.removeExtra(CALLER_INFO);
        }
        return intent;
    }

    @Nullable
    public static String encodeCallerInfoMetaData(@Nullable String str, long j) {
        JSONObject A11 = C1Gd.A11();
        try {
            A11.put(CREATION_TIME, Long.toString(j));
            if (str != null) {
                A11.put(CALLER_DOMAIN, str);
            }
            return Base64.encodeToString(A11.toString().getBytes("UTF-8"), 11);
        } catch (UnsupportedEncodingException | JSONException unused) {
            return null;
        }
    }

    public static void enforceValidCallerInfo(Intent intent) {
        if (!getCallerInfo(intent).isValid) {
            throw new SecurityException(AnonymousClass001.A0Y("Invalid caller info in incoming intent!", intent));
        }
    }

    public static PendingIntent generateCallerInfo(Context context, int i, int i2, @Nullable String str) {
        String encodeCallerInfoMetaData = encodeCallerInfoMetaData(str, System.currentTimeMillis());
        HashSet A0q = AnonymousClass001.A0q();
        ComponentName randomizedComponentName = getRandomizedComponentName(context);
        PackageManager packageManager = context.getPackageManager();
        C02600bf.A01(packageManager, "packageManager cannot be Null");
        Intent intent = new Intent();
        intent.setComponent(randomizedComponentName);
        if (intent.getComponent() == null) {
            throw new SecurityException("Must generate PendingIntent based on an explicit intent.");
        }
        intent.setPackage(intent.getComponent().getPackageName());
        intent.setAction(encodeCallerInfoMetaData);
        intent.setDataAndType(null, null);
        intent.setSourceBounds(null);
        intent.setSelector(null);
        intent.setClipData(null);
        Iterator it = A0q.iterator();
        while (it.hasNext()) {
            intent.addCategory(AnonymousClass001.A0d(it));
        }
        if (!packageManager.queryIntentActivities(intent, 131072).isEmpty()) {
            throw new SecurityException("Cannot use existing ComponentName to generate an invalid PendingIntent");
        }
        PendingIntent activity = PendingIntent.getActivity(context, i, intent, i2);
        C02600bf.A01(activity, "getActivity returned Null. Did you specify FLAG_NO_CREATE flag?");
        return activity;
    }

    public static Intent attachCallerInfoCatchException(Intent intent, Context context, @Nullable String str) {
        try {
            attachCallerInfo(intent, context, str);
        } catch (Exception unused) {
        }
        return intent;
    }

    @SuppressLint({"CatchGeneralException", "PendingIntentWithoutSetPackage"})
    public static Intent attachCallerInfo(Intent intent, Context context, int i, int i2, @Nullable String str) {
        try {
            intent.setExtrasClassLoader(context.getClassLoader());
            Bundle extras = intent.getExtras();
            if (extras == null) {
                extras = AnonymousClass002.A00();
            }
            extras.setClassLoader(context.getClassLoader());
            extras.putParcelable(CALLER_INFO, generateCallerInfo(context, i, i2, str));
            intent.putExtras(extras);
        } catch (Exception unused) {
        }
        return intent;
    }
}
