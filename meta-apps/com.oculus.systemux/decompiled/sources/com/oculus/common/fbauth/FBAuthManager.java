package com.oculus.common.fbauth;

import android.app.Application;
import android.database.Cursor;
import android.net.Uri;
import android.util.Log;
import androidx.annotation.Nullable;
import io.reactivex.Single;
import io.reactivex.SingleEmitter;
import io.reactivex.SingleOnSubscribe;
import io.reactivex.functions.Consumer;
import java.io.IOException;
import java.util.Objects;

/* loaded from: classes.dex */
public class FBAuthManager {
    private static final String COLUMN_KEY_ACCESS_TOKEN = "access_token";
    private static final String COLUMN_KEY_FB_APP_ID = "fb_app_id";
    private static final String PARAM_KEY_OVERRIDE_OC_APP_ID = "override_oc_app_id";
    private static final String TAG = "FBAuthManager";
    private static final String URI_STRING = "content://com.oculus.horizon.fbconnect/app_scoped_access_token";

    @Nullable
    private static Single<String> sAccessTokenSingle;

    @Nullable
    private static Application sApplication;

    @Nullable
    private static String sFbAppId;

    @Nullable
    private static String sOcAppId;

    public static void initialize(Application application, String str, String str2) {
        if (((Objects.equals(sApplication, application) && Objects.equals(sFbAppId, str) && Objects.equals(sOcAppId, str2)) ? false : true) && sApplication != null && sFbAppId != null && sOcAppId != null) {
            throw new RuntimeException("FBAuthManager.initialize is initialized to different values");
        }
        sApplication = application;
        sFbAppId = str;
        sOcAppId = str2;
    }

    public static void destroy() {
        Log.d(TAG, "Destroying FBAuthManager");
        sAccessTokenSingle = null;
        sApplication = null;
        sFbAppId = null;
        sOcAppId = null;
    }

    public static synchronized Single<String> queryAccessToken() {
        if (sAccessTokenSingle != null) {
            return sAccessTokenSingle;
        }
        Log.d(TAG, "Logging user in.");
        sAccessTokenSingle = Single.create(new SingleOnSubscribe() { // from class: com.oculus.common.fbauth.-$$Lambda$FBAuthManager$OkL1ssrWM0fSHr8UHbgXk7WRvdA
            @Override // io.reactivex.SingleOnSubscribe
            public final void subscribe(SingleEmitter singleEmitter) throws Exception {
                FBAuthManager.lambda$queryAccessToken$0(singleEmitter);
            }
        }).doOnError(new Consumer() { // from class: com.oculus.common.fbauth.-$$Lambda$FBAuthManager$VnmHqeAp-eIYXl5CNMR4FudYupA
            @Override // io.reactivex.functions.Consumer
            public final void accept(Object obj) {
                Log.e(FBAuthManager.TAG, "Failed to fetch access token");
            }
        }).retry(5L).subscribeOn(ExecutorUtil.getScheduler()).cache();
        return sAccessTokenSingle;
    }

    static /* synthetic */ void lambda$queryAccessToken$0(SingleEmitter singleEmitter) throws Exception {
        singleEmitter.onSuccess(generateAccessToken());
        Log.d(TAG, "Successfully logged in.");
    }

    private static synchronized String generateAccessToken() throws IOException {
        String string;
        Objects.requireNonNull(sApplication, "FBAuthManager.queryAccessToken: Must call initialize first.");
        Objects.requireNonNull(sFbAppId, "FBAuthManager.queryAccessToken: Must call initialize first.");
        Objects.requireNonNull(sOcAppId, "FBAuthManager.queryAccessToken: Must call initialize first.");
        Cursor cursorQuery = sApplication.getContentResolver().query(Uri.parse(URI_STRING).buildUpon().appendQueryParameter("override_oc_app_id", sOcAppId).build(), null, null, null, null);
        if (cursorQuery != null) {
            try {
                if (cursorQuery.moveToFirst()) {
                    if (!sFbAppId.equals(cursorQuery.getString(cursorQuery.getColumnIndexOrThrow("fb_app_id")))) {
                        throw new IOException("Something went wrong when generating access token: Returned fb_app_id doesn't match Messenger VR FB app ID.");
                    }
                    string = cursorQuery.getString(cursorQuery.getColumnIndexOrThrow("access_token"));
                    cursorQuery.close();
                }
            } catch (Throwable th) {
                if (cursorQuery != null) {
                    try {
                        cursorQuery.close();
                    } catch (Throwable unused) {
                    }
                }
                throw th;
            }
        }
        throw new IOException("ContentProvider query failed to generate access token.");
        return string;
    }
}
