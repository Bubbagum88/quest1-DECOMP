package com.facebook;

import android.content.Context;
import android.content.SharedPreferences;
import android.os.Bundle;
import com.facebook.internal.Logger;
import com.facebook.internal.Utility;
import com.facebook.internal.Validate;
import java.util.ArrayList;
import java.util.Collection;
import java.util.Date;
import java.util.HashSet;
import java.util.Iterator;
import java.util.List;
import java.util.Set;
import kotlin.AnonymousClass000;
import kotlin.AnonymousClass001;
import kotlin.C08530qc;
import kotlin.C08540qd;
import org.json.JSONArray;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes2.dex */
public final class LegacyTokenHelper {
    public static final String APPLICATION_ID_KEY = "com.facebook.TokenCachingStrategy.ApplicationId";
    public static final String DECLINED_PERMISSIONS_KEY = "com.facebook.TokenCachingStrategy.DeclinedPermissions";
    public static final String DEFAULT_CACHE_KEY = "com.facebook.SharedPreferencesTokenCachingStrategy.DEFAULT_KEY";
    public static final String EXPIRATION_DATE_KEY = "com.facebook.TokenCachingStrategy.ExpirationDate";
    public static final long INVALID_BUNDLE_MILLISECONDS = Long.MIN_VALUE;
    public static final String IS_SSO_KEY = "com.facebook.TokenCachingStrategy.IsSSO";
    public static final String JSON_VALUE = "value";
    public static final String JSON_VALUE_ENUM_TYPE = "enumType";
    public static final String JSON_VALUE_TYPE = "valueType";
    public static final String LAST_REFRESH_DATE_KEY = "com.facebook.TokenCachingStrategy.LastRefreshDate";
    public static final String PERMISSIONS_KEY = "com.facebook.TokenCachingStrategy.Permissions";
    public static final String TAG = "LegacyTokenHelper";
    public static final String TOKEN_KEY = "com.facebook.TokenCachingStrategy.Token";
    public static final String TOKEN_SOURCE_KEY = "com.facebook.TokenCachingStrategy.AccessTokenSource";
    public static final String TYPE_BOOLEAN = "bool";
    public static final String TYPE_BOOLEAN_ARRAY = "bool[]";
    public static final String TYPE_BYTE = "byte";
    public static final String TYPE_BYTE_ARRAY = "byte[]";
    public static final String TYPE_CHAR = "char";
    public static final String TYPE_CHAR_ARRAY = "char[]";
    public static final String TYPE_DOUBLE = "double";
    public static final String TYPE_DOUBLE_ARRAY = "double[]";
    public static final String TYPE_ENUM = "enum";
    public static final String TYPE_FLOAT = "float";
    public static final String TYPE_FLOAT_ARRAY = "float[]";
    public static final String TYPE_INTEGER = "int";
    public static final String TYPE_INTEGER_ARRAY = "int[]";
    public static final String TYPE_LONG = "long";
    public static final String TYPE_LONG_ARRAY = "long[]";
    public static final String TYPE_SHORT = "short";
    public static final String TYPE_SHORT_ARRAY = "short[]";
    public static final String TYPE_STRING = "string";
    public static final String TYPE_STRING_LIST = "stringList";
    public SharedPreferences cache;
    public String cacheKey;

    public static Date getDate(Bundle bundle, String str) {
        if (bundle == null) {
            return null;
        }
        long j = bundle.getLong(str, Long.MIN_VALUE);
        if (j != Long.MIN_VALUE) {
            return new Date(j);
        }
        return null;
    }

    public static boolean hasTokenInformation(Bundle bundle) {
        String string;
        return (bundle == null || (string = bundle.getString(TOKEN_KEY)) == null || string.length() == 0 || bundle.getLong(EXPIRATION_DATE_KEY, 0L) == 0) ? false : true;
    }

