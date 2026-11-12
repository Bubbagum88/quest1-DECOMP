package com.oculus.http.core.interceptor;

import com.facebook.acra.util.HttpRequestMultipart;
import java.io.IOException;
import kotlin.AbstractC06981gJ;
import kotlin.C05311Uv;
import kotlin.C06781fs;
import kotlin.C06871g1;
import kotlin.C09i;
import kotlin.C0Gi;
import kotlin.C1FE;
import kotlin.C1FN;
import kotlin.InterfaceC06741fo;
import kotlin.InterfaceC07331kf;

/* loaded from: classes2.dex */
public class GzipInterceptor implements InterfaceC07331kf {
    public static final String HEADER_CONTENT_ENCODING = "Content-Encoding";

    @Override // kotlin.InterfaceC07331kf
    public final C06781fs A3v(InterfaceC06741fo interfaceC06741fo) throws IOException {
        C06781fs c06781fsA00 = interfaceC06741fo.A00(interfaceC06741fo.A01);
        AbstractC06981gJ abstractC06981gJ = c06781fsA00.A0B;
        if (abstractC06981gJ == null) {
            return c06781fsA00;
        }
        C1FN c1fn = c06781fsA00.A06;
        String strA00 = c1fn.A00(HEADER_CONTENT_ENCODING);
        if (strA00 == null) {
            strA00 = null;
        }
        if (!"gzip".equalsIgnoreCase(strA00)) {
            return c06781fsA00;
        }
        C0Gi c0Gi = new C0Gi(abstractC06981gJ.A03());
        String strA002 = c1fn.A00(HttpRequestMultipart.CONTENT_TYPE);
        C1FE c1fe = new C1FE(strA002 != null ? C05311Uv.A00(strA002) : null, new C09i(c0Gi), -1L);
        C06871g1 c06871g1 = new C06871g1(c06781fsA00);
        c06871g1.A0B = c1fe;
        c06871g1.A05.A02(HEADER_CONTENT_ENCODING);
        return c06871g1.A00();
    }
}
