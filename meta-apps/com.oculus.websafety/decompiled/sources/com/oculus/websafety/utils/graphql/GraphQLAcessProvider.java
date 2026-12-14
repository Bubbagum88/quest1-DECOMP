package com.oculus.websafety.utils.graphql;

import android.util.Log;
import java.util.function.Supplier;

/* loaded from: classes.dex */
public class GraphQLAcessProvider {
    private static volatile GraphQLAcessProvider graphQLAcessProvider;
    private final Supplier<IBlackholeGraphQLClient> mBlackholeGraphQLClient;
    private final Supplier<IGsbGraphQLClient> mGsbGraphQLClient;
    private static final String TAG = "GraphQLAcessProvider";
    private static final boolean DEBUG = Log.isLoggable(TAG, 3);

    private GraphQLAcessProvider(Supplier<IBlackholeGraphQLClient> supplier, Supplier<IGsbGraphQLClient> supplier2) {
        if (DEBUG) {
            Log.d(TAG, "Constructing GraphQLAcessProvider");
        }
        this.mBlackholeGraphQLClient = supplier;
        this.mGsbGraphQLClient = supplier2;
    }

    public static synchronized GraphQLAcessProvider getGraphQLAcessProvider() {
        GraphQLAcessProvider graphQLAcessProvider2;
        synchronized (GraphQLAcessProvider.class) {
            if (graphQLAcessProvider == null) {
                throw new IllegalStateException("Init has to be called first to provide suppliers");
            }
            graphQLAcessProvider2 = graphQLAcessProvider;
        }
        return graphQLAcessProvider2;
    }

    public static synchronized void init(Supplier<IBlackholeGraphQLClient> supplier, Supplier<IGsbGraphQLClient> supplier2) {
        synchronized (GraphQLAcessProvider.class) {
            if (DEBUG) {
                Log.d(TAG, "Init called for GraphQLAcessProvider");
            }
            if (graphQLAcessProvider == null) {
                if (DEBUG) {
                    Log.d(TAG, "Init called and graphQLAcessProvider was null");
                }
                graphQLAcessProvider = new GraphQLAcessProvider(supplier, supplier2);
            }
        }
    }

    public Supplier<IBlackholeGraphQLClient> getBlackholeGraphQLClient() {
        return this.mBlackholeGraphQLClient;
    }

    public Supplier<IGsbGraphQLClient> getGsbGraphQLClient() {
        return this.mGsbGraphQLClient;
    }
}
