package com.oculus.http.core.interceptor;

import java.io.IOException;
import kotlin.C04660fM;
import kotlin.C06M;
import kotlin.C0AR;
import kotlin.C0BM;
import kotlin.C0BT;
import kotlin.C0fC;
import kotlin.C0fL;
import kotlin.C0fN;
import kotlin.InterfaceC04580f4;
import kotlin.InterfaceC04590f5;

/* loaded from: classes2.dex */
public class GzipInterceptor implements InterfaceC04590f5 {
    public static final String HEADER_CONTENT_ENCODING = "Content-Encoding";

    @Override // kotlin.InterfaceC04590f5
    public final C04660fM intercept(InterfaceC04580f4 interfaceC04580f4) throws IOException {
        C04660fM c04660fMA6N = interfaceC04580f4.A6N(((C0BM) interfaceC04580f4).A01);
        C0fN c0fN = c04660fMA6N.A0B;
        if (c0fN == null || !"gzip".equalsIgnoreCase(c04660fMA6N.A00("Content-Encoding"))) {
            return c04660fMA6N;
        }
        C0AR c0ar = new C0AR(c0fN.A03());
        String strA00 = c04660fMA6N.A00("Content-Type");
        C0BT c0bt = new C0BT(strA00 != null ? C0fC.A00(strA00) : null, new C06M(c0ar), -1L);
        C0fL c0fL = new C0fL(c04660fMA6N);
        c0fL.A0B = c0bt;
        c0fL.A05.A01("Content-Encoding");
        return c0fL.A00();
    }
}
