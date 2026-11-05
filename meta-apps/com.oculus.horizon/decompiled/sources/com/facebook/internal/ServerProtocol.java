package com.facebook.internal;

import android.content.pm.PackageManager;
import android.os.Bundle;
import com.facebook.FacebookSdk;
import com.facebook.LoggingBehavior;
import java.security.NoSuchAlgorithmException;
import java.util.Collection;
import java.util.Collections;
import kotlin.AnonymousClass000;
import kotlin.AnonymousClass001;
import kotlin.C08530qc;
import kotlin.C08540qd;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes2.dex */
public final class ServerProtocol {
    public static final String DIALOG_AUTHORITY_FORMAT = "m.%s";
    public static final String DIALOG_CANCEL_URI = "fbconnect://cancel";
    public static final String DIALOG_PARAM_ACCESS_TOKEN = "access_token";
    public static final String DIALOG_PARAM_APP_ID = "app_id";
    public static final String DIALOG_PARAM_AUTH_TYPE = "auth_type";
    public static final String DIALOG_PARAM_CLIENT_ID = "client_id";
    public static final String DIALOG_PARAM_DEFAULT_AUDIENCE = "default_audience";
    public static final String DIALOG_PARAM_DISPLAY = "display";
    public static final String DIALOG_PARAM_DISPLAY_TOUCH = "touch";
    public static final String DIALOG_PARAM_E2E = "e2e";
    public static final String DIALOG_PARAM_LEGACY_OVERRIDE = "legacy_override";
    public static final String DIALOG_PARAM_REDIRECT_URI = "redirect_uri";
    public static final String DIALOG_PARAM_RESPONSE_TYPE = "response_type";
    public static final String DIALOG_PARAM_RETURN_SCOPES = "return_scopes";
    public static final String DIALOG_PARAM_SCOPE = "scope";
    public static final String DIALOG_PARAM_SDK_VERSION = "sdk";
    public static final String DIALOG_PATH = "dialog/";
    public static final String DIALOG_REDIRECT_URI = "fbconnect://success";
    public static final String DIALOG_REREQUEST_AUTH_TYPE = "rerequest";
    public static final String DIALOG_RESPONSE_TYPE_TOKEN_AND_SIGNED_REQUEST = "token,signed_request";
    public static final String DIALOG_RETURN_SCOPES_TRUE = "true";
    public static final String FALLBACK_DIALOG_DISPLAY_VALUE_TOUCH = "touch";
    public static final String FALLBACK_DIALOG_PARAM_APP_ID = "app_id";
    public static final String FALLBACK_DIALOG_PARAM_BRIDGE_ARGS = "bridge_args";
    public static final String FALLBACK_DIALOG_PARAM_KEY_HASH = "android_key_hash";
    public static final String FALLBACK_DIALOG_PARAM_METHOD_ARGS = "method_args";
    public static final String FALLBACK_DIALOG_PARAM_METHOD_RESULTS = "method_results";
    public static final String FALLBACK_DIALOG_PARAM_VERSION = "version";
    public static final String GRAPH_API_VERSION = "v2.5";
    public static final String GRAPH_URL_FORMAT = "https://graph.%s";
    public static final String GRAPH_VIDEO_URL_FORMAT = "https://graph-video.%s";
    public static final String TAG = "com.facebook.internal.ServerProtocol";
    public static final String errorConnectionFailure = "CONNECTION_FAILURE";
    public static final Collection<String> errorsProxyAuthDisabled;
    public static final Collection<String> errorsUserCanceled;

    static {
        String[] strArr = new String[2];
        strArr[0] = "service_disabled";
        errorsProxyAuthDisabled = Collections.unmodifiableCollection(C08540qd.A0v("AndroidAuthKillSwitchException", strArr, 1));
        String[] strArr2 = new String[2];
        strArr2[0] = "access_denied";
        errorsUserCanceled = Collections.unmodifiableCollection(C08540qd.A0v("OAuthAccessDeniedException", strArr2, 1));
    }

    public static final String getAPIVersion() {
        return GRAPH_API_VERSION;
    }

    public static final String getDialogAuthority() {
        Object[] objArrA08 = AnonymousClass001.A08();
        objArrA08[0] = FacebookSdk.facebookDomain;
        return String.format(DIALOG_AUTHORITY_FORMAT, objArrA08);
    }

    public static final String getGraphUrlBase() {
        Object[] objArrA08 = AnonymousClass001.A08();
        objArrA08[0] = FacebookSdk.facebookDomain;
        return String.format(GRAPH_URL_FORMAT, objArrA08);
    }

    public static final String getGraphVideoUrlBase() {
        Object[] objArrA08 = AnonymousClass001.A08();
        objArrA08[0] = FacebookSdk.facebookDomain;
        return String.format(GRAPH_VIDEO_URL_FORMAT, objArrA08);
    }

    public static Bundle getQueryParamsForPlatformActivityIntentWebFallback(String str, int i, Bundle bundle) throws PackageManager.NameNotFoundException, NoSuchAlgorithmException {
        String applicationSignature = FacebookSdk.getApplicationSignature(C08530qc.A05());
        if (Utility.isNullOrEmpty(applicationSignature)) {
            return null;
        }
        Bundle bundleA06 = AnonymousClass000.A06();
        bundleA06.putString(FALLBACK_DIALOG_PARAM_KEY_HASH, applicationSignature);
        Validate.sdkInitialized();
        bundleA06.putString("app_id", FacebookSdk.applicationId);
        bundleA06.putInt("version", i);
        bundleA06.putString(DIALOG_PARAM_DISPLAY, "touch");
        Bundle bundleA062 = AnonymousClass000.A06();
        bundleA062.putString("action_id", str);
        if (bundle == null) {
            bundle = AnonymousClass000.A06();
        }
        try {
            JSONObject jSONObjectConvertToJSON = BundleJSONConverter.convertToJSON(bundleA062);
            JSONObject jSONObjectConvertToJSON2 = BundleJSONConverter.convertToJSON(bundle);
            bundleA06.putString(FALLBACK_DIALOG_PARAM_BRIDGE_ARGS, jSONObjectConvertToJSON.toString());
            bundleA06.putString(FALLBACK_DIALOG_PARAM_METHOD_ARGS, jSONObjectConvertToJSON2.toString());
            return bundleA06;
        } catch (JSONException e) {
            Logger.log(LoggingBehavior.DEVELOPER_ERRORS, 6, TAG, AnonymousClass000.A0T("Error creating Url -- ", e));
            return null;
        }
    }
}
