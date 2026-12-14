package com.oculus.appsafety.signals;

import android.util.Log;
import com.oculus.appsafety.common.GraphQLQueryAppSafetyClient;
import java.io.IOException;

/* loaded from: classes.dex */
public class SafetySignalCollectorConfigurationFetcher {
    private GraphQLQueryAppSafetyClient mQuery;
    private String mVersion;
    private static final String TAG = "SafetySignalCollectorConfigurationFetcher";
    private static final boolean DEBUG = Log.isLoggable(TAG, 3);

    public SafetySignalCollectorConfigurationFetcher(GraphQLQueryAppSafetyClient graphQLQueryAppSafetyClient, String str) {
        this.mQuery = graphQLQueryAppSafetyClient;
        this.mVersion = str;
    }

    public SafetySignalCollectorConfiguration fetch() throws IOException {
        return SafetySignalCollectorConfiguration.fromJson(fetchJson());
    }

    public String fetchJson() throws IOException {
        if (DEBUG) {
            Log.d(TAG, "Fetching online configuration");
        }
        return this.mQuery.fetchSafetySignalConfiguration(this.mVersion);
    }
}
