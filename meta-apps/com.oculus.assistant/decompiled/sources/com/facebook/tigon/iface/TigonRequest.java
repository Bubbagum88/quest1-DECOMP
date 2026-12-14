package com.facebook.tigon.iface;

import java.util.Map;

/* loaded from: classes2.dex */
public interface TigonRequest {
    public static final String GET = "GET";
    public static final String HEAD = "HEAD";
    public static final String POST = "POST";

    TigonAuthHandler authHandler();

    Map headers();

    String method();

    String url();
}
