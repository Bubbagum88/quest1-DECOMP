package com.facebook.msys.mci;

import android.content.SharedPreferences;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.oculus.deviceconfigclient.shared.Constants;
import java.util.Iterator;
import java.util.Map;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;
import kotlin.AnonymousClass001;
import kotlin.AnonymousClass002;
import kotlin.C03K;
import kotlin.C07811ga;
import kotlin.C08191ne;
import kotlin.C1Gd;
import kotlin.C1Ge;
import kotlin.C1Ql;
import org.json.JSONException;
import org.json.JSONObject;

@DoNotStrip
@ThreadSafe
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class AuthDataStorage {
    public static volatile boolean sInitialized;
    public static volatile C07811ga sObjectSerializer;
    public static volatile SharedPreferences sSharedPreferences;

    @DoNotStrip
    public static native void nativeInitialize();

    @DoNotStrip
    @Nullable
    public static Object getFromRawKey(String str) {
        if (!sInitialized) {
            throw AnonymousClass002.A05("Settings have not been initialized yet. Call initialize() first");
        }
        String string = sSharedPreferences.getString(str, null);
        try {
            if (string == null) {
                return null;
            }
            try {
                JSONObject A0t = C1Ge.A0t(string);
                String string2 = A0t.getString("type");
                if (string2.equals("null")) {
                    return null;
                }
                if (string2.equals(Constants.DOUBLE_TYPE_JSON_VALUE)) {
                    String string3 = A0t.getString("value");
                    try {
                        return Double.valueOf(Double.parseDouble(string3));
                    } catch (NumberFormatException unused) {
                        throw new JSONException(C03K.A05("Could not parse double ", string3));
                    }
                }
                if (string2.equals("float")) {
                    String string4 = A0t.getString("value");
                    try {
                        return Float.valueOf(Float.parseFloat(string4));
                    } catch (NumberFormatException unused2) {
                        throw new JSONException(C03K.A05("Could not parse float ", string4));
                    }
                }
                if (string2.equals("int")) {
                    String string5 = A0t.getString("value");
                    try {
                        return Integer.valueOf(Integer.parseInt(string5));
                    } catch (NumberFormatException unused3) {
                        throw new JSONException(C03K.A05("Could not parse int ", string5));
                    }
                }
                if (string2.equals(Constants.LONG_TYPE_JSON_VALUE)) {
                    String string6 = A0t.getString("value");
                    try {
                        return C1Gd.A0d(string6);
                    } catch (NumberFormatException unused4) {
                        throw new JSONException(C03K.A05("Could not parse long ", string6));
                    }
                }
                if (string2.equals(Constants.STRING_TYPE_JSON_VALUE)) {
                    return A0t.getString("value");
                }
                throw new JSONException(C03K.A05("Unsupported type of object: ", string2));
            } catch (JSONException e) {
                throw new C08191ne(e);
            }
        } catch (C08191ne e2) {
            C03K.A0K("Error deserializing object for key ", str, e2, "AuthDataStorage");
            return null;
        }
    }

    @DoNotStrip
    public static boolean isMCPEnabledForAuthDataStorage() {
        return false;
    }

    @DoNotStrip
    public static void resetFromFacebookUserId(String str) {
        if (!sInitialized) {
            throw AnonymousClass002.A05("Settings have not been initialized yet. Call initialize() first");
        }
        Map<String, ?> all = sSharedPreferences.getAll();
        SharedPreferences.Editor edit = sSharedPreferences.edit();
        Iterator A0t = AnonymousClass001.A0t(all);
        while (A0t.hasNext()) {
            Map.Entry A0w = AnonymousClass001.A0w(A0t);
            if (AnonymousClass001.A0f(A0w).startsWith(str)) {
                edit.remove(AnonymousClass001.A0f(A0w));
            }
        }
        edit.commit();
    }

    @DoNotStrip
    public static void setWithRawKey(String str, @Nullable Object obj) {
        if (!sInitialized) {
            throw AnonymousClass002.A05("Settings have not been initialized yet. Call initialize() first");
        }
        try {
            SharedPreferences.Editor edit = sSharedPreferences.edit();
            JSONObject A11 = C1Gd.A11();
            try {
                if (obj == null) {
                    A11.put("type", "null");
                } else if (obj instanceof Double) {
                    A11.put("type", Constants.DOUBLE_TYPE_JSON_VALUE);
                    A11.put("value", obj.toString());
                } else if (obj instanceof Float) {
                    A11.put("type", "float");
                    A11.put("value", obj.toString());
                } else if (obj instanceof Integer) {
                    A11.put("type", "int");
                    A11.put("value", obj.toString());
                } else if (obj instanceof Long) {
                    A11.put("type", Constants.LONG_TYPE_JSON_VALUE);
                    A11.put("value", obj.toString());
                } else {
                    if (!(obj instanceof String)) {
                        throw new C08191ne(C03K.A05("Unsupported type of object: ", AnonymousClass001.A0U(obj)));
                    }
                    A11.put("type", Constants.STRING_TYPE_JSON_VALUE);
                    A11.put("value", obj.toString());
                }
                edit.putString(str, A11.toString()).commit();
            } catch (JSONException e) {
                throw new C08191ne(e);
            }
        } catch (C08191ne e2) {
            android.util.Log.e("AuthDataStorage", C03K.A05("Error serializing object for key ", str), e2);
        }
    }

    static {
        C1Ql.A00();
    }
}