    /* JADX WARN: Multi-variable type inference failed */
    private void deserializeKey(String str, Bundle bundle) throws JSONException {
        JSONObject jSONObjectA12 = C08540qd.A12(this.cache.getString(str, "{}"));
        String string = jSONObjectA12.getString(JSON_VALUE_TYPE);
        if (string.equals(TYPE_BOOLEAN)) {
            bundle.putBoolean(str, jSONObjectA12.getBoolean("value"));
            return;
        }
        int i = 0;
        if (string.equals(TYPE_BOOLEAN_ARRAY)) {
            JSONArray jSONArray = jSONObjectA12.getJSONArray("value");
            int length = jSONArray.length();
            boolean[] zArr = new boolean[length];
            while (i < length) {
                zArr[i] = jSONArray.getBoolean(i);
                i++;
            }
            bundle.putBooleanArray(str, zArr);
            return;
        }
        if (string.equals(TYPE_BYTE)) {
            bundle.putByte(str, (byte) jSONObjectA12.getInt("value"));
            return;
        }
        if (string.equals(TYPE_BYTE_ARRAY)) {
            JSONArray jSONArray2 = jSONObjectA12.getJSONArray("value");
            int length2 = jSONArray2.length();
            byte[] bArr = new byte[length2];
            while (i < length2) {
                bArr[i] = (byte) jSONArray2.getInt(i);
                i++;
            }
            bundle.putByteArray(str, bArr);
            return;
        }
        if (string.equals(TYPE_SHORT)) {
            bundle.putShort(str, (short) jSONObjectA12.getInt("value"));
            return;
        }
        if (string.equals(TYPE_SHORT_ARRAY)) {
            JSONArray jSONArray3 = jSONObjectA12.getJSONArray("value");
            int length3 = jSONArray3.length();
            short[] sArr = new short[length3];
            while (i < length3) {
                sArr[i] = (short) jSONArray3.getInt(i);
                i++;
            }
            bundle.putShortArray(str, sArr);
            return;
        }
        if (string.equals(TYPE_INTEGER)) {
            bundle.putInt(str, jSONObjectA12.getInt("value"));
            return;
        }
        if (string.equals(TYPE_INTEGER_ARRAY)) {
            JSONArray jSONArray4 = jSONObjectA12.getJSONArray("value");
            int length4 = jSONArray4.length();
            int[] iArr = new int[length4];
            while (i < length4) {
                iArr[i] = jSONArray4.getInt(i);
                i++;
            }
            bundle.putIntArray(str, iArr);
            return;
        }
        if (string.equals("long")) {
            bundle.putLong(str, jSONObjectA12.getLong("value"));
            return;
        }
        if (string.equals(TYPE_LONG_ARRAY)) {
            JSONArray jSONArray5 = jSONObjectA12.getJSONArray("value");
            int length5 = jSONArray5.length();
            long[] jArr = new long[length5];
            while (i < length5) {
                jArr[i] = jSONArray5.getLong(i);
                i++;
            }
            bundle.putLongArray(str, jArr);
            return;
        }
        if (string.equals(TYPE_FLOAT)) {
            bundle.putFloat(str, (float) jSONObjectA12.getDouble("value"));
            return;
        }
        if (string.equals(TYPE_FLOAT_ARRAY)) {
            JSONArray jSONArray6 = jSONObjectA12.getJSONArray("value");
            int length6 = jSONArray6.length();
            float[] fArr = new float[length6];
            while (i < length6) {
                fArr[i] = (float) jSONArray6.getDouble(i);
                i++;
            }
            bundle.putFloatArray(str, fArr);
            return;
        }
        if (string.equals("double")) {
            bundle.putDouble(str, jSONObjectA12.getDouble("value"));
            return;
        }
        if (string.equals(TYPE_DOUBLE_ARRAY)) {
            JSONArray jSONArray7 = jSONObjectA12.getJSONArray("value");
            int length7 = jSONArray7.length();
            double[] dArr = new double[length7];
            while (i < length7) {
                dArr[i] = jSONArray7.getDouble(i);
                i++;
            }
            bundle.putDoubleArray(str, dArr);
            return;
        }
        if (string.equals(TYPE_CHAR)) {
            String string2 = jSONObjectA12.getString("value");
            if (string2 == null || string2.length() != 1) {
                return;
            }
            bundle.putChar(str, string2.charAt(0));
            return;
        }
        if (string.equals(TYPE_CHAR_ARRAY)) {
            JSONArray jSONArray8 = jSONObjectA12.getJSONArray("value");
            int length8 = jSONArray8.length();
            char[] cArr = new char[length8];
            for (int i2 = 0; i2 < length8; i2++) {
                String string3 = jSONArray8.getString(i2);
                if (string3 != null && string3.length() == 1) {
                    cArr[i2] = string3.charAt(0);
                }
            }
            bundle.putCharArray(str, cArr);
            return;
        }
        if (string.equals("string")) {
            bundle.putString(str, jSONObjectA12.getString("value"));
            return;
        }
        if (!string.equals(TYPE_STRING_LIST)) {
            if (string.equals(TYPE_ENUM)) {
                try {
                    bundle.putSerializable(str, Enum.valueOf(Class.forName(jSONObjectA12.getString(JSON_VALUE_ENUM_TYPE)), jSONObjectA12.getString("value")));
                    return;
                } catch (ClassNotFoundException | IllegalArgumentException unused) {
                    return;
                }
            }
            return;
        }
        JSONArray jSONArray9 = jSONObjectA12.getJSONArray("value");
        int length9 = jSONArray9.length();
        ArrayList arrayListA0k = AnonymousClass000.A0k(length9);
        while (i < length9) {
            Object obj = jSONArray9.get(i);
            if (obj == JSONObject.NULL) {
                obj = null;
            }
            arrayListA0k.add(i, obj);
            i++;
        }
        bundle.putStringArrayList(str, arrayListA0k);
    }

