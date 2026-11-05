package com.oculus.common.ocauth;

import android.app.Application;
import android.text.TextUtils;
import android.util.Log;
import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.cloudstoragehelper.CloudStorageHelper;
import com.oculus.common.ocauth.OVRAuthHelper;
import io.reactivex.Single;
import io.reactivex.SingleEmitter;
import io.reactivex.SingleOnSubscribe;
import io.reactivex.functions.Consumer;
import java.io.IOException;
import okhttp3.Call;
import okhttp3.Callback;
import okhttp3.FormBody;
import okhttp3.HttpUrl;
import okhttp3.OkHttpClient;
import okhttp3.Request;
import okhttp3.Response;
import okhttp3.ResponseBody;
import org.json.JSONException;
import org.json.JSONObject;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class UserAppScopedAuthHelper {
    private static final String OCULUS_GRAPHAPI_AUTH_PATH = "authenticate_application";
    private static final String OCULUS_GRAPHAPI_ENDPOINT = "https://graph.oculus.com";
    private static final String TAG = "UserAppScopedAuthHelper";

    @Nullable
    private Single<String> mAppScopedAccessTokenSingle;
    private final OVRAuthHelper mAuthHelper;

    @Nullable
    private OVRAuthHelper.OvrAuthTokenCallback mCallback;
    private final String mOcAppId;
    private final OkHttpClient mOkHttpClient;

    public UserAppScopedAuthHelper(Application application, String str, OkHttpClient okHttpClient) {
        this.mAuthHelper = new OVRAuthHelper(application);
        this.mOcAppId = str;
        this.mOkHttpClient = okHttpClient;
    }

    public void destroy() {
        OVRAuthHelper.OvrAuthTokenCallback ovrAuthTokenCallback = this.mCallback;
        if (ovrAuthTokenCallback != null) {
            this.mAuthHelper.removeAccessTokenListener(ovrAuthTokenCallback);
            this.mCallback = null;
        }
        this.mAuthHelper.destroy();
        this.mAppScopedAccessTokenSingle = null;
    }

    public Single<String> queryAccessToken() {
        Single<String> single = this.mAppScopedAccessTokenSingle;
        if (single != null) {
            return single;
        }
        Log.d(TAG, "Logging user in.");
        this.mAppScopedAccessTokenSingle = Single.create(new SingleOnSubscribe() { // from class: com.oculus.common.ocauth.-$$Lambda$UserAppScopedAuthHelper$fmKyhicey0v5dHSFtRM3liNwg3g
            @Override // io.reactivex.SingleOnSubscribe
            public final void subscribe(SingleEmitter singleEmitter) throws Exception {
                this.f$0.lambda$queryAccessToken$0$UserAppScopedAuthHelper(singleEmitter);
            }
        }).subscribeOn(ExecutorUtil.getScheduler()).doOnSuccess(new Consumer() { // from class: com.oculus.common.ocauth.-$$Lambda$UserAppScopedAuthHelper$6sqCTMc78yGutdl95kb085dnx0Y
            @Override // io.reactivex.functions.Consumer
            public final void accept(Object obj) {
                Log.d(UserAppScopedAuthHelper.TAG, "fetchUserInfo - fetched app scoped access token");
            }
        }).cache();
        return this.mAppScopedAccessTokenSingle;
    }

    public /* synthetic */ void lambda$queryAccessToken$0$UserAppScopedAuthHelper(final SingleEmitter singleEmitter) throws Exception {
        singleEmitter.getClass();
        java.util.function.Consumer<String> consumer = new java.util.function.Consumer() { // from class: com.oculus.common.ocauth.-$$Lambda$1CoeolIcNhC76rIucG7AtPtBrSw
            @Override // java.util.function.Consumer
            public final void accept(Object obj) {
                singleEmitter.onSuccess((String) obj);
            }
        };
        singleEmitter.getClass();
        fetchUserInfo(consumer, new java.util.function.Consumer() { // from class: com.oculus.common.ocauth.-$$Lambda$PEEqURjz1mrIDDAaNL4F6p7Eiyg
            @Override // java.util.function.Consumer
            public final void accept(Object obj) {
                singleEmitter.onError((Throwable) obj);
            }
        });
        Log.d(TAG, "Successfully logged in.");
    }

    private void fetchUserInfo(final java.util.function.Consumer<String> consumer, final java.util.function.Consumer<Throwable> consumer2) {
        Log.d(TAG, "fetchUserInfo - start");
        if (this.mCallback == null) {
            this.mCallback = new OVRAuthHelper.OvrAuthTokenCallback() { // from class: com.oculus.common.ocauth.-$$Lambda$UserAppScopedAuthHelper$qdSjlr_6xyRFok9UAuCm0cbueKw
                @Override // com.oculus.common.ocauth.OVRAuthHelper.OvrAuthTokenCallback
                public final void onAccessTokenReceived(String str) {
                    this.f$0.lambda$fetchUserInfo$3$UserAppScopedAuthHelper(consumer, consumer2, str);
                }
            };
        }
        this.mAuthHelper.registerAccessTokenListener(this.mCallback);
        this.mAuthHelper.fetchAccessToken();
    }

    public /* synthetic */ void lambda$fetchUserInfo$3$UserAppScopedAuthHelper(java.util.function.Consumer consumer, final java.util.function.Consumer consumer2, String str) {
        Log.d(TAG, "fetchUserInfo - completed");
        synchronized (this) {
            if (TextUtils.isEmpty(str)) {
                Log.d(TAG, "fetchUserInfo - no valid token");
            } else {
                sendPostRequestForUserInfo(str, consumer, new java.util.function.Consumer() { // from class: com.oculus.common.ocauth.-$$Lambda$UserAppScopedAuthHelper$ozLEldZKU0ZM4TnRQeT71AyxjLM
                    @Override // java.util.function.Consumer
                    public final void accept(Object obj) {
                        UserAppScopedAuthHelper.lambda$fetchUserInfo$2(consumer2, (Throwable) obj);
                    }
                });
            }
        }
    }

    static /* synthetic */ void lambda$fetchUserInfo$2(java.util.function.Consumer consumer, Throwable th) {
        Log.e(TAG, "Error requesting app scoped access token");
        consumer.accept(th);
    }

    private void sendPostRequestForUserInfo(String str, final java.util.function.Consumer<String> consumer, final java.util.function.Consumer<Throwable> consumer2) {
        Log.d(TAG, "fetchUserInfo - fetching app scoped access token");
        HttpUrl httpUrl = HttpUrl.parse(OCULUS_GRAPHAPI_ENDPOINT);
        httpUrl.getClass();
        HttpUrl.Builder builderNewBuilder = httpUrl.newBuilder();
        builderNewBuilder.addPathSegment(OCULUS_GRAPHAPI_AUTH_PATH);
        this.mOkHttpClient.newCall(new Request.Builder().url(builderNewBuilder.build()).post(new FormBody.Builder().add("access_token", str).add(CloudStorageHelper.EXTRA_KEY_APP_ID, this.mOcAppId).build()).build()).enqueue(new Callback() { // from class: com.oculus.common.ocauth.UserAppScopedAuthHelper.1
            @Override // okhttp3.Callback
            public void onFailure(Call call, IOException iOException) {
                consumer2.accept(iOException);
            }

            @Override // okhttp3.Callback
            public void onResponse(Call call, Response response) {
                Log.d(UserAppScopedAuthHelper.TAG, "fetchUserInfo - fetched response for app scoped token request");
                if (!response.isSuccessful()) {
                    consumer2.accept(new RuntimeException(String.format("GraphAPI request got response (%s)", String.valueOf(response.code()))));
                    return;
                }
                try {
                    ResponseBody responseBodyBody = response.body();
                    responseBodyBody.getClass();
                    consumer.accept(new JSONObject(responseBodyBody.string()).getString("access_token"));
                } catch (IOException | JSONException e) {
                    consumer2.accept(e);
                }
            }
        });
    }
}
