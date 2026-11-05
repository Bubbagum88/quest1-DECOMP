package com.oculus.auth.service;

import android.content.Context;
import com.facebook.annotations.Generated;
import kotlin.AbstractC008808k;
import kotlin.C06290lW;
import kotlin.C08520qb;
import kotlin.C08f;
import kotlin.C0UQ;

@Generated({"By: InjectorProcessor"})
/* loaded from: classes2.dex */
public class TrustedApp_com_oculus_auth_service_ForAuthModuleMethodAutoProvider extends AbstractC008808k<C06290lW> {
    /* renamed from: get, reason: merged with bridge method [inline-methods] */
    public C06290lW m59get() {
        Context contextA09 = C08520qb.A09(this);
        try {
            C0UQ.A03(this);
            return AuthModule.provideTrustedAppForAppVerifier();
        } finally {
            C0UQ.A02();
            C08f.A01(contextA09);
        }
    }
}
