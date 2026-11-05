package com.squareup.okhttp.internal.framed;

import kotlin.AnonymousClass000;

/* loaded from: classes2.dex */
public enum HeadersMode {
    SPDY_SYN_STREAM,
    SPDY_REPLY,
    SPDY_HEADERS,
    HTTP_20_HEADERS;

    public boolean failIfHeadersAbsent() {
        return AnonymousClass000.A1Y(this, SPDY_HEADERS);
    }

    public boolean failIfHeadersPresent() {
        return AnonymousClass000.A1Y(this, SPDY_REPLY);
    }

    public boolean failIfStreamAbsent() {
        return this == SPDY_REPLY || this == SPDY_HEADERS;
    }

    public boolean failIfStreamPresent() {
        return AnonymousClass000.A1Y(this, SPDY_SYN_STREAM);
    }
}
