package com.oculus.authapi;

import android.annotation.SuppressLint;
import android.content.Context;
import android.os.Bundle;
import android.util.Log;
import javax.annotation.Nullable;
import kotlin.AnonymousClass000;
import kotlin.C003303x;

@SuppressLint({"BadMethodUse-android.util.Log.e"})
/* loaded from: classes2.dex */
public class AuthControl {
    public static final String FBPERMISSION_MANAGE_ACCOUNTS_META = "com.oculus.horizon.fbpermission.MANAGE_ACCOUNTS_META";
    public static final String FBPERMISSION_MANAGE_ACCOUNTS_OCULUS = "com.oculus.horizon.fbpermission.MANAGE_ACCOUNTS_OCULUS";
    public static final String FBPERMISSION_MANAGE_ACCOUNTS_WORK = "com.oculus.horizon.fbpermission.MANAGE_ACCOUNTS_WORK";
    public static final String FBPERMISSION_SYNC_ACCOUNTS = "com.oculus.horizon.fbpermission.SYNC_ACCOUNTS";
    public static final String TAG = "AuthControl";
    public final Context mContext;

    public static final class Extras {
        public boolean mClaimDevice;

        @Nullable
        public String mRootUserId;
    }

    public static void A00(Bundle bundle, @Nullable AuthControl authControl, String str) throws AuthError {
        Bundle bundleCall = authControl.mContext.getContentResolver().call(AuthPrivateContract.URI_AUTH_CONTROL, str, (String) null, bundle);
        if (bundleCall == null) {
            Log.e(TAG, C003303x.A09("Content provider method + [", str, "] returned null"));
            bundleCall = AnonymousClass000.A06();
            bundleCall.putInt("error_code", -7);
        }
        if (bundleCall.containsKey("error_code")) {
            throw new AuthError(bundleCall);
        }
    }

    public AuthControl(Context context) {
        this.mContext = context.getApplicationContext();
    }
}
