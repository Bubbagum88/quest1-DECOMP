package com.oculus.panelapp.socialreauth.fetchers;

import android.util.Log;
import com.oculus.auth.service.contract.ServiceContract;
import com.oculus.common.ocauth.UserAppScopedAuthHelper;
import java.io.IOException;
import kotlin.AnonymousClass001;
import kotlin.AnonymousClass002;
import kotlin.C13Q;
import kotlin.C1Gc;
import kotlin.C1Gd;
import kotlin.C1Ge;
import kotlin.InterfaceC067413f;
import okhttp3.Call;
import okhttp3.Callback;
import okhttp3.HttpUrl;
import okhttp3.OkHttpClient;
import okhttp3.Response;
import okhttp3.ResponseBody;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes2.dex */
public class PinVerifier {
    public static final String GRAPH_ENDPOINT = "https://graph.oculus.com";
    public static final String KEY_ACCESS_TOKEN = "access_token";
    public static final String KEY_PIN = "pin";
    public static final String MIME_TYPE_JSON = "application/json";
    public static final String PATH_SECURED_ACTION_VERIFY_PIN = "verify_pin";
    public static final String TAG = "PinVerifier";
    public static final int TOO_MANY_ATTEMPTS_ERR_SUBCODE = 1390008;
    public String mAccessToken;
    public final OkHttpClient mOkHttpClient;
    public final InterfaceC067413f mTokenDisposable;

    @FunctionalInterface
    public interface ErrorCallback {
        void onError(String str, String str2, int i);
    }

    @FunctionalInterface
    public interface FailureCallback {
        void onFailure(Throwable th);
    }

    @FunctionalInterface
    public interface SuccessCallback {
        void onSuccess(Boolean bool);
    }

    public void destroy() {
        this.mTokenDisposable.dispose();
    }

    /* renamed from: lambda$new$0$com-oculus-panelapp-socialreauth-fetchers-PinVerifier, reason: not valid java name */
    public /* synthetic */ void m933x4acee7e2(String str) throws Exception {
        this.mAccessToken = str;
    }

    public void verifyPin(String str, final SuccessCallback successCallback, final FailureCallback failureCallback, final ErrorCallback errorCallback) {
        if (this.mAccessToken == null) {
            Log.w(TAG, "access token is null when query is called");
            return;
        }
        JSONObject A11 = C1Gd.A11();
        try {
            A11.put("access_token", this.mAccessToken);
            A11.put("pin", str);
            this.mOkHttpClient.newCall(C1Gd.A10(PATH_SECURED_ACTION_VERIFY_PIN, HttpUrl.parse("https://graph.oculus.com").newBuilder(), A11)).enqueue(new Callback() { // from class: com.oculus.panelapp.socialreauth.fetchers.PinVerifier.1
                @Override // okhttp3.Callback
                public void onFailure(Call call, IOException iOException) {
                    Log.e(PinVerifier.TAG, "Pin verification request failed.");
                    failureCallback.onFailure(AnonymousClass001.A0J("Pin verification request failed."));
                }

                @Override // okhttp3.Callback
                public void onResponse(Call call, Response response) {
                    String str2;
                    Integer num;
                    try {
                        ResponseBody responseBody = response.body;
                        try {
                            if (responseBody == null) {
                                Log.e(PinVerifier.TAG, "Failed to get response body.");
                                failureCallback.onFailure(AnonymousClass001.A0J("Failed to get response body."));
                                return;
                            }
                            JSONObject A0t = C1Ge.A0t(responseBody.string());
                            if (response.isSuccessful()) {
                                successCallback.onSuccess(Boolean.valueOf(A0t.getBoolean("success")));
                            } else {
                                Log.e(PinVerifier.TAG, "Pin verification responded with unsuccessful status.");
                                JSONObject optJSONObject = A0t.optJSONObject("error");
                                String str3 = "";
                                if (optJSONObject != null) {
                                    str2 = optJSONObject.optString("error_user_title");
                                    str3 = optJSONObject.optString("error_user_msg");
                                    num = Integer.valueOf(optJSONObject.optInt(ServiceContract.EXTRA_ERROR_SUBCODE));
                                } else {
                                    str2 = "";
                                    num = null;
                                }
                                errorCallback.onError(str2, str3, num.intValue());
                            }
                            responseBody.close();
                        } catch (Throwable th) {
                            if (responseBody != null) {
                                try {
                                    responseBody.close();
                                } catch (Throwable unused) {
                                }
                            }
                            throw th;
                        }
                    } catch (IOException | JSONException unused2) {
                        Log.e(PinVerifier.TAG, "Pin verification failed parsing content.");
                        failureCallback.onFailure(AnonymousClass001.A0J("Pin verification failed parsing content."));
                    }
                }
            });
        } catch (JSONException unused) {
            failureCallback.onFailure(AnonymousClass002.A05("JSONException when constructing request body."));
        }
    }

    public PinVerifier(OkHttpClient okHttpClient, UserAppScopedAuthHelper userAppScopedAuthHelper) {
        this.mOkHttpClient = okHttpClient;
        this.mTokenDisposable = C1Gc.A0g(userAppScopedAuthHelper.queryAccessToken()).A0G(new C13Q() { // from class: com.oculus.panelapp.socialreauth.fetchers.PinVerifier$$ExternalSyntheticLambda0
            @Override // kotlin.C13Q
            public final void accept(Object obj) {
                PinVerifier.this.mAccessToken = (String) obj;
            }
        }, new C13Q() { // from class: com.oculus.panelapp.socialreauth.fetchers.PinVerifier$$ExternalSyntheticLambda1
            @Override // kotlin.C13Q
            public final void accept(Object obj) {
                Log.e(PinVerifier.TAG, "Exception thrown while getting access token", (Throwable) obj);
            }
        });
    }
}
