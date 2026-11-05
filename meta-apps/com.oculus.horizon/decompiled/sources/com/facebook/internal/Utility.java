package com.facebook.internal;

import android.content.Context;
import android.content.SharedPreferences;
import android.content.pm.PackageInfo;
import android.content.pm.PackageManager;
import android.database.Cursor;
import android.net.Uri;
import android.os.Build;
import android.os.Bundle;
import android.os.Environment;
import android.os.Parcel;
import android.os.StatFs;
import android.telephony.TelephonyManager;
import android.text.TextUtils;
import android.util.DisplayMetrics;
import android.view.Display;
import android.view.WindowManager;
import android.webkit.CookieManager;
import android.webkit.CookieSyncManager;
import com.facebook.AccessToken;
import com.facebook.FacebookException;
import com.facebook.FacebookRequestError;
import com.facebook.FacebookSdk;
import com.facebook.GraphRequest;
import com.facebook.GraphResponse;
import com.facebook.HttpMethod;
import com.oculus.horizon.provider.OVRPlatformContentProvider;
import com.oculus.horizon.service_media.OVRMediaServiceManager;
import com.oculus.ocms.net_nodi.OculusUserAgent;
import java.io.BufferedInputStream;
import java.io.Closeable;
import java.io.File;
import java.io.FilenameFilter;
import java.io.IOException;
import java.io.InputStream;
import java.io.InputStreamReader;
import java.io.OutputStream;
import java.io.UnsupportedEncodingException;
import java.lang.reflect.InvocationTargetException;
import java.lang.reflect.Method;
import java.net.HttpURLConnection;
import java.net.URLConnection;
import java.net.URLDecoder;
import java.security.MessageDigest;
import java.security.NoSuchAlgorithmException;
import java.util.ArrayList;
import java.util.Arrays;
import java.util.Collection;
import java.util.Collections;
import java.util.Date;
import java.util.HashMap;
import java.util.HashSet;
import java.util.Iterator;
import java.util.List;
import java.util.Locale;
import java.util.Map;
import java.util.Set;
import java.util.TimeZone;
import java.util.concurrent.ConcurrentHashMap;
import java.util.concurrent.atomic.AtomicBoolean;
import java.util.regex.Pattern;
import kotlin.AnonymousClass000;
import kotlin.AnonymousClass001;
import kotlin.C003303x;
import kotlin.C08530qc;
import kotlin.C08540qd;
import org.json.JSONArray;
import org.json.JSONException;
import org.json.JSONObject;
import org.json.JSONTokener;

/* loaded from: classes2.dex */
public final class Utility {
    public static final String APPLICATION_FIELDS = "fields";
    public static final String APP_SETTINGS_PREFS_KEY_FORMAT = "com.facebook.internal.APP_SETTINGS.%s";
    public static final String APP_SETTINGS_PREFS_STORE = "com.facebook.internal.preferences.APP_SETTINGS";
    public static final int DEFAULT_STREAM_BUFFER_SIZE = 8192;
    public static final String DIALOG_CONFIG_DIALOG_NAME_FEATURE_NAME_SEPARATOR = "\\|";
    public static final String DIALOG_CONFIG_NAME_KEY = "name";
    public static final String DIALOG_CONFIG_URL_KEY = "url";
    public static final String DIALOG_CONFIG_VERSIONS_KEY = "versions";
    public static final String EXTRA_APP_EVENTS_INFO_FORMAT_VERSION = "a2";
    public static final int GINGERBREAD_MR1 = 10;
    public static final String HASH_ALGORITHM_MD5 = "MD5";
    public static final String HASH_ALGORITHM_SHA1 = "SHA-1";
    public static final String LOG_TAG = "FacebookSDK";
    public static final int REFRESH_TIME_FOR_EXTENDED_DEVICE_INFO_MILLIS = 1800000;
    public static final String URL_SCHEME = "https";
    public static final String UTF8 = "UTF-8";
    public static long availableExternalStorageGB = -1;
    public static String carrierName = "NoCarrier";
    public static String deviceTimezone = "";
    public static final String noCarrierConstant = "NoCarrier";
    public static int numCPUCores = 0;
    public static long timestampOfLastCheck = -1;
    public static long totalExternalStorageGB = -1;
    public static final String APP_SETTING_SUPPORTS_IMPLICIT_SDK_LOGGING = "supports_implicit_sdk_logging";
    public static final String APP_SETTING_NUX_CONTENT = "gdpv4_nux_content";
    public static final String APP_SETTING_NUX_ENABLED = "gdpv4_nux_enabled";
    public static final String APP_SETTING_DIALOG_CONFIGS = "android_dialog_configs";
    public static final String APP_SETTING_ANDROID_SDK_ERROR_CATEGORIES = "android_sdk_error_categories";
    public static final String[] APP_SETTING_FIELDS = {APP_SETTING_SUPPORTS_IMPLICIT_SDK_LOGGING, APP_SETTING_NUX_CONTENT, APP_SETTING_NUX_ENABLED, APP_SETTING_DIALOG_CONFIGS, APP_SETTING_ANDROID_SDK_ERROR_CATEGORIES};
    public static Map<String, FetchedAppSettings> fetchedAppSettings = new ConcurrentHashMap();
    public static AtomicBoolean loadingSettings = new AtomicBoolean(false);

    public static class DialogFeatureConfig {
        public String dialogName;
        public Uri fallbackUrl;
        public String featureName;
        public int[] featureVersionSpec;

        public static DialogFeatureConfig parseDialogConfig(JSONObject jSONObject) {
            String strOptString = jSONObject.optString("name");
            if (!Utility.isNullOrEmpty(strOptString)) {
                String[] strArrSplit = strOptString.split(Utility.DIALOG_CONFIG_DIALOG_NAME_FEATURE_NAME_SEPARATOR);
                if (strArrSplit.length == 2) {
                    String str = strArrSplit[0];
                    String str2 = strArrSplit[1];
                    if (!Utility.isNullOrEmpty(str) && !Utility.isNullOrEmpty(str2)) {
                        String strOptString2 = jSONObject.optString("url");
                        return new DialogFeatureConfig(str, str2, Utility.isNullOrEmpty(strOptString2) ? null : Uri.parse(strOptString2), parseVersionSpec(jSONObject.optJSONArray(Utility.DIALOG_CONFIG_VERSIONS_KEY)));
                    }
                }
            }
            return null;
        }

