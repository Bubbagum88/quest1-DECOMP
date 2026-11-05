package com.facebook.internal;

import android.content.ComponentName;
import android.content.Context;
import android.content.pm.PackageManager;
import android.os.Looper;
import android.util.Log;
import com.facebook.FacebookActivity;
import com.facebook.FacebookSdk;
import com.facebook.FacebookSdkNotInitializedException;
import java.util.Collection;
import java.util.Iterator;
import kotlin.AnonymousClass000;
import kotlin.AnonymousClass001;
import kotlin.C003303x;
import kotlin.C08540qd;

/* loaded from: classes2.dex */
public final class Validate {
    public static final String CONTENT_PROVIDER_BASE = "com.facebook.app.FacebookContentProvider";
    public static final String CONTENT_PROVIDER_NOT_FOUND_REASON = "A ContentProvider for this app was not set up in the AndroidManifest.xml, please add %s as a provider to your AndroidManifest.xml file. See https://developers.facebook.com/docs/sharing/android for more info.";
    public static final String FACEBOOK_ACTIVITY_NOT_FOUND_REASON = "FacebookActivity is not declared in the AndroidManifest.xml, please add com.facebook.FacebookActivity to your AndroidManifest.xml file. See https://developers.facebook.com/docs/android/getting-started for more info.";
    public static final String NO_INTERNET_PERMISSION_REASON = "No internet permissions granted for the app, please add <uses-permission android:name=\"android.permission.INTERNET\" /> to your AndroidManifest.xml.";
    public static final String TAG = "com.facebook.internal.Validate";

    public static void oneOf(Object obj, String str, Object... objArr) {
        for (Object obj2 : objArr) {
            if (obj2 != null) {
                if (obj2.equals(obj)) {
                    return;
                }
            } else if (obj == null) {
                return;
            }
        }
        throw AnonymousClass000.A0H(C003303x.A09("Argument '", str, "' was not one of the allowed values"));
    }

    public static void hasContentProvider(Context context) {
        notNull(context, "context");
        String strHasAppID = hasAppID();
        PackageManager packageManager = context.getPackageManager();
        if (packageManager != null) {
            String strA02 = C003303x.A02(CONTENT_PROVIDER_BASE, strHasAppID);
            if (packageManager.resolveContentProvider(strA02, 0) == null) {
                Object[] objArrA08 = AnonymousClass001.A08();
                objArrA08[0] = strA02;
                throw AnonymousClass000.A0J(String.format(CONTENT_PROVIDER_NOT_FOUND_REASON, objArrA08));
            }
        }
    }

    public static void hasFacebookActivity(Context context, boolean z) {
        notNull(context, "context");
        PackageManager packageManager = context.getPackageManager();
        if (packageManager != null) {
            try {
                if (packageManager.getActivityInfo(new ComponentName(context, (Class<?>) FacebookActivity.class), 1) != null) {
                    return;
                }
            } catch (PackageManager.NameNotFoundException unused) {
            }
        }
        if (z) {
            throw AnonymousClass000.A0J(FACEBOOK_ACTIVITY_NOT_FOUND_REASON);
        }
        Log.w(TAG, FACEBOOK_ACTIVITY_NOT_FOUND_REASON);
    }

    public static void hasInternetPermissions(Context context, boolean z) {
        notNull(context, "context");
        if (context.checkCallingOrSelfPermission("android.permission.INTERNET") == -1) {
            if (z) {
                throw AnonymousClass000.A0J(NO_INTERNET_PERMISSION_REASON);
            }
            Log.w(TAG, NO_INTERNET_PERMISSION_REASON);
        }
    }

    public static void notNull(Object obj, String str) {
        if (obj == null) {
            throw AnonymousClass000.A0K(C003303x.A09("Argument '", str, "' cannot be null"));
        }
    }

    public static void containsNoNullOrEmpty(Collection<String> collection, String str) {
        notNull(collection, str);
        Iterator<String> it = collection.iterator();
        while (it.hasNext()) {
            String strA0Z = AnonymousClass000.A0Z(it);
            if (strA0Z == null) {
                throw AnonymousClass000.A0K(C003303x.A09("Container '", str, "' cannot contain null values"));
            }
            if (strA0Z.length() == 0) {
                throw AnonymousClass000.A0H(C003303x.A09("Container '", str, "' cannot contain empty values"));
            }
        }
    }

    public static <T> void containsNoNulls(Collection<T> collection, String str) {
        notNull(collection, str);
        Iterator<T> it = collection.iterator();
        while (it.hasNext()) {
            if (it.next() == null) {
                throw AnonymousClass000.A0K(C003303x.A09("Container '", str, "' cannot contain null values"));
            }
        }
    }

    public static String hasAppID() {
        String strA0k = C08540qd.A0k();
        if (strA0k != null) {
            return strA0k;
        }
        throw AnonymousClass000.A0J("No App ID found, please set the App ID.");
    }

    public static <T> void notEmpty(Collection<T> collection, String str) {
        if (collection.isEmpty()) {
            throw AnonymousClass000.A0H(C003303x.A09("Container '", str, "' cannot be empty"));
        }
    }

    public static <T> void notEmptyAndContainsNoNulls(Collection<T> collection, String str) {
        containsNoNulls(collection, str);
        notEmpty(collection, str);
    }

    public static void notNullOrEmpty(String str, String str2) {
        if (Utility.isNullOrEmpty(str)) {
            throw AnonymousClass000.A0H(C003303x.A09("Argument '", str2, "' cannot be null or empty"));
        }
    }

    public static void runningOnUiThread() {
        if (!Looper.getMainLooper().equals(Looper.myLooper())) {
            throw C08540qd.A0K("This method should be called from the UI thread");
        }
    }

    public static void sdkInitialized() {
        if (!FacebookSdk.isInitialized()) {
            throw new FacebookSdkNotInitializedException("The SDK has not been initialized, make sure to call FacebookSdk.sdkInitialize() first.");
        }
    }

    public static void hasFacebookActivity(Context context) {
        hasFacebookActivity(context, true);
    }

    public static void hasInternetPermissions(Context context) {
        hasInternetPermissions(context, true);
    }
}
