package com.oculus.auth.authenticator.meta.net;

import android.content.Context;
import com.facebook.annotations.Generated;
import com.oculus.http.core.ApiModule;
import kotlin.AbstractC008808k;
import kotlin.C08520qb;
import kotlin.C08570qg;
import kotlin.C08f;
import kotlin.C0UQ;
import kotlin.C1Ho;
import retrofit.RestAdapter;

@Generated({"By: InjectorProcessor"})
/* loaded from: classes2.dex */
public class MetaAuthMethodsAutoProvider extends AbstractC008808k<MetaAuthMethods> {
    /* renamed from: get, reason: merged with bridge method [inline-methods] */
    public MetaAuthMethods m12get() {
        Context contextA09 = C08520qb.A09(this);
        try {
            return new MetaAuthMethods(C1Ho.A00(this), (RestAdapter) C08570qg.A02(ApiModule.UL_id._UL__ULSEP_retrofit_RestAdapter_ULSEP_com_oculus_http_core_annotations_MetaGraphRestAdapter_ULSEP_BINDING_ID, this));
        } finally {
            C0UQ.A02();
            C08f.A01(contextA09);
        }
    }
}