        /* JADX WARN: Removed duplicated region for block: B:10:0x0021  */
        /*
            Code decompiled incorrectly, please refer to instructions dump.
            To view partially-correct add '--show-bad-code' argument
        */
        public static int[] parseVersionSpec(org.json.JSONArray r7) throws java.lang.NumberFormatException {
            /*
                if (r7 == 0) goto L2e
                int r6 = r7.length()
                int[] r5 = new int[r6]
                r4 = 0
            L9:
                if (r4 >= r6) goto L2f
                r3 = -1
                int r2 = r7.optInt(r4, r3)
                if (r2 != r3) goto L21
                java.lang.String r1 = r7.optString(r4)
                boolean r0 = com.facebook.internal.Utility.isNullOrEmpty(r1)
                if (r0 != 0) goto L21
                int r3 = java.lang.Integer.parseInt(r1)     // Catch: java.lang.NumberFormatException -> L23
                goto L29
            L21:
                r3 = r2
                goto L29
            L23:
                r1 = move-exception
                java.lang.String r0 = "FacebookSDK"
                com.facebook.internal.Utility.logd(r0, r1)
            L29:
                r5[r4] = r3
                int r4 = r4 + 1
                goto L9
            L2e:
                r5 = 0
            L2f:
                return r5
            */
            throw new UnsupportedOperationException("Method not decompiled: com.facebook.internal.Utility.DialogFeatureConfig.parseVersionSpec(org.json.JSONArray):int[]");
        }

        public DialogFeatureConfig(String str, String str2, Uri uri, int[] iArr) {
            this.dialogName = str;
            this.featureName = str2;
            this.fallbackUrl = uri;
            this.featureVersionSpec = iArr;
        }

        public String getDialogName() {
            return this.dialogName;
        }

        public Uri getFallbackUrl() {
            return this.fallbackUrl;
        }

        public String getFeatureName() {
            return this.featureName;
        }

        public int[] getVersionSpec() {
            return this.featureVersionSpec;
        }
    }

    public interface GraphMeRequestWithCacheCallback {
        void onFailure(FacebookException facebookException);

        void onSuccess(JSONObject jSONObject);
    }

    public interface Mapper<T, K> {
        K apply(T t);
    }

    public interface Predicate<T> {
        boolean apply(T t);
    }

    public static <T> ArrayList<T> arrayList(T... tArr) {
        ArrayList<T> arrayListA0k = AnonymousClass000.A0k(tArr.length);
        for (T t : tArr) {
            arrayListA0k.add(t);
        }
        return arrayListA0k;
    }

