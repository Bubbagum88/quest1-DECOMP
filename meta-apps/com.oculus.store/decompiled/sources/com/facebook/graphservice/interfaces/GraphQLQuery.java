package com.facebook.graphservice.interfaces;

import X.C1YQ;
import com.facebook.jni.HybridData;

/* loaded from: classes.dex */
public class GraphQLQuery {
    public final HybridData mHybridData;

    static {
        C1YQ.loadLibrary("graphservice-jni");
    }

    public GraphQLQuery(HybridData hybridData) {
        this.mHybridData = hybridData;
    }

    public native int cacheTtlSeconds();

    public native int freshCacheTtlSeconds();

    public native boolean hasAnalyticsHints();

    public native boolean isLiveQuery();

    public native String queryName();

    public native boolean terminateAfterFreshResponse();
}
