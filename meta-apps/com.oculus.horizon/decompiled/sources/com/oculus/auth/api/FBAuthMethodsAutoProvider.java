package com.oculus.auth.api;

import android.content.Context;
import com.facebook.annotations.Generated;
import kotlin.AbstractC008808k;
import kotlin.C08520qb;
import kotlin.C08f;
import kotlin.C0UQ;

@Generated({"By: InjectorProcessor"})
/* loaded from: classes2.dex */
public class FBAuthMethodsAutoProvider extends AbstractC008808k<FBAuthMethods> {
    /* renamed from: get, reason: merged with bridge method [inline-methods] */
    public FBAuthMethods m3get() {
        Context contextA09 = C08520qb.A09(this);
        try {
            C0UQ.A03(this);
            return new FBAuthMethods(this, ApiModule._UL__ULSEP_retrofit_RestAdapter_ULSEP_com_oculus_auth_api_FacebookLoginGraphRestAdapter_ULSEP_ACCESS_METHOD(this));
        } finally {
            C0UQ.A02();
            C08f.A01(contextA09);
        }
    }
}