    public static <T> List<T> filter(List<T> list, Predicate<T> predicate) {
        if (list != null) {
            ArrayList arrayListA0j = AnonymousClass000.A0j();
            for (T t : list) {
                if (predicate.apply(t)) {
                    arrayListA0j.add(t);
                }
            }
            if (arrayListA0j.size() != 0) {
                return arrayListA0j;
            }
        }
        return null;
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Type inference failed for: r4v0 */
    /* JADX WARN: Type inference failed for: r4v1, types: [java.util.Date] */
    /* JADX WARN: Type inference failed for: r4v2, types: [long] */
    public static Date getBundleLongAsDate(Bundle bundle, String str, Date date) throws NumberFormatException {
        long jA0A;
        ?? r4 = 0;
        if (bundle == null) {
            return null;
        }
        Object obj = bundle.get(str);
        if (obj instanceof Long) {
            jA0A = C08540qd.A0A(obj);
        } else {
            if (!(obj instanceof String)) {
                return null;
            }
            try {
                r4 = Long.parseLong((String) obj);
                jA0A = r4;
            } catch (NumberFormatException unused) {
                return r4;
            }
        }
        return jA0A == 0 ? new Date(Long.MAX_VALUE) : new Date(date.getTime() + (jA0A * 1000));
    }

    public static long getContentSize(Uri uri) {
        Cursor cursorQuery = null;
        try {
            cursorQuery = C08530qc.A05().getContentResolver().query(uri, null, null, null, null);
            int columnIndex = cursorQuery.getColumnIndex("_size");
            cursorQuery.moveToFirst();
            long j = cursorQuery.getLong(columnIndex);
            cursorQuery.close();
            return j;
        } catch (Throwable th) {
            if (cursorQuery != null) {
                cursorQuery.close();
            }
            throw th;
        }
    }

    public static boolean hasSameId(JSONObject jSONObject, JSONObject jSONObject2) {
        if (jSONObject == null || jSONObject2 == null || !jSONObject.has("id") || !jSONObject2.has("id")) {
            return false;
        }
        if (jSONObject.equals(jSONObject2)) {
            return true;
        }
        String strOptString = jSONObject.optString("id");
        String strOptString2 = jSONObject2.optString("id");
        if (strOptString == null || strOptString2 == null) {
            return false;
        }
        return strOptString.equals(strOptString2);
    }

    public static <T> HashSet<T> hashSet(T... tArr) {
        HashSet<T> hashSet = new HashSet<>(tArr.length);
        for (T t : tArr) {
            hashSet.add(t);
        }
        return hashSet;
    }

    public static Object invokeMethodQuietly(Object obj, Method method, Object... objArr) throws IllegalAccessException, IllegalArgumentException, InvocationTargetException {
        Object objInvoke = null;
        try {
            objInvoke = method.invoke(obj, objArr);
            return objInvoke;
        } catch (IllegalAccessException | InvocationTargetException unused) {
            return objInvoke;
        }
    }

    public static <T> boolean isSubset(Collection<T> collection, Collection<T> collection2) {
        if (collection2 != null && collection2.size() != 0) {
            HashSet hashSet = new HashSet(collection2);
            Iterator<T> it = collection.iterator();
            while (it.hasNext()) {
                if (!hashSet.contains(it.next())) {
                }
            }
            return true;
        }
        if (collection == null || collection.size() == 0) {
            return true;
        }
        return false;
    }

    public static <T, K> List<K> map(List<T> list, Mapper<T, K> mapper) {
        if (list != null) {
            ArrayList arrayListA0j = AnonymousClass000.A0j();
            Iterator<T> it = list.iterator();
            while (it.hasNext()) {
                K kApply = mapper.apply(it.next());
                if (kApply != null) {
                    arrayListA0j.add(kApply);
                }
            }
            if (arrayListA0j.size() != 0) {
                return arrayListA0j;
            }
        }
        return null;
    }

    public static String readStreamToString(InputStream inputStream) throws Throwable {
        BufferedInputStream bufferedInputStream;
        InputStreamReader inputStreamReader;
        try {
            bufferedInputStream = new BufferedInputStream(inputStream);
            try {
                inputStreamReader = new InputStreamReader(bufferedInputStream);
                try {
                    StringBuilder sbA0b = AnonymousClass000.A0b();
                    char[] cArr = new char[2048];
                    while (true) {
                        int i = inputStreamReader.read(cArr);
                        if (i == -1) {
                            break;
                        }
                        sbA0b.append(cArr, 0, i);
                    }
                    String string = sbA0b.toString();
                    try {
                        bufferedInputStream.close();
                    } catch (IOException unused) {
                    }
                    try {
                        inputStreamReader.close();
                    } catch (IOException unused2) {
                    }
                    return string;
                } catch (Throwable th) {
                    th = th;
                    closeQuietly(bufferedInputStream);
                    closeQuietly(inputStreamReader);
                    throw th;
                }
            } catch (Throwable th2) {
                th = th2;
                inputStreamReader = null;
            }
        } catch (Throwable th3) {
            th = th3;
            bufferedInputStream = null;
            inputStreamReader = null;
        }
    }

    public static class FetchedAppSettings {
        public Map<String, Map<String, DialogFeatureConfig>> dialogConfigMap;
        public FacebookRequestErrorClassification errorClassification;
        public String nuxContent;
        public boolean nuxEnabled;
        public boolean supportsImplicitLogging;

        public Map<String, Map<String, DialogFeatureConfig>> getDialogConfigurations() {
            return this.dialogConfigMap;
        }

        public FacebookRequestErrorClassification getErrorClassification() {
            return this.errorClassification;
        }

        public String getNuxContent() {
            return this.nuxContent;
        }

        public boolean getNuxEnabled() {
            return this.nuxEnabled;
        }

        public boolean supportsImplicitLogging() {
            return this.supportsImplicitLogging;
        }

        public FetchedAppSettings(boolean z, String str, boolean z2, Map<String, Map<String, DialogFeatureConfig>> map, FacebookRequestErrorClassification facebookRequestErrorClassification) {
            this.supportsImplicitLogging = z;
            this.nuxContent = str;
            this.nuxEnabled = z2;
            this.dialogConfigMap = map;
            this.errorClassification = facebookRequestErrorClassification;
        }
    }

    public static class PermissionsPair {
        public List<String> declinedPermissions;
        public List<String> grantedPermissions;

        public PermissionsPair(List<String> list, List<String> list2) {
            this.grantedPermissions = list;
            this.declinedPermissions = list2;
        }

        public List<String> getDeclinedPermissions() {
            return this.declinedPermissions;
        }

        public List<String> getGrantedPermissions() {
            return this.grantedPermissions;
        }
    }

    public static <T> boolean areObjectsEqual(T t, T t2) {
        return t == null ? AnonymousClass000.A1W(t2) : t.equals(t2);
    }

    public static Uri buildUri(String str, String str2, Bundle bundle) {
        Uri.Builder builder = new Uri.Builder();
        builder.scheme("https");
        builder.authority(str);
        builder.path(str2);
        if (bundle != null) {
            Iterator<String> it = bundle.keySet().iterator();
            while (it.hasNext()) {
                String strA0Z = AnonymousClass000.A0Z(it);
                Object obj = bundle.get(strA0Z);
                if (obj instanceof String) {
                    builder.appendQueryParameter(strA0Z, (String) obj);
                }
            }
        }
        return builder.build();
    }

    public static void clearFacebookCookies(Context context) {
        clearCookiesForDomain(context, "facebook.com");
        clearCookiesForDomain(context, ".facebook.com");
        clearCookiesForDomain(context, "https://facebook.com");
        clearCookiesForDomain(context, "https://.facebook.com");
    }

    public static void closeQuietly(Closeable closeable) throws IOException {
        if (closeable != null) {
            try {
                closeable.close();
            } catch (IOException unused) {
            }
        }
    }

    public static long convertBytesToGB(double d) {
        return Math.round(d / 1.073741824E9d);
    }

    public static int copyAndCloseInputStream(InputStream inputStream, OutputStream outputStream) throws Throwable {
        BufferedInputStream bufferedInputStream;
        try {
            bufferedInputStream = new BufferedInputStream(inputStream);
        } catch (Throwable th) {
            th = th;
        }
        try {
            byte[] bArr = new byte[8192];
            int i = 0;
            while (true) {
                int i2 = bufferedInputStream.read(bArr);
                if (i2 == -1) {
                    break;
                }
                outputStream.write(bArr, 0, i2);
                i += i2;
            }
            bufferedInputStream.close();
            if (inputStream != null) {
                inputStream.close();
            }
            return i;
        } catch (Throwable th2) {
            th = th2;
            bufferedInputStream.close();
            if (inputStream != null) {
                inputStream.close();
            }
            throw th;
        }
    }

    public static void disconnectQuietly(URLConnection uRLConnection) {
        if (uRLConnection == null || !(uRLConnection instanceof HttpURLConnection)) {
            return;
        }
        ((HttpURLConnection) uRLConnection).disconnect();
    }

    public static String getActivityName(Context context) {
        return context == null ? OculusUserAgent.nullString : context == context.getApplicationContext() ? "unknown" : AnonymousClass000.A0P(context);
    }

    public static FetchedAppSettings getAppSettingsWithoutQuery(String str) {
        if (str != null) {
            return fetchedAppSettings.get(str);
        }
        return null;
    }

    public static String getMetadataApplicationId(Context context) {
        Validate.notNull(context, "context");
        FacebookSdk.sdkInitialize(context);
        Validate.sdkInitialized();
        return FacebookSdk.applicationId;
    }

    public static String getUriString(Uri uri) {
        if (uri == null) {
            return null;
        }
        return uri.toString();
    }

    public static PermissionsPair handlePermissionResponse(JSONObject jSONObject) throws JSONException {
        String strOptString;
        JSONArray jSONArray = jSONObject.getJSONObject("permissions").getJSONArray("data");
        ArrayList arrayListA0k = AnonymousClass000.A0k(jSONArray.length());
        ArrayList arrayListA0k2 = AnonymousClass000.A0k(jSONArray.length());
        for (int i = 0; i < jSONArray.length(); i++) {
            JSONObject jSONObjectOptJSONObject = jSONArray.optJSONObject(i);
            String strOptString2 = jSONObjectOptJSONObject.optString("permission");
            if (strOptString2 != null && !strOptString2.equals("installed") && (strOptString = jSONObjectOptJSONObject.optString("status")) != null) {
                if (strOptString.equals(OVRPlatformContentProvider.PERMISSION_STATUS_GRANTED)) {
                    arrayListA0k.add(strOptString2);
                } else if (strOptString.equals("declined")) {
                    arrayListA0k2.add(strOptString2);
                }
            }
        }
        return new PermissionsPair(arrayListA0k, arrayListA0k2);
    }

    /* JADX WARN: Removed duplicated region for block: B:23:0x003e  */
    /* JADX WARN: Removed duplicated region for block: B:41:0x005f A[EDGE_INSN: B:41:0x005f->B:33:0x005f BREAK  A[LOOP:0: B:6:0x000e->B:46:0x000e], SYNTHETIC] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static int[] intersectRanges(int[] r12, int[] r13) {
        /*
            if (r12 != 0) goto L3
            return r13
        L3:
            if (r13 == 0) goto L63
            int r10 = r12.length
            int r9 = r13.length
            int r0 = r10 + r9
            int[] r8 = new int[r0]
            r7 = 0
            r6 = 0
            r5 = 0
        Le:
            if (r7 >= r10) goto L5f
            if (r6 >= r9) goto L5f
            r4 = r12[r7]
            r11 = r13[r6]
            int r0 = r10 + (-1)
            r3 = 2147483647(0x7fffffff, float:NaN)
            if (r7 >= r0) goto L5b
            int r0 = r7 + 1
            r2 = r12[r0]
        L21:
            int r0 = r9 + (-1)
            if (r6 >= r0) goto L57
            int r0 = r6 + 1
            r1 = r13[r0]
        L29:
            r0 = -2147483648(0xffffffff80000000, float:-0.0)
            if (r4 >= r11) goto L4a
            if (r2 <= r11) goto L47
            if (r2 <= r1) goto L43
            int r6 = r6 + 2
            r4 = r11
        L34:
            r2 = r1
        L35:
            if (r4 == r0) goto Le
        L37:
            int r0 = r5 + 1
            r8[r5] = r4
            r5 = r0
            if (r2 == r3) goto L5f
            int r5 = r0 + 1
            r8[r0] = r2
            goto Le
        L43:
            int r7 = r7 + 2
            r4 = r11
            goto L37
        L47:
            int r7 = r7 + 2
            goto Le
        L4a:
            if (r1 <= r4) goto L54
            if (r1 <= r2) goto L51
            int r7 = r7 + 2
            goto L35
        L51:
            int r6 = r6 + 2
            goto L34
        L54:
            int r6 = r6 + 2
            goto Le
        L57:
            r1 = 2147483647(0x7fffffff, float:NaN)
            goto L29
        L5b:
            r2 = 2147483647(0x7fffffff, float:NaN)
            goto L21
        L5f:
            int[] r12 = java.util.Arrays.copyOf(r8, r5)
        L63:
            return r12
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.internal.Utility.intersectRanges(int[], int[]):int[]");
    }

    public static boolean isContentUri(Uri uri) {
        return uri != null && "content".equalsIgnoreCase(uri.getScheme());
    }

    public static boolean isCurrentAccessToken(AccessToken accessToken) {
        if (accessToken != null) {
            return accessToken.equals(C08540qd.A0J());
        }
        return false;
    }

    public static boolean isFileUri(Uri uri) {
        return uri != null && GraphRequest.ATTACHMENT_FILENAME_PREFIX.equalsIgnoreCase(uri.getScheme());
    }

    public static boolean isNullOrEmpty(String str) {
        return str == null || str.length() == 0;
    }

    public static boolean isWebUri(Uri uri) {
        if (uri != null) {
            return "http".equalsIgnoreCase(uri.getScheme()) || "https".equalsIgnoreCase(uri.getScheme());
        }
        return false;
    }

    public static void loadAppSettingsAsync(final Context context, final String str) {
        boolean zCompareAndSet = loadingSettings.compareAndSet(false, true);
        if (isNullOrEmpty(str) || fetchedAppSettings.containsKey(str) || !zCompareAndSet) {
            return;
        }
        final String str2 = String.format(APP_SETTINGS_PREFS_KEY_FORMAT, str);
        FacebookSdk.getExecutor().execute(new Runnable() { // from class: com.facebook.internal.Utility.1
            @Override // java.lang.Runnable
            public void run() {
                SharedPreferences sharedPreferences = context.getSharedPreferences(Utility.APP_SETTINGS_PREFS_STORE, 0);
                String string = sharedPreferences.getString(str2, null);
                if (!Utility.isNullOrEmpty(string)) {
                    try {
                        Utility.parseAppSettingsFromJSON(str, C08540qd.A12(string));
                    } catch (JSONException e) {
                        Utility.logd(Utility.LOG_TAG, e);
                    }
                }
                JSONObject appSettingsQueryResponse = Utility.getAppSettingsQueryResponse(str);
                if (appSettingsQueryResponse != null) {
                    Utility.parseAppSettingsFromJSON(str, appSettingsQueryResponse);
                    C08540qd.A18(sharedPreferences.edit(), str2, appSettingsQueryResponse.toString());
                }
                Utility.loadingSettings.set(false);
            }
        });
    }

    public static void logd(String str, Exception exc) {
        if (!FacebookSdk.isDebugEnabled || str == null || exc == null) {
            return;
        }
        exc.getMessage();
    }

    public static String md5hash(String str) {
        return hashWithAlgorithm("MD5", str.getBytes());
    }

    public static FetchedAppSettings parseAppSettingsFromJSON(String str, JSONObject jSONObject) {
        JSONArray jSONArrayOptJSONArray = jSONObject.optJSONArray(APP_SETTING_ANDROID_SDK_ERROR_CATEGORIES);
        FetchedAppSettings fetchedAppSettings2 = new FetchedAppSettings(jSONObject.optBoolean(APP_SETTING_SUPPORTS_IMPLICIT_SDK_LOGGING, false), jSONObject.optString(APP_SETTING_NUX_CONTENT, ""), jSONObject.optBoolean(APP_SETTING_NUX_ENABLED, false), parseDialogConfigurations(jSONObject.optJSONObject(APP_SETTING_DIALOG_CONFIGS)), jSONArrayOptJSONArray == null ? FacebookRequestErrorClassification.getDefaultErrorClassification() : FacebookRequestErrorClassification.createFromJSON(jSONArrayOptJSONArray));
        fetchedAppSettings.put(str, fetchedAppSettings2);
        return fetchedAppSettings2;
    }

    public static void putCommaSeparatedStringList(Bundle bundle, String str, List<String> list) {
        if (list != null) {
            StringBuilder sbA0b = AnonymousClass000.A0b();
            Iterator<String> it = list.iterator();
            while (it.hasNext()) {
                sbA0b.append(AnonymousClass000.A0Z(it));
                sbA0b.append(",");
            }
            bundle.putString(str, sbA0b.length() > 0 ? sbA0b.substring(0, sbA0b.length() - 1) : "");
        }
    }

    public static boolean putJSONValueInBundle(Bundle bundle, String str, Object obj) {
        String string;
        if (obj == null) {
            bundle.remove(str);
            return true;
        }
        if (obj instanceof Boolean) {
            bundle.putBoolean(str, AnonymousClass000.A1X(obj));
            return true;
        }
        if (obj instanceof boolean[]) {
            bundle.putBooleanArray(str, (boolean[]) obj);
            return true;
        }
        if (obj instanceof Double) {
            bundle.putDouble(str, ((Double) obj).doubleValue());
            return true;
        }
        if (obj instanceof double[]) {
            bundle.putDoubleArray(str, (double[]) obj);
            return true;
        }
        if (obj instanceof Integer) {
            bundle.putInt(str, C08530qc.A01(obj));
            return true;
        }
        if (obj instanceof int[]) {
            bundle.putIntArray(str, (int[]) obj);
            return true;
        }
        if (obj instanceof Long) {
            bundle.putLong(str, C08540qd.A0A(obj));
            return true;
        }
        if (obj instanceof long[]) {
            bundle.putLongArray(str, (long[]) obj);
            return true;
        }
        if (obj instanceof String) {
            string = (String) obj;
        } else if (obj instanceof JSONArray) {
            string = ((JSONArray) obj).toString();
        } else {
            if (!(obj instanceof JSONObject)) {
                return false;
            }
            string = ((JSONObject) obj).toString();
        }
        bundle.putString(str, string);
        return true;
    }

    public static void putUri(Bundle bundle, String str, Uri uri) {
        if (uri != null) {
            putNonEmptyString(bundle, str, uri.toString());
        }
    }

    public static FetchedAppSettings queryAppSettings(String str, boolean z) {
        if (!z && fetchedAppSettings.containsKey(str)) {
            return fetchedAppSettings.get(str);
        }
        JSONObject appSettingsQueryResponse = getAppSettingsQueryResponse(str);
        if (appSettingsQueryResponse == null) {
            return null;
        }
        return parseAppSettingsFromJSON(str, appSettingsQueryResponse);
    }

    public static int refreshBestGuessNumberOfCPUCores() {
        int i = numCPUCores;
        if (i > 0) {
            return i;
        }
        try {
            File[] fileArrListFiles = AnonymousClass000.A0D("/sys/devices/system/cpu/").listFiles(new FilenameFilter() { // from class: com.facebook.internal.Utility.3
                @Override // java.io.FilenameFilter
                public boolean accept(File file, String str) {
                    return Pattern.matches("cpu[0-9]+", str);
                }
            });
            if (fileArrListFiles != null) {
                numCPUCores = fileArrListFiles.length;
            }
        } catch (Exception unused) {
        }
        int i2 = numCPUCores;
        if (i2 > 0) {
            return i2;
        }
        int iMax = Math.max(Runtime.getRuntime().availableProcessors(), 1);
        numCPUCores = iMax;
        return iMax;
    }

    public static void refreshCarrierName(Context context) {
        if (carrierName.equals(noCarrierConstant)) {
            try {
                carrierName = ((TelephonyManager) context.getSystemService("phone")).getNetworkOperatorName();
            } catch (Exception unused) {
            }
        }
    }

    public static void refreshPeriodicExtendedDeviceInfo(Context context) {
        long j = timestampOfLastCheck;
        if (j == -1 || C08540qd.A09(j) >= 1800000) {
            timestampOfLastCheck = System.currentTimeMillis();
            refreshTimezone();
            refreshCarrierName(context);
            refreshTotalExternalStorage();
            refreshAvailableExternalStorage();
        }
    }

    public static String safeGetStringFromResponse(JSONObject jSONObject, String str) {
        return jSONObject != null ? jSONObject.optString(str, "") : "";
    }

    public static void setAppEventAttributionParameters(JSONObject jSONObject, AttributionIdentifiers attributionIdentifiers, String str, boolean z) throws JSONException {
        if (attributionIdentifiers != null) {
            String str2 = attributionIdentifiers.attributionId;
            if (str2 != null) {
                jSONObject.put("attribution", str2);
            }
            String str3 = attributionIdentifiers.androidAdvertiserId;
            if (str3 != null) {
                jSONObject.put("advertiser_id", str3);
                jSONObject.put("advertiser_tracking_enabled", !attributionIdentifiers.limitTracking);
            }
            String str4 = attributionIdentifiers.androidInstallerPackage;
            if (str4 != null) {
                jSONObject.put("installer_package", str4);
            }
        }
        jSONObject.put("anon_id", str);
        jSONObject.put("application_tracking_enabled", !z);
    }

    public static void setAppEventExtendedDeviceInfoParameters(JSONObject jSONObject, Context context) throws JSONException, PackageManager.NameNotFoundException {
        String str;
        Locale locale;
        int i;
        int i2;
        WindowManager windowManager;
        JSONArray jSONArray = new JSONArray();
        jSONArray.put(EXTRA_APP_EVENTS_INFO_FORMAT_VERSION);
        refreshPeriodicExtendedDeviceInfo(context);
        String packageName = context.getPackageName();
        int i3 = -1;
        try {
            PackageInfo packageInfo = context.getPackageManager().getPackageInfo(packageName, 0);
            i3 = packageInfo.versionCode;
            str = packageInfo.versionName;
        } catch (PackageManager.NameNotFoundException unused) {
            str = "";
        }
        jSONArray.put(packageName);
        jSONArray.put(i3);
        jSONArray.put(str);
        jSONArray.put(Build.VERSION.RELEASE);
        jSONArray.put(Build.MODEL);
        try {
            locale = context.getResources().getConfiguration().locale;
        } catch (Exception unused2) {
            locale = Locale.getDefault();
        }
        jSONArray.put(C003303x.A09(locale.getLanguage(), "_", locale.getCountry()));
        jSONArray.put(deviceTimezone);
        jSONArray.put(carrierName);
        double d = OVRMediaServiceManager.SCREENSHOT_SHORTCUT_DELAY;
        try {
            windowManager = (WindowManager) context.getSystemService("window");
        } catch (Exception unused3) {
        }
        if (windowManager != null) {
            Display defaultDisplay = windowManager.getDefaultDisplay();
            DisplayMetrics displayMetrics = new DisplayMetrics();
            defaultDisplay.getMetrics(displayMetrics);
            i = displayMetrics.widthPixels;
            try {
                i2 = displayMetrics.heightPixels;
                try {
                    d = displayMetrics.density;
                } catch (Exception unused4) {
                }
            } catch (Exception unused5) {
            }
            jSONArray.put(i);
            jSONArray.put(i2);
            Object[] objArrA08 = AnonymousClass001.A08();
            objArrA08[0] = Double.valueOf(d);
            jSONArray.put(String.format("%.2f", objArrA08));
            jSONArray.put(refreshBestGuessNumberOfCPUCores());
            jSONArray.put(totalExternalStorageGB);
            jSONArray.put(availableExternalStorageGB);
            jSONObject.put("extinfo", jSONArray.toString());
        }
        i = 0;
        i2 = 0;
        jSONArray.put(i);
        jSONArray.put(i2);
        Object[] objArrA082 = AnonymousClass001.A08();
        objArrA082[0] = Double.valueOf(d);
        jSONArray.put(String.format("%.2f", objArrA082));
        jSONArray.put(refreshBestGuessNumberOfCPUCores());
        jSONArray.put(totalExternalStorageGB);
        jSONArray.put(availableExternalStorageGB);
        jSONObject.put("extinfo", jSONArray.toString());
    }

    public static String sha1hash(String str) {
        return hashWithAlgorithm("SHA-1", str.getBytes());
    }

    public static JSONArray tryGetJSONArrayFromResponse(JSONObject jSONObject, String str) {
        if (jSONObject != null) {
            return jSONObject.optJSONArray(str);
        }
        return null;
    }

    public static JSONObject tryGetJSONObjectFromResponse(JSONObject jSONObject, String str) {
        if (jSONObject != null) {
            return jSONObject.optJSONObject(str);
        }
        return null;
    }

    public static void writeStringMapToParcel(Parcel parcel, Map<String, String> map) {
        if (map == null) {
            parcel.writeInt(-1);
            return;
        }
        parcel.writeInt(map.size());
        Iterator itA0n = AnonymousClass000.A0n(map);
        while (itA0n.hasNext()) {
            Map.Entry entryA0p = AnonymousClass000.A0p(itA0n);
            parcel.writeString(AnonymousClass000.A0a(entryA0p));
            parcel.writeString(AnonymousClass001.A02(entryA0p));
        }
    }

    public static <T> List<T> asListNoNulls(T... tArr) {
        ArrayList arrayListA0j = AnonymousClass000.A0j();
        for (T t : tArr) {
            if (t != null) {
                arrayListA0j.add(t);
            }
        }
        return arrayListA0j;
    }

    public static JSONObject awaitGetGraphMeRequestWithCache(String str) {
        JSONObject profileInformation = ProfileInformationCache.getProfileInformation(str);
        if (profileInformation != null) {
            return profileInformation;
        }
        GraphResponse graphResponseExecuteAndWait = GraphRequest.executeAndWait(getGraphMeRequestWithCache(str));
        if (graphResponseExecuteAndWait.error != null) {
            return null;
        }
        return graphResponseExecuteAndWait.graphObject;
    }

    public static void clearCookiesForDomain(Context context, String str) {
        CookieSyncManager.createInstance(context).sync();
        CookieManager cookieManager = CookieManager.getInstance();
        String cookie = cookieManager.getCookie(str);
        if (cookie != null) {
            for (String str2 : cookie.split(";")) {
                String[] strArrSplit = str2.split("=");
                if (strArrSplit.length > 0) {
                    cookieManager.setCookie(str, C003303x.A02(strArrSplit[0].trim(), "=;expires=Sat, 1 Jan 2000 00:00:01 UTC;"));
                }
            }
            cookieManager.removeExpiredCookie();
        }
    }

    public static String coerceValueIfNullOrEmpty(String str, String str2) {
        return isNullOrEmpty(str) ? str2 : str;
    }

    public static Map<String, Object> convertJSONObjectToHashMap(JSONObject jSONObject) throws JSONException {
        HashMap mapA0l = AnonymousClass000.A0l();
        JSONArray jSONArrayNames = jSONObject.names();
        for (int i = 0; i < jSONArrayNames.length(); i++) {
            try {
                String string = jSONArrayNames.getString(i);
                Object objConvertJSONObjectToHashMap = jSONObject.get(string);
                if (objConvertJSONObjectToHashMap instanceof JSONObject) {
                    objConvertJSONObjectToHashMap = convertJSONObjectToHashMap((JSONObject) objConvertJSONObjectToHashMap);
                }
                mapA0l.put(string, objConvertJSONObjectToHashMap);
            } catch (JSONException unused) {
            }
        }
        return mapA0l;
    }

    public static void deleteDirectory(File file) {
        File[] fileArrListFiles;
        if (file.exists()) {
            if (file.isDirectory() && (fileArrListFiles = file.listFiles()) != null) {
                for (File file2 : fileArrListFiles) {
                    deleteDirectory(file2);
                }
            }
            file.delete();
        }
    }

    public static boolean externalStorageExists() {
        return "mounted".equals(Environment.getExternalStorageState());
    }

    public static JSONObject getAppSettingsQueryResponse(String str) {
        Bundle bundleA06 = AnonymousClass000.A06();
        bundleA06.putString("fields", TextUtils.join(",", APP_SETTING_FIELDS));
        GraphRequest graphRequestNewGraphPathRequest = GraphRequest.newGraphPathRequest(null, str, null);
        graphRequestNewGraphPathRequest.skipClientToken = true;
        graphRequestNewGraphPathRequest.parameters = bundleA06;
        return GraphRequest.executeAndWait(graphRequestNewGraphPathRequest).graphObject;
    }

    public static DialogFeatureConfig getDialogFeatureConfig(String str, String str2, String str3) {
        FetchedAppSettings fetchedAppSettings2;
        Map mapA0w;
        if (isNullOrEmpty(str2) || isNullOrEmpty(str3) || (fetchedAppSettings2 = fetchedAppSettings.get(str)) == null || (mapA0w = C08540qd.A0w(str2, fetchedAppSettings2.dialogConfigMap)) == null) {
            return null;
        }
        return (DialogFeatureConfig) mapA0w.get(str3);
    }

    public static GraphRequest getGraphMeRequestWithCache(String str) {
        Bundle bundleA06 = AnonymousClass000.A06();
        bundleA06.putString("fields", "id,name,first_name,middle_name,last_name,link");
        bundleA06.putString("access_token", str);
        return new GraphRequest(null, "me", bundleA06, HttpMethod.GET, null);
    }

    public static void getGraphMeRequestWithCacheAsync(final String str, final GraphMeRequestWithCacheCallback graphMeRequestWithCacheCallback) {
        JSONObject profileInformation = ProfileInformationCache.getProfileInformation(str);
        if (profileInformation != null) {
            graphMeRequestWithCacheCallback.onSuccess(profileInformation);
            return;
        }
        GraphRequest.Callback callback = new GraphRequest.Callback() { // from class: com.facebook.internal.Utility.2
            @Override // com.facebook.GraphRequest.Callback
            public void onCompleted(GraphResponse graphResponse) {
                FacebookRequestError facebookRequestError = graphResponse.error;
                if (facebookRequestError != null) {
                    graphMeRequestWithCacheCallback.onFailure(facebookRequestError.exception);
                } else {
                    ProfileInformationCache.putProfileInformation(str, graphResponse.graphObject);
                    graphMeRequestWithCacheCallback.onSuccess(graphResponse.graphObject);
                }
            }
        };
        GraphRequest graphMeRequestWithCache = getGraphMeRequestWithCache(str);
        graphMeRequestWithCache.setCallback(callback);
        graphMeRequestWithCache.executeAsync();
    }

    public static Method getMethodQuietly(String str, String str2, Class<?>... clsArr) {
        try {
            try {
                return Class.forName(str).getMethod(str2, clsArr);
            } catch (NoSuchMethodException unused) {
                return null;
            }
        } catch (ClassNotFoundException unused2) {
            return null;
        }
    }

    public static Object getStringPropertyAsJSON(JSONObject jSONObject, String str, String str2) throws JSONException {
        Object objOpt = jSONObject.opt(str);
        if (objOpt == null || (((objOpt instanceof String) && (objOpt = new JSONTokener((String) objOpt).nextValue()) == null) || (objOpt instanceof JSONObject) || (objOpt instanceof JSONArray))) {
            return objOpt;
        }
        if (str2 == null) {
            throw C08540qd.A0K("Got an unexpected non-JSON object.");
        }
        JSONObject jSONObjectA05 = AnonymousClass001.A05();
        jSONObjectA05.putOpt(str2, objOpt);
        return jSONObjectA05;
    }

    public static String hashBytes(MessageDigest messageDigest, byte[] bArr) {
        messageDigest.update(bArr);
        byte[] bArrDigest = messageDigest.digest();
        StringBuilder sbA0b = AnonymousClass000.A0b();
        for (byte b : bArrDigest) {
            sbA0b.append(Integer.toHexString((b >> 4) & 15));
            sbA0b.append(Integer.toHexString((b >> 0) & 15));
        }
        return sbA0b.toString();
    }

    public static String hashWithAlgorithm(String str, byte[] bArr) {
        try {
            return hashBytes(MessageDigest.getInstance(str), bArr);
        } catch (NoSuchAlgorithmException unused) {
            return null;
        }
    }

    public static Set<String> jsonArrayToSet(JSONArray jSONArray) throws JSONException {
        HashSet hashSetA03 = AnonymousClass001.A03();
        for (int i = 0; i < jSONArray.length(); i++) {
            hashSetA03.add(jSONArray.getString(i));
        }
        return hashSetA03;
    }

    public static List<String> jsonArrayToStringList(JSONArray jSONArray) throws JSONException {
        ArrayList arrayListA0j = AnonymousClass000.A0j();
        for (int i = 0; i < jSONArray.length(); i++) {
            arrayListA0j.add(jSONArray.getString(i));
        }
        return arrayListA0j;
    }

    public static Map<String, Map<String, DialogFeatureConfig>> parseDialogConfigurations(JSONObject jSONObject) {
        JSONArray jSONArrayOptJSONArray;
        HashMap mapA0l = AnonymousClass000.A0l();
        if (jSONObject != null && (jSONArrayOptJSONArray = jSONObject.optJSONArray("data")) != null) {
            for (int i = 0; i < jSONArrayOptJSONArray.length(); i++) {
                DialogFeatureConfig dialogConfig = DialogFeatureConfig.parseDialogConfig(jSONArrayOptJSONArray.optJSONObject(i));
                if (dialogConfig != null) {
                    String str = dialogConfig.dialogName;
                    Map mapA0l2 = (Map) mapA0l.get(str);
                    if (mapA0l2 == null) {
                        mapA0l2 = AnonymousClass000.A0l();
                        mapA0l.put(str, mapA0l2);
                    }
                    mapA0l2.put(dialogConfig.featureName, dialogConfig);
                }
            }
        }
        return mapA0l;
    }

    public static Bundle parseUrlQueryString(String str) throws UnsupportedEncodingException {
        String strDecode;
        String strDecode2;
        Bundle bundleA06 = AnonymousClass000.A06();
        if (!isNullOrEmpty(str)) {
            for (String str2 : str.split("&")) {
                String[] strArrSplit = str2.split("=");
                try {
                } catch (UnsupportedEncodingException e) {
                    logd(LOG_TAG, e);
                }
                if (strArrSplit.length == 2) {
                    strDecode = URLDecoder.decode(strArrSplit[0], "UTF-8");
                    strDecode2 = URLDecoder.decode(strArrSplit[1], "UTF-8");
                } else if (strArrSplit.length == 1) {
                    strDecode = URLDecoder.decode(strArrSplit[0], "UTF-8");
                    strDecode2 = "";
                }
                bundleA06.putString(strDecode, strDecode2);
            }
        }
        return bundleA06;
    }

    public static void putNonEmptyString(Bundle bundle, String str, String str2) {
        if (isNullOrEmpty(str2)) {
            return;
        }
        bundle.putString(str, str2);
    }

    public static Map<String, String> readStringMapFromParcel(Parcel parcel) {
        int i = parcel.readInt();
        if (i < 0) {
            return null;
        }
        HashMap mapA0l = AnonymousClass000.A0l();
        for (int i2 = 0; i2 < i; i2++) {
            C08530qc.A11(parcel, mapA0l);
        }
        return mapA0l;
    }

    public static void refreshAvailableExternalStorage() {
        try {
            if (externalStorageExists()) {
                StatFs statFs = new StatFs(Environment.getExternalStorageDirectory().getPath());
                availableExternalStorageGB = statFs.getAvailableBlocks() * statFs.getBlockSize();
            }
            availableExternalStorageGB = convertBytesToGB(availableExternalStorageGB);
        } catch (Exception unused) {
        }
    }

    public static void refreshTimezone() {
        try {
            TimeZone timeZone = TimeZone.getDefault();
            deviceTimezone = timeZone.getDisplayName(timeZone.inDaylightTime(new Date()), 0);
        } catch (Exception unused) {
        }
    }

    public static void refreshTotalExternalStorage() {
        try {
            if (externalStorageExists()) {
                StatFs statFs = new StatFs(Environment.getExternalStorageDirectory().getPath());
                totalExternalStorageGB = statFs.getBlockCount() * statFs.getBlockSize();
            }
            totalExternalStorageGB = convertBytesToGB(totalExternalStorageGB);
        } catch (Exception unused) {
        }
    }

    public static boolean stringsEqualOrEmpty(String str, String str2) {
        boolean zIsEmpty = TextUtils.isEmpty(str);
        boolean zIsEmpty2 = TextUtils.isEmpty(str2);
        if (zIsEmpty) {
            if (zIsEmpty2) {
                return true;
            }
        } else if (!zIsEmpty2) {
            return str.equals(str2);
        }
        return false;
    }

    public static <T> Collection<T> unmodifiableCollection(T... tArr) {
        return Collections.unmodifiableCollection(Arrays.asList(tArr));
    }

    public static void clearCaches(Context context) {
        ImageDownloader.clearCache(context);
    }

    public static Method getMethodQuietly(Class<?> cls, String str, Class<?>... clsArr) {
        try {
            return cls.getMethod(str, clsArr);
        } catch (NoSuchMethodException unused) {
            return null;
        }
    }

    public static String hashWithAlgorithm(String str, String str2) {
        return hashWithAlgorithm(str, str2.getBytes());
    }

    public static <T> boolean isNullOrEmpty(Collection<T> collection) {
        if (collection != null && collection.size() != 0) {
            return false;
        }
        return true;
    }

    public static String sha1hash(byte[] bArr) {
        return hashWithAlgorithm("SHA-1", bArr);
    }

    public static void logd(String str, String str2, Throwable th) {
    }

    public static void logd(String str, String str2) {
    }
}
