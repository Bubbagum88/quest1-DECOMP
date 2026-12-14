package com.oculus.panelapp.socialreauth.fetchers;

import android.util.Log;
import androidx.annotation.Nullable;
import androidx.annotation.VisibleForTesting;
import com.oculus.common.ocauth.UserAppScopedAuthHelper;
import com.oculus.graphql.oc.GraphQLUtil;
import com.oculus.panelapp.socialreauth.fetchers.MessengerAcknowledgedFetcher;
import com.oculus.threadexecutors.UiThreadExecutor;
import kotlin.AnonymousClass001;
import kotlin.C13Q;
import kotlin.C1Gc;
import kotlin.C1Gd;
import kotlin.InterfaceC067413f;
import okhttp3.OkHttpClient;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes2.dex */
public class MessengerAcknowledgedFetcher {
    public static final String QUERY_ID = "3696449177102171";
    public static final String TAG = "MessengerAcknowledgedFetcher";
    public final UserAppScopedAuthHelper mAuthHelper;
    public OkHttpClient mOkHttpClient;

    @Nullable
    public InterfaceC067413f mTokenDisposable;

    /* renamed from: com.oculus.panelapp.socialreauth.fetchers.MessengerAcknowledgedFetcher$1, reason: invalid class name */
    public class AnonymousClass1 implements GraphQLUtil.Result {
        public final /* synthetic */ IsMessengerAcknowledgedFailureCallback val$failureCallback;
        public final /* synthetic */ IsMessengerAcknowledgedSuccessCallback val$successCallback;

        public AnonymousClass1(IsMessengerAcknowledgedFailureCallback isMessengerAcknowledgedFailureCallback, IsMessengerAcknowledgedSuccessCallback isMessengerAcknowledgedSuccessCallback) {
            this.val$failureCallback = isMessengerAcknowledgedFailureCallback;
            this.val$successCallback = isMessengerAcknowledgedSuccessCallback;
        }

        @Override // com.oculus.graphql.oc.GraphQLUtil.Result
        public void onFailure(final String str) {
            Log.e(MessengerAcknowledgedFetcher.TAG, "error querying whether viewer has acknowledged messenger on device");
            UiThreadExecutor uiThreadExecutor = UiThreadExecutor.getInstance();
            final IsMessengerAcknowledgedFailureCallback isMessengerAcknowledgedFailureCallback = this.val$failureCallback;
            uiThreadExecutor.execute(new Runnable() { // from class: com.oculus.panelapp.socialreauth.fetchers.MessengerAcknowledgedFetcher$1$$ExternalSyntheticLambda1
                @Override // java.lang.Runnable
                public final void run() {
                    MessengerAcknowledgedFetcher.IsMessengerAcknowledgedFailureCallback.this.onFailure(AnonymousClass001.A0J(str));
                }
            });
        }

        @Override // com.oculus.graphql.oc.GraphQLUtil.Result
        public void onSuccess(JSONObject jSONObject) {
            try {
                JSONObject parseObject = MessengerAcknowledgedFetcher.this.parseObject(jSONObject, "data", "viewer", "user");
                if (parseObject == null) {
                    UiThreadExecutor uiThreadExecutor = UiThreadExecutor.getInstance();
                    final IsMessengerAcknowledgedFailureCallback isMessengerAcknowledgedFailureCallback = this.val$failureCallback;
                    uiThreadExecutor.execute(new Runnable() { // from class: com.oculus.panelapp.socialreauth.fetchers.MessengerAcknowledgedFetcher$1$$ExternalSyntheticLambda0
                        @Override // java.lang.Runnable
                        public final void run() {
                            MessengerAcknowledgedFetcher.IsMessengerAcknowledgedFailureCallback.this.onFailure(AnonymousClass001.A0J("empty field when parsing whether viewer has acknowledged Messenger on device"));
                        }
                    });
                } else {
                    final boolean z = parseObject.getBoolean("has_acknowledged_messenger");
                    UiThreadExecutor uiThreadExecutor2 = UiThreadExecutor.getInstance();
                    final IsMessengerAcknowledgedSuccessCallback isMessengerAcknowledgedSuccessCallback = this.val$successCallback;
                    uiThreadExecutor2.execute(new Runnable() { // from class: com.oculus.panelapp.socialreauth.fetchers.MessengerAcknowledgedFetcher$1$$ExternalSyntheticLambda3
                        @Override // java.lang.Runnable
                        public final void run() {
                            MessengerAcknowledgedFetcher.IsMessengerAcknowledgedSuccessCallback.this.onSuccess(z);
                        }
                    });
                }
            } catch (JSONException e) {
                Log.e(MessengerAcknowledgedFetcher.TAG, "failed to parse whether viewer has acknowledged messenger on device");
                UiThreadExecutor uiThreadExecutor3 = UiThreadExecutor.getInstance();
                final IsMessengerAcknowledgedFailureCallback isMessengerAcknowledgedFailureCallback2 = this.val$failureCallback;
                uiThreadExecutor3.execute(new Runnable() { // from class: com.oculus.panelapp.socialreauth.fetchers.MessengerAcknowledgedFetcher$1$$ExternalSyntheticLambda2
                    @Override // java.lang.Runnable
                    public final void run() {
                        MessengerAcknowledgedFetcher.IsMessengerAcknowledgedFailureCallback.this.onFailure(e);
                    }
                });
            }
        }
    }

