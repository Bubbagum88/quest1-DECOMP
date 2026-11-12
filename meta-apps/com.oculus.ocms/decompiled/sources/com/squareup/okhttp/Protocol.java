package com.squareup.okhttp;

import java.io.IOException;
import kotlin.AnonymousClass000;

/* loaded from: classes.dex */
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
                        throw AnonymousClass000.A0D(AnonymousClass000.A0Q(str, AnonymousClass000.A0X("Unexpected protocol: ")));
                    }
                }
            }
        }
        return protocol;
    }

    Protocol(String str) {
        this.protocol = str;
    }

    @Override // java.lang.Enum
    public String toString() {
        return this.protocol;
    }
}
