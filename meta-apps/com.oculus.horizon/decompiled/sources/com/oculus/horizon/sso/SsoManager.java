package com.oculus.horizon.sso;

import android.content.Context;
import android.content.SharedPreferences;
import com.facebook.ultralight.Dependencies;
import com.facebook.ultralight.Inject;
import com.oculus.auth.api.FBAuthMethods;
import com.oculus.http.core.annotations.FacebookGraphRestAdapter;
import kotlin.AnonymousClass123;
import kotlin.C08520qb;
import kotlin.C0Tp;
import kotlin.InterfaceC04230eN;
import kotlin.InterfaceC04240eO;
import retrofit.RestAdapter;
import retrofit.http.Header;
import retrofit.http.POST;
import retrofit.http.Query;

@Dependencies({"_UL__ULSEP_retrofit_RestAdapter_ULSEP_com_oculus_http_core_annotations_FacebookGraphRestAdapter_ULSEP_BINDING_ID"})
/* loaded from: classes2.dex */
public class SsoManager {
    public static final String BROWSER_PACKAGE_NAME = "com.oculus.browser";
    public static final String DEVICE_ID_KEY = "sso.device_id";
    public static final String MACHINE_ID_KEY = "sso.machine_id";
    public static final String[] msColumnNames = {"domain", "expires", "expires_timestamp", "name", "path", "httponly", "secure", "value", "uid"};
    public C0Tp _UL_mInjectionContext;
    public final InterfaceC04230eN<Context> mContext;
    public final Methods mMethods;
    public final InterfaceC04230eN<SharedPreferences> mSharedPreferences;

    public interface Methods {
        @POST("/auth/create_session_for_app?format=json&generate_session_cookies=1")
        GetSessionForAppResponse getSessionForApp(@Header("Authorization") String str, @Query("new_app_id") String str2, @Query("machine_id") String str3, @Query("device_id") String str4, @Query(FBAuthMethods.GENERATE_MACHINE_ID) String str5);
    }

    public static class NoFacebookUserException extends Exception {
        public NoFacebookUserException() {
            super("User not logged in with Facebook");
        }
    }

    public static class ServiceException extends Exception {
        public ServiceException(String str) {
            super(str);
        }
    }

    @Inject
    public SsoManager(InterfaceC04240eO interfaceC04240eO, @FacebookGraphRestAdapter RestAdapter restAdapter) {
        this.mContext = C08520qb.A0O(this._UL_mInjectionContext, AnonymousClass123.A3Z);
        this.mSharedPreferences = C08520qb.A0O(this._UL_mInjectionContext, AnonymousClass123.A0q);
        this._UL_mInjectionContext = C08520qb.A0N(interfaceC04240eO);
        this.mMethods = (Methods) restAdapter.create(Methods.class);
    }
}
