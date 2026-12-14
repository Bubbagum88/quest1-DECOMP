package com.oculus.common.ocauth;

import android.app.Application;
import android.text.TextUtils;
import android.util.Log;
import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.ocauth.OVRAuthHelper;
import com.oculus.messenger.service.MessengerService;
import java.io.IOException;
import java.util.ArrayList;
import java.util.function.Consumer;
import kotlin.AbstractC04140jt;
import kotlin.AnonymousClass001;
import kotlin.AnonymousClass002;
import kotlin.C13Q;
import kotlin.C1Ge;
import kotlin.InterfaceC067713p;
import kotlin.InterfaceC067913r;
import okhttp3.Call;
import okhttp3.Callback;
import okhttp3.FormBody;
import okhttp3.HttpUrl;
import okhttp3.OkHttpClient;
import okhttp3.Request;
import okhttp3.Response;
import org.json.JSONException;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class UserAppScopedAuthHelper {
    public static final String OCULUS_GRAPHAPI_AUTH_PATH = "authenticate_application";
    public static final String OCULUS_GRAPHAPI_ENDPOINT = "https://graph.oculus.com";
    public static final String TAG = "UserAppScopedAuthHelper";

    @Nullable
    public AbstractC04140jt<String> mAppScopedAccessTokenSingle;
    public final OVRAuthHelper mAuthHelper;

    @Nullable
    public OVRAuthHelper.OvrAuthTokenCallback mCallback;
    public final String mOcAppId;
    public final OkHttpClient mOkHttpClient;

    /* renamed from: lambda$fetchUserInfo$3$com-oculus-common-ocauth-UserAppScopedAuthHelper, reason: not valid java name */
    public /* synthetic */ void m95xb8bb2074(Consumer consumer, final Consumer consumer2, String str) {
        synchronized (this) {
            if (!TextUtils.isEmpty(str)) {
                sendPostRequestForUserInfo(str, consumer, new Consumer() { // from class: com.oculus.common.ocauth.UserAppScopedAuthHelper$$ExternalSyntheticLambda5
                    @Override // java.util.function.Consumer
                    public final void accept(Object obj) {
                        UserAppScopedAuthHelper.lambda$fetchUserInfo$2(consumer2, (Throwable) obj);
                    }
                });
            }
        }
    }

    private void fetchUserInfo(final Consumer<String> consumer, final Consumer<Throwable> consumer2) {
        OVRAuthHelper.OvrAuthTokenCallback ovrAuthTokenCallback = this.mCallback;
        if (ovrAuthTokenCallback == null) {
            ovrAuthTokenCallback = new OVRAuthHelper.OvrAuthTokenCallback() { // from class: com.oculus.common.ocauth.UserAppScopedAuthHelper$$ExternalSyntheticLambda0
                @Override // com.oculus.common.ocauth.OVRAuthHelper.OvrAuthTokenCallback
                public final void onAccessTokenReceived(String str) {
                    UserAppScopedAuthHelper.this.m95xb8bb2074(consumer, consumer2, str);
                }
            };
            this.mCallback = ovrAuthTokenCallback;
        }
        this.mAuthHelper.registerAccessTokenListener(ovrAuthTokenCallback);
        this.mAuthHelper.fetchAccessToken();
    }

    public static /* synthetic */ void lambda$fetchUserInfo$2(Consumer consumer, Throwable th) {
        Log.e(TAG, "Error requesting app scoped access token");
        consumer.accept(th);
    }

    public static /* synthetic */ void lambda$queryAccessToken$1(String str) throws Exception {
    }

    private void sendPostRequestForUserInfo(String str, final Consumer<String> consumer, final Consumer<Throwable> consumer2) {
        HttpUrl.Builder newBuilder = HttpUrl.parse("https://graph.oculus.com").newBuilder();
        newBuilder.addPathSegment(OCULUS_GRAPHAPI_AUTH_PATH);
        ArrayList A0m = AnonymousClass001.A0m();
        ArrayList A0m2 = AnonymousClass001.A0m();
        C1Ge.A1P("access_token", A0m);
        C1Ge.A1P(str, A0m2);
        String str2 = this.mOcAppId;
        C1Ge.A1P(MessengerService.InitParamKeys.APP_ID, A0m);
        C1Ge.A1P(str2, A0m2);
        Request.Builder builder = new Request.Builder();
        builder.url(newBuilder.build());
        builder.post(new FormBody(A0m, A0m2));
        this.mOkHttpClient.newCall(builder.build()).enqueue(new Callback() { // from class: com.oculus.common.ocauth.UserAppScopedAuthHelper.1
            @Override // okhttp3.Callback
            public void onFailure(Call call, IOException iOException) {
                consumer2.accept(iOException);
            }

            @Override // okhttp3.Callback
            public void onResponse(Call call, Response response) {
                if (!response.isSuccessful()) {
                    consumer2.accept(AnonymousClass002.A05(String.format("GraphAPI request got response (%s)", String.valueOf(response.code))));
                    return;
                }
                try {
                    consumer.accept(C1Ge.A0t(response.body.string()).getString("access_token"));
                } catch (IOException | JSONException e) {
                    consumer2.accept(e);
                }
            }
        });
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

    /* renamed from: lambda$queryAccessToken$0$com-oculus-common-ocauth-UserAppScopedAuthHelper, reason: not valid java name */
    public /* synthetic */ void m96x16cc3f23(final InterfaceC067913r interfaceC067913r) throws Exception {
        fetchUserInfo(new Consumer() { // from class: com.oculus.common.ocauth.UserAppScopedAuthHelper$$ExternalSyntheticLambda3
            @Override // java.util.function.Consumer
            public final void accept(Object obj) {
                InterfaceC067913r.this.onSuccess(obj);
            }
        }, new Consumer() { // from class: com.oculus.common.ocauth.UserAppScopedAuthHelper$$ExternalSyntheticLambda4
            @Override // java.util.function.Consumer
            public final void accept(Object obj) {
                InterfaceC067913r.this.onError((Throwable) obj);
            }
        });
    }

    public AbstractC04140jt<String> queryAccessToken() {
        AbstractC04140jt<String> abstractC04140jt = this.mAppScopedAccessTokenSingle;
        if (abstractC04140jt != null) {
            return abstractC04140jt;
        }
        AbstractC04140jt<String> A08 = AbstractC04140jt.A00(new InterfaceC067713p() { // from class: com.oculus.common.ocauth.UserAppScopedAuthHelper$$ExternalSyntheticLambda1
            @Override // kotlin.InterfaceC067713p
            public final void subscribe(InterfaceC067913r interfaceC067913r) {
                UserAppScopedAuthHelper.this.m96x16cc3f23(interfaceC067913r);
            }
        }).A0A(ExecutorUtil.SCHEDULER).A0C(new C13Q() { // from class: com.oculus.common.ocauth.UserAppScopedAuthHelper$$ExternalSyntheticLambda2
            @Override // kotlin.C13Q
            public final void accept(Object obj) {
            }
        }).A08();
        this.mAppScopedAccessTokenSingle = A08;
        return A08;
    }

    public UserAppScopedAuthHelper(Application application, String str, OkHttpClient okHttpClient) {
        this.mAuthHelper = new OVRAuthHelper(application);
        this.mOcAppId = str;
        this.mOkHttpClient = okHttpClient;
    }
}
