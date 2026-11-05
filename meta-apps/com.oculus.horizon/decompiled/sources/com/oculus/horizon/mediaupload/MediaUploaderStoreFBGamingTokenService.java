package com.oculus.horizon.mediaupload;

import android.content.Context;
import android.content.Intent;
import android.content.SharedPreferences;
import android.net.Uri;
import androidx.annotation.VisibleForTesting;
import com.oculus.deviceconfigclient.DeviceConfigClient;
import com.oculus.horizon.mediaupload.DC;
import com.oculus.mediaupload.io.FacebookGamingProfileTokenManager;
import com.oculus.mediaupload.io.MediaUploaderDB;
import javax.annotation.Nullable;
import kotlin.AnonymousClass123;
import kotlin.C04B;
import kotlin.C06050l3;
import kotlin.C08530qc;
import kotlin.C0Qr;
import kotlin.C0Tp;
import kotlin.InterfaceC04230eN;

/* loaded from: classes2.dex */
public class MediaUploaderStoreFBGamingTokenService extends C04B {
    public static final String ACCESS_TOKEN_URI = "access_token_uri";
    public static final String TAG = "MediaUploaderStoreFBGamingTokenService";
    public C0Tp _UL_mInjectionContext;

    @Nullable
    public InterfaceC04230eN<DeviceConfigClient> mDeviceConfigClient;

    @Nullable
    public InterfaceC04230eN<FacebookGamingProfileTokenManager> mFacebookGamingProfileTokenManager;

    @VisibleForTesting
    public static void handleIntent(Intent intent, Context context, DeviceConfigClient deviceConfigClient, FacebookGamingProfileTokenManager facebookGamingProfileTokenManager) throws FacebookGamingProfileTokenManager.TokenValidationException {
        String str;
        String str2;
        if (deviceConfigClient.A0G(DC.oculus_mobile_save_to_fb_gaming_profile_horizon.enabled)) {
            if (intent == null) {
                str = TAG;
                str2 = "intent is null";
            } else {
                String stringExtra = intent.getStringExtra(ACCESS_TOKEN_URI);
                if (stringExtra != null) {
                    try {
                        Uri uriA00 = C06050l3.A00(stringExtra);
                        String scheme = uriA00.getScheme();
                        if (scheme != null && scheme.equals("oculus")) {
                            String host = uriA00.getHost();
                            if (host != null && host.equals("mediaupload")) {
                                String queryParameter = uriA00.getQueryParameter("access_token");
                                if (queryParameter == null) {
                                    throw new FacebookGamingProfileTokenManager.TokenValidationException(FacebookGamingProfileTokenManager.TokenValidationError.MISSING_ACCESS_TOKEN);
                                }
                                facebookGamingProfileTokenManager.mMediaUploaderDB.get();
                                SharedPreferences.Editor editorA08 = C08530qc.A08(context, MediaUploaderDB.FB_GAMING_PROFILE_PREFERENCES);
                                editorA08.putString(MediaUploaderDB.FB_GAMING_PROFILE_ACCESS_TOKEN_KEY, queryParameter);
                                editorA08.apply();
                                return;
                            }
                            throw new FacebookGamingProfileTokenManager.TokenValidationException(FacebookGamingProfileTokenManager.TokenValidationError.WRONG_HOST);
                        }
                        throw new FacebookGamingProfileTokenManager.TokenValidationException(FacebookGamingProfileTokenManager.TokenValidationError.WRONG_SCHEME);
                    } catch (FacebookGamingProfileTokenManager.TokenValidationException e) {
                        C0Qr.A0I(TAG, "access token can't be parsed", e);
                        return;
                    }
                }
                str = TAG;
                str2 = "access token param is null";
            }
            C0Qr.A0D(str, str2);
        }
    }

    @Override // kotlin.C04B
    public void onHandleWork(Intent intent) throws FacebookGamingProfileTokenManager.TokenValidationException {
        handleIntent(intent, this, this.mDeviceConfigClient.get(), this.mFacebookGamingProfileTokenManager.get());
    }

    @Override // kotlin.C04B, android.app.Service
    public void onCreate() {
        super.onCreate();
        this.mFacebookGamingProfileTokenManager = C08530qc.A0H(this, AnonymousClass123.A10);
        this.mDeviceConfigClient = C08530qc.A0H(this, AnonymousClass123.A3n);
    }
}
