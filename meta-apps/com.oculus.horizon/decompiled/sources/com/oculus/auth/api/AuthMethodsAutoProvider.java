package com.oculus.auth.api;

import android.content.Context;
import com.facebook.annotations.Generated;
import kotlin.AbstractC008808k;
import kotlin.C08520qb;
import kotlin.C08540qd;
import kotlin.C08f;
import kotlin.C0UQ;

@Generated({"By: InjectorProcessor"})
/* loaded from: classes2.dex */
public class AuthMethodsAutoProvider extends AbstractC008808k<AuthMethods> {
    /* renamed from: get, reason: merged with bridge method [inline-methods] */
    public AuthMethods m2get() {
        Context contextA09 = C08520qb.A09(this);
        try {
            return new AuthMethods(C08540qd.A13(this));
        } finally {
            C0UQ.A02();
            C08f.A01(contextA09);
        }
    }
}
