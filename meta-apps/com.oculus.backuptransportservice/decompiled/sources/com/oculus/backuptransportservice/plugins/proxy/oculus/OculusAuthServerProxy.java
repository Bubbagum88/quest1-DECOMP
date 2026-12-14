package com.oculus.backuptransportservice.plugins.proxy.oculus;

import android.content.Context;
import android.util.Log;
import com.oculus.authapi.AuthCredentials;
import com.oculus.authapi.AuthServiceClient;
import com.oculus.backuptransportservice.plugins.proxy.AuthServerProxy;
import com.oculus.backuptransportservice.telemetry.TelemetryService;
import com.oculus.backuptransportservice.telemetry.events.AuthorizationFailedEvent;

/* loaded from: classes.dex */
public class OculusAuthServerProxy implements AuthServerProxy {
    private static final String TAG = "OculusAuthServerProxy";
    private final Context mContext;
    private final TelemetryService mTelemetryService;

    public OculusAuthServerProxy(Context context, TelemetryService telemetryService) {
        this.mContext = context;
        this.mTelemetryService = telemetryService;
    }

    @Override // com.oculus.backuptransportservice.plugins.proxy.AuthServerProxy
    public String getAccessToken() {
        try {
            AuthCredentials credentials = new AuthServiceClient(this.mContext).getCredentials();
            if (credentials != null) {
                return credentials.getAccessToken();
            }
            return null;
        } catch (Exception e) {
            Log.e(TAG, "Failed to get an access token. ", e);
            this.mTelemetryService.logEvent(new AuthorizationFailedEvent().builder().error(e.getMessage()).result("accesstoken").build());
            return null;
        }
    }

    @Override // com.oculus.backuptransportservice.plugins.proxy.AuthServerProxy
    public String getUserId() {
        try {
            AuthCredentials credentials = new AuthServiceClient(this.mContext).getCredentials();
            if (credentials != null) {
                return credentials.getUserId();
            }
            return null;
        } catch (Exception e) {
            Log.e(TAG, "Failed to get user ID. ", e);
            this.mTelemetryService.logEvent(new AuthorizationFailedEvent().builder().error(e.getMessage()).result("userid").build());
            return null;
        }
    }
}
