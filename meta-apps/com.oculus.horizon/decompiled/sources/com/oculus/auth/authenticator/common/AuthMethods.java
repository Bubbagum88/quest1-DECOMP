package com.oculus.auth.authenticator.common;

import android.text.TextUtils;
import com.facebook.ultralight.Inject;
import com.oculus.auth.components.HttpError;
import com.oculus.auth.components.NetworkError;
import com.oculus.http.core.annotations.FacebookGraphRestAdapter;
import javax.annotation.Nullable;
import kotlin.AnonymousClass000;
import kotlin.C003303x;
import kotlin.C0Qr;
import retrofit.RestAdapter;
import retrofit.RetrofitError;
import retrofit.http.Header;
import retrofit.http.POST;
import retrofit.http.Query;

/* loaded from: classes2.dex */
public class AuthMethods {
    public static final String ANDROID_STORE_NAME_OCULUS = "oculus";
    public static final String TAG = "AuthMethods";
    public final Methods mMethods;

    public interface Methods {
        @POST("/auth/create_session_for_app?format=json")
        GetSessionForAppResponse getSessionForApp(@Header("Authorization") String str, @Query("package_name") String str2, @Query("store_name") String str3, @Nullable @Query("new_app_id") String str4);
    }

    public String getToken(String str, String str2, @Nullable String str3) throws HttpError, NetworkError {
        try {
            GetSessionForAppResponse sessionForApp = this.mMethods.getSessionForApp(C003303x.A02("OAuth ", str), str2, "oculus", str3);
            String str4 = sessionForApp.error_msg;
            if (str4 != null) {
                C0Qr.A0Q(TAG, "Error Getting Access Token..%s", AnonymousClass000.A1a(str4));
                throw new HttpError(sessionForApp.error_msg);
            }
            if (TextUtils.isEmpty(sessionForApp.access_token)) {
                throw new HttpError("Server returned null or empty token");
            }
            return sessionForApp.access_token;
        } catch (RetrofitError e) {
            if (e.kind == RetrofitError.Kind.NETWORK) {
                throw new NetworkError(e);
            }
            throw new HttpError(e);
        }
    }

    @Inject
    public AuthMethods(@FacebookGraphRestAdapter RestAdapter restAdapter) {
        this.mMethods = (Methods) restAdapter.create(Methods.class);
    }
}
