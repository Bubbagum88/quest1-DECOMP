package okhttp3;

import X.C000200j;
import X.C06910gm;

/* loaded from: classes2.dex */
public enum Protocol {
    HTTP_1_0("http/1.0"),
    HTTP_1_1("http/1.1"),
    SPDY_3("spdy/3.1"),
    HTTP_2("h2"),
    H2_PRIOR_KNOWLEDGE("h2_prior_knowledge"),
    QUIC("quic");

    public final String protocol;

    public static Protocol get(String str) {
        Protocol protocol = HTTP_1_0;
        if (!str.equals(protocol.protocol)) {
            protocol = HTTP_1_1;
            if (!str.equals(protocol.protocol)) {
                protocol = H2_PRIOR_KNOWLEDGE;
                if (!str.equals(protocol.protocol)) {
                    protocol = HTTP_2;
                    if (!str.equals(protocol.protocol)) {
                        protocol = SPDY_3;
                        if (!str.equals(protocol.protocol)) {
                            protocol = QUIC;
                            if (!str.equals(protocol.protocol)) {
                                throw C06910gm.A0Y(C000200j.A0E("Unexpected protocol: ", str));
                            }
                        }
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
