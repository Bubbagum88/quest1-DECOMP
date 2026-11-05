package com.facebook;

import com.facebook.internal.FacebookRequestErrorClassification;
import com.facebook.internal.Utility;
import java.net.HttpURLConnection;
import kotlin.AnonymousClass000;
import kotlin.C08540qd;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes2.dex */
public final class FacebookRequestError {
    public static final String BODY_KEY = "body";
    public static final String CODE_KEY = "code";
    public static final String ERROR_CODE_FIELD_KEY = "code";
    public static final String ERROR_CODE_KEY = "error_code";
    public static final String ERROR_IS_TRANSIENT_KEY = "is_transient";
    public static final String ERROR_KEY = "error";
    public static final String ERROR_MESSAGE_FIELD_KEY = "message";
    public static final String ERROR_MSG_KEY = "error_msg";
    public static final String ERROR_REASON_KEY = "error_reason";
    public static final String ERROR_SUB_CODE_KEY = "error_subcode";
    public static final String ERROR_TYPE_FIELD_KEY = "type";
    public static final String ERROR_USER_MSG_KEY = "error_user_msg";
    public static final String ERROR_USER_TITLE_KEY = "error_user_title";
    public static final Range HTTP_RANGE_SUCCESS = new Range(200, 299);
    public static final int INVALID_ERROR_CODE = -1;
    public static final int INVALID_HTTP_STATUS_CODE = -1;
    public final Object batchRequestResult;
    public final Category category;
    public final HttpURLConnection connection;
    public final int errorCode;
    public final String errorMessage;
    public final String errorRecoveryMessage;
    public final String errorType;
    public final String errorUserMessage;
    public final String errorUserTitle;
    public final FacebookException exception;
    public final JSONObject requestResult;
    public final JSONObject requestResultBody;
    public final int requestStatusCode;
    public final int subErrorCode;

    public enum Category {
        LOGIN_RECOVERABLE,
        OTHER,
        TRANSIENT
    }

    public static class Range {
        public final int end;
        public final int start;

        public boolean contains(int i) {
            return this.start <= i && i <= this.end;
        }

        public Range(int i, int i2) {
            this.start = i;
            this.end = i2;
        }
    }

    public FacebookRequestError(HttpURLConnection httpURLConnection, Exception exc) {
        this(-1, -1, -1, null, null, null, null, false, null, null, null, httpURLConnection, exc instanceof FacebookException ? (FacebookException) exc : new FacebookException(exc));
    }

    public static FacebookRequestError checkResponseAndCreateError(JSONObject jSONObject, Object obj, HttpURLConnection httpURLConnection) throws JSONException {
        String strOptString;
        String strOptString2;
        int iOptInt;
        int iOptInt2;
        String strOptString3;
        String strOptString4;
        boolean zOptBoolean;
        try {
            if (jSONObject.has("code")) {
                int i = jSONObject.getInt("code");
                Object stringPropertyAsJSON = Utility.getStringPropertyAsJSON(jSONObject, "body", GraphResponse.NON_JSON_RESPONSE_PROPERTY);
                if (stringPropertyAsJSON != null && (stringPropertyAsJSON instanceof JSONObject)) {
                    JSONObject jSONObject2 = (JSONObject) stringPropertyAsJSON;
                    if (jSONObject2.has("error")) {
                        JSONObject jSONObject3 = (JSONObject) Utility.getStringPropertyAsJSON(jSONObject2, "error", null);
                        strOptString = jSONObject3.optString("type", null);
                        strOptString2 = jSONObject3.optString("message", null);
                        iOptInt = jSONObject3.optInt("code", -1);
                        iOptInt2 = jSONObject3.optInt("error_subcode", -1);
                        strOptString3 = jSONObject3.optString(ERROR_USER_MSG_KEY, null);
                        strOptString4 = jSONObject3.optString(ERROR_USER_TITLE_KEY, null);
                        zOptBoolean = jSONObject3.optBoolean(ERROR_IS_TRANSIENT_KEY, false);
                    } else if (jSONObject2.has("error_code") || jSONObject2.has(ERROR_MSG_KEY) || jSONObject2.has("error_reason")) {
                        strOptString = jSONObject2.optString("error_reason", null);
                        strOptString2 = jSONObject2.optString(ERROR_MSG_KEY, null);
                        iOptInt = jSONObject2.optInt("error_code", -1);
                        iOptInt2 = jSONObject2.optInt("error_subcode", -1);
                        strOptString3 = null;
                        strOptString4 = null;
                        zOptBoolean = false;
                    }
                    return new FacebookRequestError(i, iOptInt, iOptInt2, strOptString, strOptString2, strOptString4, strOptString3, zOptBoolean, jSONObject2, jSONObject, obj, httpURLConnection, null);
                }
                if (!HTTP_RANGE_SUCCESS.contains(i)) {
                    return new FacebookRequestError(i, -1, -1, null, null, null, null, false, jSONObject.has("body") ? (JSONObject) Utility.getStringPropertyAsJSON(jSONObject, "body", GraphResponse.NON_JSON_RESPONSE_PROPERTY) : null, jSONObject, obj, httpURLConnection, null);
                }
            }
        } catch (JSONException unused) {
        }
        return null;
    }

