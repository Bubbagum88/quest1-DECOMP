package com.oculus.provider;

import android.content.ContentResolver;
import android.net.Uri;
import android.provider.Settings;
import com.android.internal.util.Preconditions;
import oculus.internal.NameValueCacheCompat;

/* loaded from: classes.dex */
public final class PackageSettings {
    public static final Uri CONTENT_URI = Settings.PACKAGE_CONTENT_URI;
    private static final Settings.ContentProviderHolder sProviderHolder = new Settings.ContentProviderHolder(CONTENT_URI);
    private static final NameValueCacheCompat sNameValueCache = new NameValueCacheCompat(CONTENT_URI, "GET_package", "PUT_package", sProviderHolder);

    private PackageSettings() {
    }

    public static String getString(ContentResolver contentResolver, String str, String str2, String str3) {
        Preconditions.checkNotNull(contentResolver);
        String stringForUser = sNameValueCache.getStringForUser(contentResolver, validateArgumentsAndCreateCompositeName(str, str2), contentResolver.getUserId());
        return stringForUser != null ? stringForUser : str3;
    }

    public static boolean putString(ContentResolver contentResolver, String str, String str2, String str3) {
        Preconditions.checkNotNull(contentResolver);
        return sNameValueCache.putStringForUser(contentResolver, validateArgumentsAndCreateCompositeName(str, str2), str3, null, false, contentResolver.getUserId());
    }

    public static boolean remove(ContentResolver contentResolver, String str, String str2) {
        return putString(contentResolver, str, str2, null);
    }

    public static boolean getBoolean(ContentResolver contentResolver, String str, String str2, boolean z) {
        String string = getString(contentResolver, str, str2, null);
        if (string != null) {
            return Boolean.parseBoolean(string);
        }
        return z;
    }

    public static boolean putBoolean(ContentResolver contentResolver, String str, String str2, boolean z) {
        return putString(contentResolver, str, str2, Boolean.toString(z));
    }

    public static int getInt(ContentResolver contentResolver, String str, String str2, int i) {
        String string = getString(contentResolver, str, str2, null);
        if (string != null) {
            try {
                return Integer.parseInt(string);
            } catch (NumberFormatException e) {
            }
        }
        return i;
    }

    public static boolean putInt(ContentResolver contentResolver, String str, String str2, int i) {
        return putString(contentResolver, str, str2, Integer.toString(i));
    }

    public static long getLong(ContentResolver contentResolver, String str, String str2, long j) {
        String string = getString(contentResolver, str, str2, null);
        if (string != null) {
            try {
                return Long.parseLong(string);
            } catch (NumberFormatException e) {
            }
        }
        return j;
    }

    public static boolean putLong(ContentResolver contentResolver, String str, String str2, long j) {
        return putString(contentResolver, str, str2, Long.toString(j));
    }

    public static float getFloat(ContentResolver contentResolver, String str, String str2, float f) {
        String string = getString(contentResolver, str, str2, null);
        if (string != null) {
            try {
                return Float.parseFloat(string);
            } catch (NumberFormatException e) {
            }
        }
        return f;
    }

    public static boolean putFloat(ContentResolver contentResolver, String str, String str2, float f) {
        return putString(contentResolver, str, str2, Float.toString(f));
    }

    public static Uri getUriFor(String str, String str2) {
        return Uri.withAppendedPath(CONTENT_URI, validateArgumentsAndCreateCompositeName(str, str2));
    }

    private static String validateArgumentsAndCreateCompositeName(String str, String str2) {
        Preconditions.checkNotNull(str);
        Preconditions.checkNotNull(str2);
        return str + "/" + str2;
    }
}
