package com.oculus.http.core.interceptor;

import java.io.IOException;
import kotlin.AnonymousClass000;
import kotlin.C06781fs;
import kotlin.InterfaceC06741fo;
import kotlin.InterfaceC07331kf;

/* loaded from: classes2.dex */
public class NpeExceptionHandlerInterceptor implements InterfaceC07331kf {
    @Override // kotlin.InterfaceC07331kf
    public final C06781fs A3v(InterfaceC06741fo interfaceC06741fo) throws IOException {
        try {
            return interfaceC06741fo.A00(interfaceC06741fo.A01);
        } catch (NullPointerException e) {
            throw AnonymousClass000.A0D(e.getMessage());
        }
    }
}
