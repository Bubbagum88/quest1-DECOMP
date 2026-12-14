package com.oculus.websafety.dependencies.oculus;

import android.content.Context;
import android.util.Log;
import com.oculus.graphapi.GraphQLAuthToken;
import com.oculus.os.UnifiedTelemetryLogger;
import com.oculus.websafety.WebSafetyApplication;

/* loaded from: classes.dex */
public class GraphQLAuthTokenHelper {
    private static final String TAG = "GraphQLAuthTokenHelper";
    private static final boolean DEBUG = Log.isLoggable(TAG, 3);

    public static GraphQLAuthToken fetchAccessToken(Context context) throws IllegalStateException {
        if (DEBUG) {
            Log.d(TAG, "Fetching access token");
        }
        OculusWebSafetyTelemetryLogger oculusWebSafetyTelemetryLogger = new OculusWebSafetyTelemetryLogger(UnifiedTelemetryLogger.getInstance(context));
        try {
            GraphQLAuthToken create = GraphQLAuthToken.create(context, WebSafetyApplication.WEBSAFETY_HW_CLIENT_TOKEN);
            if (create != null) {
                return create;
            }
            IllegalStateException illegalStateException = new IllegalStateException("Failed to fetch access token, token is null");
            if (DEBUG) {
                Log.e(TAG, "Failed to fetch access token, token is null");
            }
            oculusWebSafetyTelemetryLogger.logFailedAccessTokenEvent(illegalStateException);
            throw illegalStateException;
        } catch (Exception e) {
            if (DEBUG) {
                Log.e(TAG, "Failed to fetch access token", e);
            }
            oculusWebSafetyTelemetryLogger.logFailedAccessTokenEvent(e);
            throw new IllegalStateException("Failed to fetch access token", e);
        }
    }
}
