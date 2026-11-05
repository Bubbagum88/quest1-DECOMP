package com.oculus.http.core.interceptor;

import android.content.Context;
import com.facebook.annotations.Generated;
import kotlin.AbstractC008808k;
import kotlin.C08520qb;
import kotlin.C08f;
import kotlin.C0UQ;

@Generated({"By: InjectorProcessor"})
/* loaded from: classes2.dex */
public class UserAgentInterceptorAutoProvider extends AbstractC008808k<UserAgentInterceptor> {
    public final /* bridge */ /* synthetic */ Object get() {
        Context contextA09 = C08520qb.A09(this);
        try {
            C0UQ.A03(this);
            return new UserAgentInterceptor(this);
        } finally {
            C0UQ.A02();
            C08f.A01(contextA09);
        }
    }
}
