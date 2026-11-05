package com.oculus.auth.api;

import android.os.Bundle;
import com.google.common.base.Function;
import com.google.common.base.Verify;
import com.google.gson.annotations.Expose;
import com.google.gson.annotations.SerializedName;
import com.oculus.auth.service.contract.ServiceContract;
import com.oculus.http.core.base.ApiError;
import javax.annotation.Nullable;
import kotlin.AnonymousClass000;
import kotlin.C08530qc;
import kotlin.C08540qd;
import kotlin.C09V;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes2.dex */
public class FBLoginResponse {

    @SerializedName("access_token")
    @Nullable
    public String accessToken;

    @Nullable
    @Expose
    public ApiError.FBApiErrorResponse.Error error;

    @Nullable
    public String identifier;

    @SerializedName("machine_id")
    @Nullable
    public String machineId;

    @Nullable
    public String secret;

    @SerializedName("session_key")
    @Nullable
    public String sessionKey;

    @Nullable
    public String uid;

    @Nullable
    public static JSONObject errorDataToJson(ApiError.FBApiErrorResponse.Error error) {
        C09V c09v = error.error_data;
        JSONObject jSONObjectA12 = null;
        if (c09v == null) {
            return null;
        }
        try {
            jSONObjectA12 = C08540qd.A12(c09v.toString());
            return jSONObjectA12;
        } catch (JSONException unused) {
            return jSONObjectA12;
        }
    }

    public static Bundle getErrorResultBundle(ApiError.FBApiErrorResponse.Error error, Function<Integer, Integer> function) throws JSONException {
        String string;
        String string2;
        String string3;
        String string4;
        String string5;
        String string6;
        String string7;
        String string8;
        JSONObject jSONObject;
        Bundle bundleA06 = AnonymousClass000.A06();
        int i = error.code;
        if (i != 0) {
            Integer numApply = function.apply(Integer.valueOf(i));
            Verify.verifyNotNull(numApply);
            bundleA06.putInt("error_code", C08530qc.A01(numApply));
        }
        String str = error.message;
        if (str != null) {
            bundleA06.putString("error_message", str);
        }
        int i2 = error.error_subcode;
        if (i2 != 0) {
            bundleA06.putInt("error_subcode", i2);
        }
        String str2 = error.error_user_title;
        if (str2 != null) {
            bundleA06.putString("error_title", str2);
        }
        String str3 = error.error_user_msg;
        if (str3 != null) {
            bundleA06.putString(ServiceContract.EXTRA_ERROR_USER_MESSAGE, str3);
        }
        JSONObject jSONObjectErrorDataToJson = errorDataToJson(error);
        if (jSONObjectErrorDataToJson != null) {
            try {
                string = jSONObjectErrorDataToJson.getString("uid");
            } catch (JSONException unused) {
                string = null;
            }
            if (string != null) {
                bundleA06.putString("uid", string);
            }
            try {
                string2 = jSONObjectErrorDataToJson.getString("machine_id");
            } catch (JSONException unused2) {
                string2 = null;
            }
            if (string2 != null) {
                bundleA06.putString("machine_id", string2);
            }
            try {
                string3 = jSONObjectErrorDataToJson.getString(ServiceContract.EXTRA_LOGIN_FIRST_FACTOR);
            } catch (JSONException unused3) {
                string3 = null;
            }
            if (string3 != null) {
                bundleA06.putString(ServiceContract.EXTRA_LOGIN_FIRST_FACTOR, string3);
            }
            try {
                string4 = jSONObjectErrorDataToJson.getString(ServiceContract.EXTRA_AUTH_TOKEN);
            } catch (JSONException unused4) {
                string4 = null;
            }
            if (string4 != null) {
                bundleA06.putString(ServiceContract.EXTRA_AUTH_TOKEN, string4);
            }
            try {
                string5 = jSONObjectErrorDataToJson.getString("error_title");
            } catch (JSONException unused5) {
                string5 = null;
            }
            if (string5 != null) {
                bundleA06.putString("error_title", string5);
            }
            try {
                string6 = jSONObjectErrorDataToJson.getString(ServiceContract.EXTRA_ERROR_USER_MESSAGE);
            } catch (JSONException unused6) {
                string6 = null;
            }
            if (string6 != null) {
                bundleA06.putString(ServiceContract.EXTRA_ERROR_USER_MESSAGE, string6);
            }
            try {
                string7 = jSONObjectErrorDataToJson.getString(ServiceContract.EXTRA_SUPPORT_URI);
            } catch (JSONException unused7) {
                string7 = null;
            }
            if (string7 != null) {
                bundleA06.putString(ServiceContract.EXTRA_SUPPORT_URI, string7);
            }
            try {
                string8 = jSONObjectErrorDataToJson.getString("error_subcode");
            } catch (JSONException unused8) {
                string8 = null;
            }
            if (string8 != null) {
                try {
                    bundleA06.putInt("error_subcode", Integer.parseInt(string8));
                } catch (NumberFormatException unused9) {
                }
            }
            try {
                jSONObject = jSONObjectErrorDataToJson.getJSONObject(ServiceContract.EXTRA_ENCRYPTION_KEY_PKG);
            } catch (JSONException unused10) {
                jSONObject = null;
            }
            if (jSONObject != null) {
                try {
                    bundleA06.putInt("key_id", jSONObject.getInt("key_id"));
                    bundleA06.putString("public_key", jSONObject.getString("public_key"));
                    bundleA06.putLong(ServiceContract.EXTRA_ENCRYPTION_KEY_PKG_SECONDS_TO_LIVE, jSONObject.getLong(ServiceContract.EXTRA_ENCRYPTION_KEY_PKG_SECONDS_TO_LIVE));
                } catch (JSONException unused11) {
                }
            }
        }
        return bundleA06;
    }

