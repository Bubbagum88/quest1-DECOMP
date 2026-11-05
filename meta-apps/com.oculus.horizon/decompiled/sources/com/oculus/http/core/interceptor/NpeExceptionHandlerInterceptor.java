package com.oculus.http.core.interceptor;

import java.io.IOException;
import kotlin.AnonymousClass000;
import kotlin.C04660fM;
import kotlin.C0BM;
import kotlin.InterfaceC04580f4;
import kotlin.InterfaceC04590f5;

/* loaded from: classes2.dex */
public class NpeExceptionHandlerInterceptor implements InterfaceC04590f5 {
    @Override // kotlin.InterfaceC04590f5
    public final C04660fM intercept(InterfaceC04580f4 interfaceC04580f4) throws IOException {
        try {
            return interfaceC04580f4.A6N(((C0BM) interfaceC04580f4).A01);
        } catch (NullPointerException e) {
            throw AnonymousClass000.A0E(e.getMessage());
        }
    }
}
