package com.oculus.common.ocauth;

import android.app.Application;
import android.content.BroadcastReceiver;
import android.content.Context;
import android.content.Intent;
import android.content.IntentFilter;
import android.os.Bundle;
import android.os.Handler;
import android.os.Looper;
import android.os.ResultReceiver;
import android.text.TextUtils;
import android.util.Log;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.authapi.AuthError;
import com.oculus.authapi.OVRAuth;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.vrshell.util.CallerInfoHelper;
import java.util.Iterator;
import java.util.LinkedList;
import java.util.List;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class OVRAuthHelper {
    private static final String INTENT_ACTION_ACCESS_TOKEN_CHANGED = "com.oculus.horizon.ACCESS_TOKEN_CHANGED";
    private static final String TAG = LoggingUtil.tag(OVRAuthHelper.class);
    private BroadcastReceiver mAccessTokenChangedListener;
    private final Context mContext;
    private final OVRAuth mOVRAuth;
    private final List<OvrAuthTokenCallback> mAccessTokenListeners = new LinkedList();
    private String mUserAccessToken = "";

    public interface OvrAuthDeviceOwnershipCallback {
        void onError(AuthError authError);

        void onSuccess();
    }

    public interface OvrAuthTokenCallback {
        void onAccessTokenReceived(String str);
    }

    public OVRAuthHelper(final Application application) {
        this.mContext = application;
        this.mOVRAuth = new OVRAuth(application, new OVRAuth.CallerInfoProvider() { // from class: com.oculus.common.ocauth.-$$Lambda$OVRAuthHelper$1dRTTed_ERmYhJKjmefAWPRJPvM
            @Override // com.oculus.authapi.OVRAuth.CallerInfoProvider
            public final Intent attachCallerInfo(Intent intent) {
                return CallerInfoHelper.attachCallerInfo(intent, application, "SystemUX:AuthHelper");
            }
        });
        subscribeToAccessTokenChange();
    }

    public void destroy() {
        unsubscribeFromAccessTokenChange();
    }

    public void fetchAccessToken() {
        Log.i(TAG, "fetchAuthToken - start");
        this.mOVRAuth.status(new ResultReceiver(new Handler(Looper.getMainLooper())) { // from class: com.oculus.common.ocauth.OVRAuthHelper.1
            @Override // android.os.ResultReceiver
            protected void onReceiveResult(int i, Bundle bundle) {
                Log.i(OVRAuthHelper.TAG, "fetchAuthToken - completed, result: " + i);
                if (i == -1) {
                    synchronized (OVRAuthHelper.this) {
                        OVRAuthHelper.this.mUserAccessToken = bundle.getString("access_token", null);
                        if (!TextUtils.isEmpty(OVRAuthHelper.this.mUserAccessToken)) {
                            OVRAuthHelper.this.notifyAccessTokenListeners();
                        }
                    }
                    return;
                }
                Log.e(OVRAuthHelper.TAG, String.format("Error retrieving auth token from OVRAuth: %s", bundle.getString("error_message")));
            }
        });
    }

    public synchronized void registerAccessTokenListener(OvrAuthTokenCallback ovrAuthTokenCallback) {
        if (!TextUtils.isEmpty(this.mUserAccessToken)) {
            ovrAuthTokenCallback.onAccessTokenReceived(this.mUserAccessToken);
        } else {
            this.mAccessTokenListeners.add(ovrAuthTokenCallback);
        }
    }

    public synchronized void removeAccessTokenListener(OvrAuthTokenCallback ovrAuthTokenCallback) {
        this.mAccessTokenListeners.remove(ovrAuthTokenCallback);
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void notifyAccessTokenListeners() {
        Iterator<OvrAuthTokenCallback> it = this.mAccessTokenListeners.iterator();
        while (it.hasNext()) {
            it.next().onAccessTokenReceived(this.mUserAccessToken);
        }
    }

    private void subscribeToAccessTokenChange() {
        this.mAccessTokenChangedListener = new BroadcastReceiver() { // from class: com.oculus.common.ocauth.OVRAuthHelper.2
            @Override // android.content.BroadcastReceiver
            public void onReceive(Context context, Intent intent) {
                Log.i(OVRAuthHelper.TAG, "ACCESS_TOKEN_CHANGED, initiating re-fetch");
                synchronized (OVRAuthHelper.this) {
                    OVRAuthHelper.this.mUserAccessToken = "";
                    OVRAuthHelper.this.fetchAccessToken();
                }
            }
        };
        this.mContext.registerReceiver(this.mAccessTokenChangedListener, new IntentFilter(INTENT_ACTION_ACCESS_TOKEN_CHANGED));
    }

    private void unsubscribeFromAccessTokenChange() {
        this.mContext.unregisterReceiver(this.mAccessTokenChangedListener);
    }
}