    public Bundle getResultBundle(Function<Integer, Integer> function) {
        ApiError.FBApiErrorResponse.Error error = this.error;
        if (error != null) {
            return getErrorResultBundle(error, function);
        }
        Bundle bundleA06 = AnonymousClass000.A06();
        String str = this.uid;
        if (str != null) {
            bundleA06.putString("uid", str);
        }
        String str2 = this.machineId;
        if (str2 != null) {
            bundleA06.putString("machine_id", str2);
        }
        String str3 = this.identifier;
        if (str3 != null) {
            bundleA06.putString("identifier", str3);
        }
        String str4 = this.sessionKey;
        if (str4 != null) {
            bundleA06.putString(ServiceContract.EXTRA_SESSION_KEY, str4);
        }
        String str5 = this.accessToken;
        if (str5 == null) {
            return bundleA06;
        }
        bundleA06.putString("access_token", str5);
        return bundleA06;
    }

    public String toString() {
        StringBuilder sbA0f = AnonymousClass000.A0f("sessionKey = ");
        sbA0f.append(this.sessionKey);
        sbA0f.append(", uid = ");
        sbA0f.append(this.uid);
        sbA0f.append(", secret = ");
        sbA0f.append(this.secret);
        sbA0f.append(", accessToken = ");
        sbA0f.append(this.accessToken);
        sbA0f.append(", machineId = ");
        sbA0f.append(this.machineId);
        sbA0f.append(", identifier = ");
        sbA0f.append(this.identifier);
        sbA0f.append(", error = ");
        return AnonymousClass000.A0U(String.valueOf(this.error), sbA0f);
    }

    public FBLoginResponse(ApiError.FBApiErrorResponse.Error error) {
        this.error = error;
    }

    @Nullable
    public static JSONObject getJsonObject(JSONObject jSONObject, String str) {
        try {
            return jSONObject.getJSONObject(str);
        } catch (JSONException unused) {
            return null;
        }
    }

    @Nullable
    public static String getString(JSONObject jSONObject, String str) {
        try {
            return jSONObject.getString(str);
        } catch (JSONException unused) {
            return null;
        }
    }
}
