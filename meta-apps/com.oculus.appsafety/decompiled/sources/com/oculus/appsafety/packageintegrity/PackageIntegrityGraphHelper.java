package com.oculus.appsafety.packageintegrity;

import android.content.Context;
import android.util.Log;
import com.google.gson.Gson;
import com.oculus.appsafety.LoggingHelper;
import com.oculus.appsafety.common.AppSafetyAccountsHelper;
import com.oculus.appsafety.common.GraphQLQueryAppSafetyClient;
import com.oculus.appsafety.common.Logger;
import com.oculus.appsafety.packageintegrity.PackageIntegrityAppInfoResponse;
import com.oculus.graphapi.GraphQLAuthToken;
import com.oculus.os.AnalyticsEvent;
import com.oculus.os.UnifiedTelemetryLogger;
import java.io.IOException;
import java.net.SocketTimeoutException;
import java.net.UnknownHostException;
import java.util.ArrayList;
import java.util.Iterator;
import java.util.List;
import java.util.Set;
import java.util.concurrent.CompletableFuture;
import java.util.function.Function;
import java.util.function.IntFunction;
import java.util.function.Supplier;

/* loaded from: classes.dex */
public class PackageIntegrityGraphHelper {
    private static final String GRAPH_OCULUS_HOST = "graph.oculus.com";
    private static final String TAG = "PackageIntegrityGraphHelper";

    static /* synthetic */ PackageIntegrityAppInfoResponse lambda$getData$0() {
        return null;
    }

    private static void logServiceFailure(Throwable th, UnifiedTelemetryLogger unifiedTelemetryLogger) {
        if ((th.getCause() instanceof SocketTimeoutException) || (th.getCause() instanceof UnknownHostException)) {
            return;
        }
        AnalyticsEvent packageSyncServiceFailureEvent = LoggingHelper.getPackageSyncServiceFailureEvent(th);
        unifiedTelemetryLogger.reportEvent(packageSyncServiceFailureEvent, false);
        if (Logger.DEBUG_INTERNAL) {
            Log.d(TAG, String.format("Telemetry sent: %s", LoggingHelper.getTelemetryEventAsJson(packageSyncServiceFailureEvent)));
        }
    }

    public static GraphQLQueryAppSafetyClient createGraphQueryClient(Context context, UnifiedTelemetryLogger unifiedTelemetryLogger) {
        try {
            String accessToken = new AppSafetyAccountsHelper(context).getAccessToken();
            if (accessToken == null) {
                throw new IllegalArgumentException("getAccessTokenBlocking returns null");
            }
            return new GraphQLQueryAppSafetyClient(GraphQLAuthToken.create(accessToken), null, GRAPH_OCULUS_HOST);
        } catch (IllegalArgumentException e) {
            logServiceFailure(e, unifiedTelemetryLogger);
            return null;
        }
    }

    public static CompletableFuture<PackageIntegrityAppInfoResponse> getData(GraphQLQueryAppSafetyClient graphQLQueryAppSafetyClient, final Set<String> set, UnifiedTelemetryLogger unifiedTelemetryLogger, Context context) {
        if (graphQLQueryAppSafetyClient == null && (graphQLQueryAppSafetyClient = createGraphQueryClient(context, unifiedTelemetryLogger)) == null) {
            Log.d(TAG, "PackageIntegritySyncJobService job is skipped.");
            return CompletableFuture.supplyAsync(new Supplier() { // from class: com.oculus.appsafety.packageintegrity.-$$Lambda$PackageIntegrityGraphHelper$MoLFXwjCFOec6xj5GRdk4sg1x-E
                @Override // java.util.function.Supplier
                public final Object get() {
                    return PackageIntegrityGraphHelper.lambda$getData$0();
                }
            });
        }
        return fetchData(graphQLQueryAppSafetyClient, new ArrayList(set), unifiedTelemetryLogger).thenApply(new Function() { // from class: com.oculus.appsafety.packageintegrity.-$$Lambda$PackageIntegrityGraphHelper$FOWXHhIKpYxSYXtT1LdZumFbQa0
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return PackageIntegrityGraphHelper.lambda$getData$1(set, (String) obj);
            }
        });
    }

    static /* synthetic */ PackageIntegrityAppInfoResponse lambda$getData$1(Set set, String str) {
        if (str == null) {
            Log.d(TAG, "Got no responses");
            return null;
        }
        PackageIntegrityAppInfoResponse packageIntegrityAppInfoResponse = (PackageIntegrityAppInfoResponse) new Gson().fromJson(str, PackageIntegrityAppInfoResponse.class);
        PackageIntegrityAppInfoResponse.Data data = packageIntegrityAppInfoResponse.data;
        if (data != null && data.applications != null) {
            Iterator it = set.iterator();
            while (it.hasNext()) {
                PackageIntegrityAppInfoResponse.Application application = new PackageIntegrityAppInfoResponse.Application((String) it.next());
                int indexOf = packageIntegrityAppInfoResponse.data.applications.indexOf(application);
                if (indexOf == -1) {
                    packageIntegrityAppInfoResponse.data.applications.add(application);
                } else {
                    packageIntegrityAppInfoResponse.data.applications.get(indexOf).isServerDataFilled = true;
                }
            }
        }
        return packageIntegrityAppInfoResponse;
    }

    private static CompletableFuture<String> fetchData(final GraphQLQueryAppSafetyClient graphQLQueryAppSafetyClient, final List<String> list, final UnifiedTelemetryLogger unifiedTelemetryLogger) {
        return CompletableFuture.supplyAsync(new Supplier() { // from class: com.oculus.appsafety.packageintegrity.-$$Lambda$PackageIntegrityGraphHelper$r45wt9mWyS1SjUo-wQFhq8fw-RQ
            @Override // java.util.function.Supplier
            public final Object get() {
                return PackageIntegrityGraphHelper.lambda$fetchData$3(GraphQLQueryAppSafetyClient.this, list, unifiedTelemetryLogger);
            }
        });
    }

    static /* synthetic */ String[] lambda$fetchData$2(int i) {
        return new String[i];
    }

    static /* synthetic */ String lambda$fetchData$3(GraphQLQueryAppSafetyClient graphQLQueryAppSafetyClient, List list, UnifiedTelemetryLogger unifiedTelemetryLogger) {
        try {
            return graphQLQueryAppSafetyClient.fetchAppsQueryConfiguration((String[]) list.stream().toArray(new IntFunction() { // from class: com.oculus.appsafety.packageintegrity.-$$Lambda$PackageIntegrityGraphHelper$weUe4siWtoLpzJKsDu-MPAnNESI
                @Override // java.util.function.IntFunction
                public final Object apply(int i) {
                    return PackageIntegrityGraphHelper.lambda$fetchData$2(i);
                }
            }));
        } catch (IOException e) {
            logServiceFailure(e, unifiedTelemetryLogger);
            return null;
        }
    }
}
