package com.oculus.horizon.api;

import android.content.Context;
import com.facebook.annotations.Generated;
import com.oculus.http.core.ApiModule;
import kotlin.C1zk;
import kotlin.C24n;
import kotlin.C24t;
import kotlin.C24y;

@Generated({"By: InjectorProcessor"})
/* loaded from: classes2.dex */
public class ApiDispatcherAutoProvider extends C24t<ApiDispatcher> {
    /* renamed from: get, reason: merged with bridge method [inline-methods] */
    public ApiDispatcher m161get() {
        Context A00 = C24t.A00(this);
        try {
            return new ApiDispatcher(C1zk.A00(this), ApiModule._UL__ULSEP_retrofit_RestAdapter_ULSEP_com_oculus_http_core_annotations_OculusRestAdapter_ULSEP_ACCESS_METHOD(this));
        } finally {
            C24n.A02();
            C24y.A00(A00);
        }
    }
}
