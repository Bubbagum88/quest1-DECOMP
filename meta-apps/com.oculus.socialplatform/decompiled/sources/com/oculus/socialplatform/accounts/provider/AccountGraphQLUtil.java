package com.oculus.socialplatform.accounts.provider;

import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.panelapp.messengercall.util.CallNotificationHelper;
import java.io.IOException;
import java.util.HashMap;
import java.util.Optional;
import java.util.function.BiConsumer;
import kotlin.AnonymousClass001;
import kotlin.C0P1;
import kotlin.C1Gc;
import kotlin.C1Ge;
import okhttp3.HttpUrl;
import okhttp3.OkHttpClient;
import okhttp3.Request;
import okhttp3.Response;
import okhttp3.ResponseBody;
import org.json.JSONException;
import org.json.JSONObject;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class AccountGraphQLUtil {
    public static final String GRAPH_API_ENDPOINT = "https://graph.facebook.com";
    public static final String PATH_GRAPHQL = "graphql";
    public static final String TAG = "AccountGraphQLUtil";

    public static final class Result {
        public String mUserName;

        @Nullable
        public String mUserProfilePictureUrl;

        public String getUserName() {
            return this.mUserName;
        }

        public Optional<String> getUserProfilePictureUrl() {
            return Optional.ofNullable(this.mUserProfilePictureUrl);
        }

        public Result(String str, @Nullable String str2) {
            this.mUserName = str;
            this.mUserProfilePictureUrl = str2;
        }
    }

    public static Optional<Result> fetchUserData(OkHttpClient okHttpClient, String str) {
        Optional<Result> of;
        final HttpUrl.Builder A16 = C1Gc.A16("https://graph.facebook.com");
        HashMap A0p = AnonymousClass001.A0p();
        A0p.put("access_token", str);
        A0p.put("doc", "query {\n  me {\n    ... on User {\n      name\n      profile_picture(width: 40, height: 40, scale: 2) {\n        uri\n      }\n    }\n  }\n}");
        A0p.forEach(new BiConsumer() { // from class: com.oculus.socialplatform.accounts.provider.AccountGraphQLUtil$$ExternalSyntheticLambda0
            @Override // java.util.function.BiConsumer
            public final void accept(Object obj, Object obj2) {
                HttpUrl.Builder.this.addQueryParameter((String) obj, (String) obj2);
            }
        });
        Request.Builder builder = new Request.Builder();
        builder.url(A16.build());
        try {
            Response execute = okHttpClient.newCall(builder.build()).execute();
            ResponseBody responseBody = execute.body;
            try {
                if (execute.isSuccessful()) {
                    JSONObject jSONObject = C1Ge.A0t(responseBody.string()).getJSONObject("data").getJSONObject("me");
                    String optString = jSONObject.optString("name");
                    JSONObject optJSONObject = jSONObject.optJSONObject(CallNotificationHelper.NOTIFICATION_EXTRA_PROFILE_PICTURE);
                    String str2 = null;
                    if (optJSONObject != null && !optJSONObject.optString("uri").isEmpty()) {
                        str2 = optJSONObject.getString("uri");
                    }
                    of = Optional.of(new Result(optString, str2));
                } else {
                    C0P1.A01(TAG, "Fetching account data failed. Response is not successful.");
                    of = Optional.empty();
                    if (responseBody == null) {
                        return of;
                    }
                }
                responseBody.close();
                return of;
            } catch (Throwable th) {
                if (responseBody != null) {
                    try {
                        responseBody.close();
                    } catch (Throwable unused) {
                    }
                }
                throw th;
            }
        } catch (IOException e) {
            C0P1.A05(TAG, "Request failed.", e);
            return Optional.empty();
        } catch (JSONException e2) {
            C0P1.A05(TAG, "Decoding JSON failed.", e2);
            return Optional.empty();
        }
    }
}