    public void clear() {
        C08540qd.A19(this.cache);
    }

    public LegacyTokenHelper(Context context, String str) {
        Validate.notNull(context, "context");
        this.cacheKey = Utility.isNullOrEmpty(str) ? DEFAULT_CACHE_KEY : str;
        Context applicationContext = context.getApplicationContext();
        this.cache = (applicationContext != null ? applicationContext : context).getSharedPreferences(this.cacheKey, 0);
    }

    public static String getApplicationId(Bundle bundle) {
        C08540qd.A1I(bundle);
        return bundle.getString(APPLICATION_ID_KEY);
    }

    public static Date getExpirationDate(Bundle bundle) {
        C08540qd.A1I(bundle);
        return getDate(bundle, EXPIRATION_DATE_KEY);
    }

    public static long getExpirationMilliseconds(Bundle bundle) {
        C08540qd.A1I(bundle);
        return bundle.getLong(EXPIRATION_DATE_KEY);
    }

    public static Date getLastRefreshDate(Bundle bundle) {
        C08540qd.A1I(bundle);
        return getDate(bundle, LAST_REFRESH_DATE_KEY);
    }

    public static long getLastRefreshMilliseconds(Bundle bundle) {
        C08540qd.A1I(bundle);
        return bundle.getLong(LAST_REFRESH_DATE_KEY);
    }

    public static Set<String> getPermissions(Bundle bundle) {
        C08540qd.A1I(bundle);
        ArrayList<String> stringArrayList = bundle.getStringArrayList(PERMISSIONS_KEY);
        if (stringArrayList == null) {
            return null;
        }
        return new HashSet(stringArrayList);
    }

    public static AccessTokenSource getSource(Bundle bundle) {
        C08540qd.A1I(bundle);
        return bundle.containsKey(TOKEN_SOURCE_KEY) ? (AccessTokenSource) bundle.getSerializable(TOKEN_SOURCE_KEY) : bundle.getBoolean(IS_SSO_KEY) ? AccessTokenSource.FACEBOOK_APPLICATION_WEB : AccessTokenSource.WEB_VIEW;
    }

    public static String getToken(Bundle bundle) {
        C08540qd.A1I(bundle);
        return bundle.getString(TOKEN_KEY);
    }

    public static void putApplicationId(Bundle bundle, String str) {
        C08540qd.A1I(bundle);
        bundle.putString(APPLICATION_ID_KEY, str);
    }

    public static void putDate(Bundle bundle, String str, Date date) {
        bundle.putLong(str, date.getTime());
    }

