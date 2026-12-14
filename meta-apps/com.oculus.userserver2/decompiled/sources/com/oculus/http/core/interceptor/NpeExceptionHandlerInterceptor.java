package com.oculus.http.core.interceptor;

import java.io.IOException;
import kotlin.C0122Wf;
import kotlin.Yk;
import kotlin.Yo;
import kotlin.ZU;

/* loaded from: classes2.dex */
public class NpeExceptionHandlerInterceptor implements ZU {
    @Override // kotlin.ZU
    public final Yo A1X(Yk yk) throws IOException {
        try {
            return yk.A00(yk.A01);
        } catch (NullPointerException e) {
            throw C0122Wf.A05(e.getMessage());
        }
    }
}