    public static synchronized FacebookRequestErrorClassification getErrorClassification() {
        Utility.FetchedAppSettings appSettingsWithoutQuery;
        appSettingsWithoutQuery = Utility.getAppSettingsWithoutQuery(C08540qd.A0k());
        return appSettingsWithoutQuery == null ? FacebookRequestErrorClassification.getDefaultErrorClassification() : appSettingsWithoutQuery.errorClassification;
    }

    public String getErrorMessage() {
        String str = this.errorMessage;
        return str == null ? this.exception.getLocalizedMessage() : str;
    }

    public String toString() {
        StringBuilder sbA0f = AnonymousClass000.A0f("{HttpStatus: ");
        sbA0f.append(this.requestStatusCode);
        sbA0f.append(", errorCode: ");
        sbA0f.append(this.errorCode);
        sbA0f.append(", errorType: ");
        sbA0f.append(this.errorType);
        sbA0f.append(", errorMessage: ");
        sbA0f.append(getErrorMessage());
        return AnonymousClass000.A0U("}", sbA0f);
    }

    public Object getBatchRequestResult() {
        return this.batchRequestResult;
    }

    public Category getCategory() {
        return this.category;
    }

    public HttpURLConnection getConnection() {
        return this.connection;
    }

    public int getErrorCode() {
        return this.errorCode;
    }

    public String getErrorRecoveryMessage() {
        return this.errorRecoveryMessage;
    }

    public String getErrorType() {
        return this.errorType;
    }

    public String getErrorUserMessage() {
        return this.errorUserMessage;
    }

    public String getErrorUserTitle() {
        return this.errorUserTitle;
    }

    public FacebookException getException() {
        return this.exception;
    }

    public JSONObject getRequestResult() {
        return this.requestResult;
    }

    public JSONObject getRequestResultBody() {
        return this.requestResultBody;
    }

    public int getRequestStatusCode() {
        return this.requestStatusCode;
    }

    public int getSubErrorCode() {
        return this.subErrorCode;
    }

    public FacebookRequestError(int i, String str, String str2) {
        this(-1, i, -1, str, str2, null, null, false, null, null, null, null, null);
    }

    public FacebookRequestError(int i, int i2, int i3, String str, String str2, String str3, String str4, boolean z, JSONObject jSONObject, JSONObject jSONObject2, Object obj, HttpURLConnection httpURLConnection, FacebookException facebookException) {
        boolean z2;
        Category categoryClassify;
        this.requestStatusCode = i;
        this.errorCode = i2;
        this.subErrorCode = i3;
        this.errorType = str;
        this.errorMessage = str2;
        this.requestResultBody = jSONObject;
        this.requestResult = jSONObject2;
        this.batchRequestResult = obj;
        this.connection = httpURLConnection;
        this.errorUserTitle = str3;
        this.errorUserMessage = str4;
        if (facebookException != null) {
            this.exception = facebookException;
            z2 = true;
        } else {
            this.exception = new FacebookServiceException(this, str2);
            z2 = false;
        }
        FacebookRequestErrorClassification errorClassification = getErrorClassification();
        if (z2) {
            categoryClassify = Category.OTHER;
        } else {
            categoryClassify = errorClassification.classify(i2, i3, z);
        }
        this.category = categoryClassify;
        this.errorRecoveryMessage = errorClassification.getRecoveryMessage(categoryClassify);
    }
}