    public static void putDeclinedPermissions(Bundle bundle, Collection<String> collection) {
        C08540qd.A1I(bundle);
        Validate.notNull(collection, "value");
        bundle.putStringArrayList(DECLINED_PERMISSIONS_KEY, C08540qd.A0p(collection));
    }

    public static void putExpirationDate(Bundle bundle, Date date) {
        C08540qd.A1I(bundle);
        Validate.notNull(date, "value");
        putDate(bundle, EXPIRATION_DATE_KEY, date);
    }

    public static void putExpirationMilliseconds(Bundle bundle, long j) {
        C08540qd.A1I(bundle);
        bundle.putLong(EXPIRATION_DATE_KEY, j);
    }

    public static void putLastRefreshDate(Bundle bundle, Date date) {
        C08540qd.A1I(bundle);
        Validate.notNull(date, "value");
        putDate(bundle, LAST_REFRESH_DATE_KEY, date);
    }

    public static void putLastRefreshMilliseconds(Bundle bundle, long j) {
        C08540qd.A1I(bundle);
        bundle.putLong(LAST_REFRESH_DATE_KEY, j);
    }

    public static void putPermissions(Bundle bundle, Collection<String> collection) {
        C08540qd.A1I(bundle);
        Validate.notNull(collection, "value");
        bundle.putStringArrayList(PERMISSIONS_KEY, C08540qd.A0p(collection));
    }

    public static void putSource(Bundle bundle, AccessTokenSource accessTokenSource) {
        C08540qd.A1I(bundle);
        bundle.putSerializable(TOKEN_SOURCE_KEY, accessTokenSource);
    }

    public static void putToken(Bundle bundle, String str) {
        C08540qd.A1I(bundle);
        Validate.notNull(str, "value");
        bundle.putString(TOKEN_KEY, str);
    }

