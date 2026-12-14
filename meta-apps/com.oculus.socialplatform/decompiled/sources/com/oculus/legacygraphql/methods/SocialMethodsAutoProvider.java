package com.oculus.legacygraphql.methods;

import android.content.Context;
import com.facebook.annotations.Generated;
import com.oculus.http.core.ApiModule;
import kotlin.C24n;
import kotlin.C24t;
import kotlin.C24y;

@Generated({"By: InjectorProcessor"})
/* loaded from: classes2.dex */
public class SocialMethodsAutoProvider extends C24t<SocialMethods> {
    /* renamed from: get, reason: merged with bridge method [inline-methods] */
    public SocialMethods m203get() {
        Context A00 = C24t.A00(this);
        try {
            C24n.A03(this);
            return new SocialMethods(ApiModule._UL__ULSEP_retrofit_RestAdapter_ULSEP_com_oculus_http_core_annotations_OculusRestAdapter_ULSEP_ACCESS_METHOD(this));
        } finally {
            C24n.A02();
            C24y.A00(A00);
        }
    }
}
