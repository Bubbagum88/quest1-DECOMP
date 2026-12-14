package com.oculus.http.core.uuid;

import java.util.List;
import kotlin.C1Gc;
import retrofit.client.Header;

/* loaded from: classes2.dex */
public class ApiUUID {
    public static final String HEADER_NAME = "oculus-request-id";

    public static String gen() {
        return C1Gc.A0p();
    }

    public static String getFromHeaders(List<Header> list) {
        for (Header header : list) {
            if (HEADER_NAME.equals(header.name)) {
                return header.value;
            }
        }
        return null;
    }
}