    private void serializeKey(String str, Bundle bundle, SharedPreferences.Editor editor) throws JSONException {
        String str2;
        Object obj = bundle.get(str);
        if (obj != null) {
            JSONObject jSONObjectA05 = AnonymousClass001.A05();
            JSONArray jSONArray = null;
            if (obj instanceof Byte) {
                jSONObjectA05.put("value", ((Byte) obj).intValue());
                str2 = TYPE_BYTE;
            } else if (obj instanceof Short) {
                jSONObjectA05.put("value", ((Short) obj).intValue());
                str2 = TYPE_SHORT;
            } else if (obj instanceof Integer) {
                jSONObjectA05.put("value", C08530qc.A01(obj));
                str2 = TYPE_INTEGER;
            } else if (obj instanceof Long) {
                jSONObjectA05.put("value", C08540qd.A0A(obj));
                str2 = "long";
            } else if (obj instanceof Float) {
                jSONObjectA05.put("value", ((Float) obj).doubleValue());
                str2 = TYPE_FLOAT;
            } else if (obj instanceof Double) {
                jSONObjectA05.put("value", ((Double) obj).doubleValue());
                str2 = "double";
            } else if (obj instanceof Boolean) {
                jSONObjectA05.put("value", AnonymousClass000.A1X(obj));
                str2 = TYPE_BOOLEAN;
            } else if (obj instanceof Character) {
                jSONObjectA05.put("value", obj.toString());
                str2 = TYPE_CHAR;
            } else if (obj instanceof String) {
                jSONObjectA05.put("value", obj);
                str2 = "string";
            } else if (obj instanceof Enum) {
                jSONObjectA05.put("value", obj.toString());
                jSONObjectA05.put(JSON_VALUE_ENUM_TYPE, AnonymousClass000.A0Q(obj));
                str2 = TYPE_ENUM;
            } else {
                jSONArray = new JSONArray();
                int i = 0;
                if (obj instanceof byte[]) {
                    byte[] bArr = (byte[]) obj;
                    int length = bArr.length;
                    while (i < length) {
                        jSONArray.put((int) bArr[i]);
                        i++;
                    }
                    str2 = TYPE_BYTE_ARRAY;
                } else if (obj instanceof short[]) {
                    short[] sArr = (short[]) obj;
                    int length2 = sArr.length;
                    while (i < length2) {
                        jSONArray.put((int) sArr[i]);
                        i++;
                    }
                    str2 = TYPE_SHORT_ARRAY;
                } else if (obj instanceof int[]) {
                    int[] iArr = (int[]) obj;
                    int length3 = iArr.length;
                    while (i < length3) {
                        jSONArray.put(iArr[i]);
                        i++;
                    }
                    str2 = TYPE_INTEGER_ARRAY;
                } else if (obj instanceof long[]) {
                    long[] jArr = (long[]) obj;
                    int length4 = jArr.length;
                    while (i < length4) {
                        jSONArray.put(jArr[i]);
                        i++;
                    }
                    str2 = TYPE_LONG_ARRAY;
                } else if (obj instanceof float[]) {
                    int length5 = ((float[]) obj).length;
                    while (i < length5) {
                        jSONArray.put(r5[i]);
                        i++;
                    }
                    str2 = TYPE_FLOAT_ARRAY;
                } else if (obj instanceof double[]) {
                    double[] dArr = (double[]) obj;
                    int length6 = dArr.length;
                    while (i < length6) {
                        jSONArray.put(dArr[i]);
                        i++;
                    }
                    str2 = TYPE_DOUBLE_ARRAY;
                } else if (obj instanceof boolean[]) {
                    boolean[] zArr = (boolean[]) obj;
                    int length7 = zArr.length;
                    while (i < length7) {
                        jSONArray.put(zArr[i]);
                        i++;
                    }
                    str2 = TYPE_BOOLEAN_ARRAY;
                } else if (obj instanceof char[]) {
                    char[] cArr = (char[]) obj;
                    int length8 = cArr.length;
                    while (i < length8) {
                        jSONArray.put(String.valueOf(cArr[i]));
                        i++;
                    }
                    str2 = TYPE_CHAR_ARRAY;
                } else {
                    if (!(obj instanceof List)) {
                        return;
                    }
                    for (Object obj2 : (List) obj) {
                        if (obj2 == null) {
                            obj2 = JSONObject.NULL;
                        }
                        jSONArray.put(obj2);
                    }
                    str2 = TYPE_STRING_LIST;
                }
            }
            jSONObjectA05.put(JSON_VALUE_TYPE, str2);
            if (jSONArray != null) {
                jSONObjectA05.putOpt("value", jSONArray);
            }
            editor.putString(str, jSONObjectA05.toString());
        }
    }

    public Bundle load() {
        Bundle bundleA06 = AnonymousClass000.A06();
        Iterator itA0r = C08530qc.A0r(this.cache.getAll());
        while (itA0r.hasNext()) {
            String strA0Z = AnonymousClass000.A0Z(itA0r);
            try {
                deserializeKey(strA0Z, bundleA06);
            } catch (JSONException e) {
                LoggingBehavior loggingBehavior = LoggingBehavior.CACHE;
                String str = TAG;
                StringBuilder sbA0f = AnonymousClass000.A0f("Error reading cached value for key: '");
                sbA0f.append(strA0Z);
                Logger.log(loggingBehavior, 5, str, AnonymousClass000.A0R(e, "' -- ", sbA0f));
                return null;
            }
        }
        return bundleA06;
    }

    public void save(Bundle bundle) {
        C08540qd.A1I(bundle);
        SharedPreferences.Editor editorEdit = this.cache.edit();
        Iterator<String> it = bundle.keySet().iterator();
        while (it.hasNext()) {
            String strA0Z = AnonymousClass000.A0Z(it);
            try {
                serializeKey(strA0Z, bundle, editorEdit);
            } catch (JSONException e) {
                LoggingBehavior loggingBehavior = LoggingBehavior.CACHE;
                String str = TAG;
                StringBuilder sbA0f = AnonymousClass000.A0f("Error processing value for key: '");
                sbA0f.append(strA0Z);
                Logger.log(loggingBehavior, 5, str, AnonymousClass000.A0R(e, "' -- ", sbA0f));
                return;
            }
        }
        editorEdit.apply();
    }

    public LegacyTokenHelper(Context context) {
        this(context, null);
    }
}
