package com.squareup.okhttp;

import java.io.IOException;
import kotlin.AnonymousClass001;
import kotlin.C03K;

/* loaded from: classes2.dex */
public enum Protocol {
    HTTP_1_0("http/1.0"),
    HTTP_1_1("http/1.1"),
    SPDY_3("spdy/3.1"),
    HTTP_2("h2");

    public final String protocol;

    public static Protocol get(String str) throws IOException {
        Protocol protocol = HTTP_1_0;
        if (!str.equals(protocol.protocol)) {
            protocol = HTTP_1_1;
            if (!str.equals(protocol.protocol)) {
                protocol = HTTP_2;
                if (!str.equals(protocol.protocol)) {
                    protocol = SPDY_3;
                    if (!str.equals(protocol.protocol)) {
                        throw AnonymousClass001.A0J(C03K.A05("Unexpected protocol: ", str));
                    }
                }
            }
        }
        return protocol;
    }

    @Override // java.lang.Enum
    public String toString() {
        return this.protocol;
    }

    Protocol(String str) {
        this.protocol = str;
    }
}
