package com.oculus.common.ocauth;

import android.app.Application;
import android.content.BroadcastReceiver;
import android.content.Context;
import android.content.Intent;
import android.content.IntentFilter;
import android.os.Bundle;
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
import kotlin.C1Gc;
import kotlin.C1Ge;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class OVRAuthHelper {
    public static final String INTENT_ACTION_ACCESS_TOKEN_CHANGED = "com.oculus.horizon.ACCESS_TOKEN_CHANGED";
    public static final String TAG = LoggingUtil.tag(OVRAuthHelper.class);
    public BroadcastReceiver mAccessTokenChangedListener;
    public final Context mContext;
    public final OVRAuth mOVRAuth;
    public final List<OvrAuthTokenCallback> mAccessTokenListeners = new LinkedList();
    public String mUserAccessToken = "";

    public interface OvrAuthDeviceOwnershipCallback {
        void onError(AuthError authError);

        void onSuccess();
    }

    public interface OvrAuthTokenCallback {
        void onAccessTokenReceived(String str);
    }

    public synchronized void registerAccessTokenListener(OvrAuthTokenCallback ovrAuthTokenCallback) {
        if (TextUtils.isEmpty(this.mUserAccessToken)) {
            this.mAccessTokenListeners.add(ovrAuthTokenCallback);
        } else {
            ovrAuthTokenCallback.onAccessTokenReceived(this.mUserAccessToken);
        }
    }

    public synchronized void removeAccessTokenListener(OvrAuthTokenCallback ovrAuthTokenCallback) {
        this.mAccessTokenListeners.remove(ovrAuthTokenCallback);
    }

    public static /* synthetic */ Intent lambda$new$0(Application application, Intent intent) {
        CallerInfoHelper.attachCallerInfo(intent, application, "SystemUX:AuthHelper");
        return intent;
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void notifyAccessTokenListeners() {
        Iterator<OvrAuthTokenCallback> it = this.mAccessTokenListeners.iterator();
        while (it.hasNext()) {
            it.next().onAccessTokenReceived(this.mUserAccessToken);
        }
    }

    private void subscribeToAccessTokenChange() {
        BroadcastReceiver broadcastReceiver = new BroadcastReceiver() { // from class: com.oculus.common.ocauth.OVRAuthHelper.2
            @Override // android.content.BroadcastReceiver
            public void onReceive(Context context, Intent intent) {
                synchronized (OVRAuthHelper.this) {
                    OVRAuthHelper oVRAuthHelper = OVRAuthHelper.this;
                    oVRAuthHelper.mUserAccessToken = "";
                    oVRAuthHelper.fetchAccessToken();
                }
            }
        };
        this.mAccessTokenChangedListener = broadcastReceiver;
        this.mContext.registerReceiver(broadcastReceiver, new IntentFilter(INTENT_ACTION_ACCESS_TOKEN_CHANGED));
    }

    private void unsubscribeFromAccessTokenChange() {
        this.mContext.unregisterReceiver(this.mAccessTokenChangedListener);
    }

    public void fetchAccessToken() {
        this.mOVRAuth.status(new ResultReceiver(C1Gc.A0K()) { // from class: com.oculus.common.ocauth.OVRAuthHelper.1
            @Override // android.os.ResultReceiver
            public void onReceiveResult(int i, Bundle bundle) {
                if (i != -1) {
                    Log.e(OVRAuthHelper.TAG, C1Ge.A0k(bundle.getString("error_message"), "Error retrieving auth token from OVRAuth: %s"));
                    return;
                }
                synchronized (OVRAuthHelper.this) {
                    OVRAuthHelper.this.mUserAccessToken = bundle.getString("access_token", null);
                    if (!TextUtils.isEmpty(OVRAuthHelper.this.mUserAccessToken)) {
                        OVRAuthHelper.this.notifyAccessTokenListeners();
                    }
                }
            }
        });
    }

    public OVRAuthHelper(final Application application) {
        this.mContext = application;
        this.mOVRAuth = new OVRAuth(application, new OVRAuth.CallerInfoProvider() { // from class: com.oculus.common.ocauth.OVRAuthHelper$$ExternalSyntheticLambda0
            @Override // com.oculus.authapi.OVRAuth.CallerInfoProvider
            public final Intent attachCallerInfo(Intent intent) {
                OVRAuthHelper.lambda$new$0(application, intent);
                return intent;
            }
        });
        subscribeToAccessTokenChange();
    }

    public void destroy() {
        unsubscribeFromAccessTokenChange();
    }
}
