package com.facebook.tigon.iface;

import X.C03R;
import X.C03U;
import X.C12060fs;
import X.C27W;
import X.C49362Yg;
import java.util.Map;

/* loaded from: classes.dex */
public final class TigonRequest extends TigonPropertyContainer {
    public static final Companion Companion = new Companion();
    public static final String GET = "GET";
    public static final String HEAD = "HEAD";
    public static final String POST = "POST";
    public final long addedToMiddlewareSinceEpochMS;
    public final TigonAuthHandler authHandler;
    public final long connectionTimeoutMS;
    public final Map<String, String> headers;
    public final C27W httpPriority;
    public final HttpPriorityContext httpPriorityContext;
    public final long idleTimeoutMS;
    public final Map<C49362Yg<?>, Object> layerInformation;
    public final String loggingId;
    public final String method;
    public final C03U purpose;
    public final boolean replaySafe;
    public final C03R requestCategory;
    public final long requestTimeoutMS;
    public final long responseTimeoutMS;
    public final boolean retryable;
    public final int startupStatusOnAdded;
    public final String url;

    public final class Companion {
    }

    public TigonRequest(String str, String str2, Map<String, String> map, C27W c27w, boolean z, boolean z2, Map<C49362Yg<?>, ? extends Object> map2, C03R c03r, C03U c03u, long j, long j2, long j3, long j4, String str3, int i, long j5, TigonAuthHandler tigonAuthHandler, HttpPriorityContext httpPriorityContext) {
        C12060fs.A0W(str, str2, map);
        C12060fs.A0P(c27w, 3);
        C12060fs.A0X(map2, c03r, c03u, 6);
        C12060fs.A0P(str3, 13);
        this.method = str;
        this.url = str2;
        this.headers = map;
        this.httpPriority = c27w;
        this.retryable = z;
        this.replaySafe = z2;
        this.layerInformation = map2;
        this.requestCategory = c03r;
        this.purpose = c03u;
        this.connectionTimeoutMS = j;
        this.idleTimeoutMS = j2;
        this.requestTimeoutMS = j3;
        this.responseTimeoutMS = j4;
        this.loggingId = str3;
        this.startupStatusOnAdded = i;
        this.addedToMiddlewareSinceEpochMS = j5;
        this.authHandler = tigonAuthHandler;
        this.httpPriorityContext = httpPriorityContext;
    }

    public final long addedToMiddlewareSinceEpochMS() {
        return this.addedToMiddlewareSinceEpochMS;
    }

    public final TigonAuthHandler authHandler() {
        return this.authHandler;
    }

    public final long connectionTimeoutMS() {
        return this.connectionTimeoutMS;
    }

    public final <T> T getLayerInformation(C49362Yg<T> c49362Yg) {
        C12060fs.A0P(c49362Yg, 0);
        return (T) this.layerInformation.get(c49362Yg);
    }

    public final Map<String, String> headers() {
        return this.headers;
    }

    public final C27W httpPriority() {
        return this.httpPriority;
    }

    public final HttpPriorityContext httpPriorityContext() {
        return this.httpPriorityContext;
    }

    public final long idleTimeoutMS() {
        return this.idleTimeoutMS;
    }

    public final String loggingId() {
        return this.loggingId;
    }

    public final String method() {
        return this.method;
    }

    public final C03U purpose() {
        return this.purpose;
    }

    public final boolean replaySafe() {
        return this.replaySafe;
    }

    public final C03R requestCategory() {
        return this.requestCategory;
    }

    public final long requestTimeoutMS() {
        return this.requestTimeoutMS;
    }

    public final long responseTimeoutMS() {
        return this.responseTimeoutMS;
    }

    public final boolean retryable() {
        return this.retryable;
    }

    public final int startupStatusOnAdded() {
        return this.startupStatusOnAdded;
    }

    public final String url() {
        return this.url;
    }
}
