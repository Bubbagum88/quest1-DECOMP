package com.oculus.auth.service.passwordencryption;

import android.content.Context;
import com.facebook.annotations.Generated;
import kotlin.AbstractC008808k;
import kotlin.C08520qb;
import kotlin.C08f;
import kotlin.C0UQ;
import kotlin.C17Y;

@Generated({"By: InjectorProcessor"})
/* loaded from: classes2.dex */
public class PasswordEncryptionControllerMethodAutoProvider extends AbstractC008808k<C17Y> {
    /* renamed from: get, reason: merged with bridge method [inline-methods] */
    public C17Y m62get() {
        Context contextA09 = C08520qb.A09(this);
        try {
            C0UQ.A03(this);
            return C17Y.A00(OculusPasswordEncryptionKeyStore._UL__ULSEP_com_oculus_auth_service_passwordencryption_OculusPasswordEncryptionKeyStore_ULSEP_ACCESS_METHOD(this), OculusPasswordEncryptionKeyFetcher._UL__ULSEP_com_oculus_auth_service_passwordencryption_OculusPasswordEncryptionKeyFetcher_ULSEP_ACCESS_METHOD(this));
        } finally {
            C0UQ.A02();
            C08f.A01(contextA09);
        }
    }
}
