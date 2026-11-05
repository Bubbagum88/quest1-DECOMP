package com.oculus.auth.service.passwordencryption;

import android.content.Context;
import com.facebook.annotations.Generated;
import com.oculus.http.core.ApiModule;
import kotlin.AbstractC008808k;
import kotlin.C08520qb;
import kotlin.C08570qg;
import kotlin.C08f;
import kotlin.C0UQ;
import retrofit.RestAdapter;

@Generated({"By: InjectorProcessor"})
/* loaded from: classes2.dex */
public class OculusPasswordEncryptionKeyFetcherAutoProvider extends AbstractC008808k<OculusPasswordEncryptionKeyFetcher> {
    /* renamed from: get, reason: merged with bridge method [inline-methods] */
    public OculusPasswordEncryptionKeyFetcher m60get() {
        Context contextA09 = C08520qb.A09(this);
        try {
            C0UQ.A03(this);
            return new OculusPasswordEncryptionKeyFetcher(this, (RestAdapter) C08570qg.A02(ApiModule.UL_id._UL__ULSEP_retrofit_RestAdapter_ULSEP_com_oculus_http_core_annotations_FacebookGraphRestAdapter_ULSEP_BINDING_ID, this));
        } finally {
            C0UQ.A02();
            C08f.A01(contextA09);
        }
    }
}