    @FunctionalInterface
    public interface IsMessengerAcknowledgedFailureCallback {
        void onFailure(Throwable th);
    }

    @FunctionalInterface
    public interface IsMessengerAcknowledgedSuccessCallback {
        void onSuccess(boolean z);
    }

    @VisibleForTesting
    public JSONObject parseObject(JSONObject jSONObject, String... strArr) {
        for (String str : strArr) {
            jSONObject = jSONObject.optJSONObject(str);
            if (jSONObject == null) {
                C1Gc.A1T(str, " is empty", TAG);
                return null;
            }
        }
        return jSONObject;
    }

    public void destroy() {
        InterfaceC067413f interfaceC067413f = this.mTokenDisposable;
        if (interfaceC067413f != null) {
            interfaceC067413f.dispose();
        }
    }

    @VisibleForTesting
    /* renamed from: query, reason: merged with bridge method [inline-methods] */
    public void m932x4018ab8d(String str, String str2, IsMessengerAcknowledgedSuccessCallback isMessengerAcknowledgedSuccessCallback, IsMessengerAcknowledgedFailureCallback isMessengerAcknowledgedFailureCallback) {
        GraphQLUtil.query(this.mOkHttpClient, QUERY_ID, buildGraphQLVariables(str).toString(), str2, new AnonymousClass1(isMessengerAcknowledgedFailureCallback, isMessengerAcknowledgedSuccessCallback));
    }

    public MessengerAcknowledgedFetcher(OkHttpClient okHttpClient, UserAppScopedAuthHelper userAppScopedAuthHelper) {
        this.mOkHttpClient = okHttpClient;
        this.mAuthHelper = userAppScopedAuthHelper;
    }

    public static JSONObject buildGraphQLVariables(String str) {
        JSONObject A11 = C1Gd.A11();
        try {
            A11.put("device_serial", str);
            return A11;
        } catch (JSONException unused) {
            Log.e(TAG, "error building GraphQL variables");
            return null;
        }
    }

    public void query(final String str, final IsMessengerAcknowledgedSuccessCallback isMessengerAcknowledgedSuccessCallback, final IsMessengerAcknowledgedFailureCallback isMessengerAcknowledgedFailureCallback) {
        this.mTokenDisposable = this.mAuthHelper.queryAccessToken().A0G(new C13Q() { // from class: com.oculus.panelapp.socialreauth.fetchers.MessengerAcknowledgedFetcher$$ExternalSyntheticLambda0
            @Override // kotlin.C13Q
            public final void accept(Object obj) {
                MessengerAcknowledgedFetcher.this.m932x4018ab8d(str, (String) obj, isMessengerAcknowledgedSuccessCallback, isMessengerAcknowledgedFailureCallback);
            }
        }, new C13Q() { // from class: com.oculus.panelapp.socialreauth.fetchers.MessengerAcknowledgedFetcher$$ExternalSyntheticLambda1
            @Override // kotlin.C13Q
            public final void accept(Object obj) {
                Log.e(MessengerAcknowledgedFetcher.TAG, "Exception thrown while getting access token", (Throwable) obj);
            }
        });
    }
}
