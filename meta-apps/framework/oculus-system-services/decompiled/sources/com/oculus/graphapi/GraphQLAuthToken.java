package com.oculus.graphapi;

import android.content.Context;
import android.util.Log;
import com.oculus.os.DeviceAuth;

/* loaded from: classes.dex */
public class GraphQLAuthToken {
    private final String cachedAccessToken;
    private static final String TAG = GraphQLAuthToken.class.getSimpleName();
    private static final boolean DEBUG = Log.isLoggable(TAG, 3);

    private GraphQLAuthToken(String str) {
        this.cachedAccessToken = str;
    }

    public static GraphQLAuthToken create(String str) {
        return new GraphQLAuthToken(str);
    }

    public static GraphQLAuthToken create(Context context, String str) throws DeviceAuth.BackendException, DeviceAuth.DeviceIdentityException, DeviceAuth.NetworkException, InterruptedException {
        if (DEBUG) {
            Log.d(TAG, "Fetching access token");
        }
        return new GraphQLAuthToken(new DeviceAuth(context).fetchToken(str).value());
    }

    public String get() {
        return this.cachedAccessToken;
    }
}
