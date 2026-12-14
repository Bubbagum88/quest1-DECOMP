package com.facebook.msys.mci;

import X.AnonymousClass000;
import X.AnonymousClass003;
import X.C0RV;
import X.C0S3;
import X.C0Sc;
import android.content.Context;
import android.content.SharedPreferences;
import com.facebook.common.stringformat.StringFormatUtil;
import com.oculus.deviceconfigclient.shared.Constants;
import java.util.Iterator;
import java.util.Map;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes.dex */
public class AuthDataStorage {
    public static final String SHARED_PREFERENCES_FILE_NAME = "msys-auth-data";
    public static final String TAG = "AuthDataStorage";
    public static volatile boolean sInitialized;
    public static volatile C0RV sObjectSerializer;
    public static volatile SharedPreferences sSharedPreferences;

    public static native void nativeInitialize();

    public static void assertInitialized() {
        if (!sInitialized) {
            throw AnonymousClass003.A0P("Settings have not been initialized yet. Call initialize() first");
        }
    }

    /* JADX WARN: Type inference failed for: r0v6, types: [X.0RV] */
    public static synchronized boolean initialize(Context context) {
        synchronized (AuthDataStorage.class) {
            android.os.Trace.beginSection("AuthDataStorage.initialize");
            try {
                if (sInitialized) {
                    return false;
                }
                sSharedPreferences = context.getSharedPreferences(SHARED_PREFERENCES_FILE_NAME, 0);
                sObjectSerializer = new Object() { // from class: X.0RV
                };
                nativeInitialize();
                sInitialized = true;
                return true;
            } finally {
                android.os.Trace.endSection();
            }
        }
    }

    public static synchronized boolean setInitializedForTestingOnly(boolean z) {
        boolean z2;
        synchronized (AuthDataStorage.class) {
            z2 = sInitialized;
            sInitialized = z;
        }
        return z2;
    }

    public static synchronized C0RV setObjectSerializerForTestingOnly(C0RV c0rv) {
        C0RV c0rv2;
        synchronized (AuthDataStorage.class) {
            c0rv2 = sObjectSerializer;
            sObjectSerializer = c0rv;
        }
        return c0rv2;
    }

    static {
        C0Sc.A00();
    }

    public static boolean entryBelongsToUser(String str, String str2) {
        return str.startsWith(str2);
    }

    public static Object getFromRawKey(String str) {
        assertInitialized();
        String string = sSharedPreferences.getString(str, null);
        try {
            if (string == null) {
                return null;
            }
            try {
                JSONObject jSONObject = new JSONObject(string);
                String string2 = jSONObject.getString("type");
                if (string2.equals(StringFormatUtil.NULL_STRING)) {
                    return null;
                }
                if (string2.equals(Constants.DOUBLE_TYPE_JSON_VALUE)) {
                    String string3 = jSONObject.getString("value");
                    try {
                        return Double.valueOf(Double.parseDouble(string3));
                    } catch (NumberFormatException unused) {
                        throw new JSONException(AnonymousClass000.A0k(string3, AnonymousClass000.A0n("Could not parse double ")));
                    }
                }
                if (string2.equals("float")) {
                    String string4 = jSONObject.getString("value");
                    try {
                        return Float.valueOf(Float.parseFloat(string4));
                    } catch (NumberFormatException unused2) {
                        throw new JSONException(AnonymousClass000.A0k(string4, AnonymousClass000.A0n("Could not parse float ")));
                    }
                }
                if (string2.equals("int")) {
                    String string5 = jSONObject.getString("value");
                    try {
                        return Integer.valueOf(Integer.parseInt(string5));
                    } catch (NumberFormatException unused3) {
                        throw new JSONException(AnonymousClass000.A0k(string5, AnonymousClass000.A0n("Could not parse int ")));
                    }
                }
                if (string2.equals(Constants.LONG_TYPE_JSON_VALUE)) {
                    String string6 = jSONObject.getString("value");
                    try {
                        return Long.valueOf(Long.parseLong(string6));
                    } catch (NumberFormatException unused4) {
                        throw new JSONException(AnonymousClass000.A0k(string6, AnonymousClass000.A0n("Could not parse long ")));
                    }
                }
                if (string2.equals(Constants.STRING_TYPE_JSON_VALUE)) {
                    return jSONObject.getString("value");
                }
                throw new JSONException(AnonymousClass000.A0k(string2, AnonymousClass000.A0n("Unsupported type of object: ")));
            } catch (JSONException e) {
                throw new C0S3(e);
            }
        } catch (C0S3 e2) {
            android.util.Log.e(TAG, AnonymousClass000.A0k(str, AnonymousClass000.A0n("Error deserializing object for key ")), e2);
            return null;
        }
    }

    public static boolean isMCPEnabledForAuthDataStorage() {
        return false;
    }

    public static void resetFromFacebookUserId(String str) {
        assertInitialized();
        Map<String, ?> all = sSharedPreferences.getAll();
        SharedPreferences.Editor edit = sSharedPreferences.edit();
        Iterator A12 = AnonymousClass000.A12(all);
        while (A12.hasNext()) {
            Map.Entry A17 = AnonymousClass000.A17(A12);
            if (AnonymousClass003.A0T(A17).startsWith(str)) {
                edit.remove(AnonymousClass003.A0T(A17));
            }
        }
        edit.commit();
    }

    public static void setWithRawKey(String str, Object obj) {
        assertInitialized();
        try {
            SharedPreferences.Editor edit = sSharedPreferences.edit();
            JSONObject jSONObject = new JSONObject();
            try {
                if (obj == null) {
                    jSONObject.put("type", StringFormatUtil.NULL_STRING);
                } else if (obj instanceof Double) {
                    jSONObject.put("type", Constants.DOUBLE_TYPE_JSON_VALUE);
                    jSONObject.put("value", obj.toString());
                } else if (obj instanceof Float) {
                    jSONObject.put("type", "float");
                    jSONObject.put("value", obj.toString());
                } else if (obj instanceof Integer) {
                    jSONObject.put("type", "int");
                    jSONObject.put("value", obj.toString());
                } else if (obj instanceof Long) {
                    jSONObject.put("type", Constants.LONG_TYPE_JSON_VALUE);
                    jSONObject.put("value", obj.toString());
                } else {
                    if (!(obj instanceof String)) {
                        throw new C0S3(AnonymousClass000.A0k(AnonymousClass000.A0i(obj), AnonymousClass000.A0n("Unsupported type of object: ")));
                    }
                    jSONObject.put("type", Constants.STRING_TYPE_JSON_VALUE);
                    jSONObject.put("value", obj.toString());
                }
                edit.putString(str, jSONObject.toString()).commit();
            } catch (JSONException e) {
                throw new C0S3(e);
            }
        } catch (C0S3 e2) {
            android.util.Log.e(TAG, AnonymousClass000.A0k(str, AnonymousClass000.A0n("Error serializing object for key ")), e2);
        }
    }
}
