package com.oculus.common.securedactions;

import android.util.Log;
import com.oculus.auth.service.contract.ServiceContract;
import java.io.IOException;
import kotlin.AbstractC04140jt;
import kotlin.AnonymousClass002;
import kotlin.C13R;
import kotlin.C1Gd;
import kotlin.C1Ge;
import kotlin.InterfaceC067713p;
import kotlin.InterfaceC067913r;
import okhttp3.Call;
import okhttp3.Callback;
import okhttp3.HttpUrl;
import okhttp3.OkHttpClient;
import okhttp3.Response;
import okhttp3.ResponseBody;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes2.dex */
public class SecuredActions {
    public static final String GRAPH_ENDPOINT = "https://graph.facebook.com";
    public static final int INCORRECT_PASSWORD_ERR_SUBCODE = 1348092;
    public static final String KEY_ACCESS_TOKEN = "access_token";
    public static final String KEY_CHALLENGE_PARAMS = "challenge_params";
    public static final String KEY_CHALLENGE_TYPE = "challenge_type";
    public static final String KEY_PASSWORD = "password";
    public static final String MIME_TYPE_JSON = "application/json";
    public static final String PASSWORD_CHALLENGE_TYPE = "PASSWORD";
    public static final String PATH_SECURED_ACTION_VALIDATE_CHALLENGE = "secured_action/validate_challenge";
    public static final String TAG = "SecuredActions";
    public static final int TOO_MANY_ATTEMPTS_ERR_SUBCODE = 1647001;

    public static final class Result {
        public Integer mErrorSubcode;
        public String mErrorUserMsg;
        public String mErrorUserTitle;
        public boolean mIsSuccessful;

        public static Result forError(String str, String str2, Integer num) {
            return new Result(false, str, str2, num);
        }

        public static Result forSuccess() {
            return new Result(true, "", "", null);
        }

        public Integer getErrorSubcode() {
            return this.mErrorSubcode;
        }

        public String getErrorUserMsg() {
            return this.mErrorUserMsg;
        }

        public String getErrorUserTitle() {
            return this.mErrorUserTitle;
        }

        public boolean isSuccessful() {
            return this.mIsSuccessful;
        }

        public Result(boolean z, String str, String str2, Integer num) {
            this.mIsSuccessful = z;
            this.mErrorUserTitle = str;
            this.mErrorUserMsg = str2;
            this.mErrorSubcode = num;
        }

        public static Result forError() {
            return new Result(false, "", "", null);
        }
    }

    public static AbstractC04140jt<Result> createPasswordSecuredActionSingle(final OkHttpClient okHttpClient, final String str, final String str2) {
        return AbstractC04140jt.A00(new InterfaceC067713p() { // from class: com.oculus.common.securedactions.SecuredActions$$ExternalSyntheticLambda0
            @Override // kotlin.InterfaceC067713p
            public final void subscribe(InterfaceC067913r interfaceC067913r) {
                SecuredActions.lambda$createPasswordSecuredActionSingle$0(str, str2, okHttpClient, interfaceC067913r);
            }
        });
    }

    public static /* synthetic */ void lambda$createPasswordSecuredActionSingle$0(String str, String str2, OkHttpClient okHttpClient, final InterfaceC067913r interfaceC067913r) throws Exception {
        JSONObject A11 = C1Gd.A11();
        try {
            A11.put("access_token", str);
            A11.put(KEY_CHALLENGE_TYPE, PASSWORD_CHALLENGE_TYPE);
            JSONObject A112 = C1Gd.A11();
            A112.put("password", str2);
            A11.put(KEY_CHALLENGE_PARAMS, A112);
            final Call newCall = okHttpClient.newCall(C1Gd.A10(PATH_SECURED_ACTION_VALIDATE_CHALLENGE, HttpUrl.parse("https://graph.facebook.com").newBuilder(), A11));
            interfaceC067913r.A8Y(new C13R() { // from class: com.oculus.common.securedactions.SecuredActions$$ExternalSyntheticLambda1
                @Override // kotlin.C13R
                public final void cancel() {
                    Call.this.cancel();
                }
            });
            newCall.enqueue(new Callback() { // from class: com.oculus.common.securedactions.SecuredActions.1
                @Override // okhttp3.Callback
                public void onFailure(Call call, IOException iOException) {
                    Log.e(SecuredActions.TAG, "Secured action request failed.");
                    InterfaceC067913r.this.onSuccess(Result.forError());
                }

                @Override // okhttp3.Callback
                public void onResponse(Call call, Response response) {
                    String str3;
                    Integer num;
                    try {
                        ResponseBody responseBody = response.body;
                        try {
                            if (responseBody == null) {
                                Log.e(SecuredActions.TAG, "Failed to get response body.");
                                InterfaceC067913r.this.onSuccess(Result.forError());
                                return;
                            }
                            if (response.isSuccessful()) {
                                InterfaceC067913r.this.onSuccess(Result.forSuccess());
                            } else {
                                Log.e(SecuredActions.TAG, "Secured action responded with unsuccessful status.");
                                JSONObject optJSONObject = C1Ge.A0t(responseBody.string()).optJSONObject("error");
                                String str4 = "";
                                if (optJSONObject != null) {
                                    str3 = optJSONObject.optString("error_user_title");
                                    str4 = optJSONObject.optString("error_user_msg");
                                    num = Integer.valueOf(optJSONObject.optInt(ServiceContract.EXTRA_ERROR_SUBCODE));
                                } else {
                                    str3 = "";
                                    num = null;
                                }
                                InterfaceC067913r.this.onSuccess(Result.forError(str3, str4, num));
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
                        Log.e(SecuredActions.TAG, "Secured action failed parsing content.");
                        InterfaceC067913r.this.onSuccess(Result.forError());
                    }
                }
            });
        } catch (JSONException unused) {
            interfaceC067913r.onError(AnonymousClass002.A05("JSONException when constructing request body."));
        }
    }
}
