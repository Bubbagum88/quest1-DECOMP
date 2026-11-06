package com.oculus.horizon.api;

import android.content.Context;
import com.facebook.annotations.Generated;
import com.oculus.http.core.ApiModule;
import kotlin.C01750Nw;
import kotlin.C04780kz;
import kotlin.C04790l0;
import kotlin.C0FB;
import kotlin.C0FC;
import kotlin.C11i;
import retrofit.RestAdapter;

@Generated({"By: InjectorProcessor"})
/* loaded from: classes2.dex */
public class ApiDispatcherAutoProvider extends C0FC<ApiDispatcher> {
    /* renamed from: get, reason: merged with bridge method [inline-methods] */
    public ApiDispatcher m17get() {
        Context contextA0A = C04780kz.A0A(this);
        try {
            return new ApiDispatcher(C04790l0.A08(this), (RestAdapter) C11i.A02(ApiModule.UL_id._UL__ULSEP_retrofit_RestAdapter_ULSEP_com_oculus_http_core_annotations_OculusRestAdapter_ULSEP_BINDING_ID, this));
        } finally {
            C01750Nw.A02();
            C0FB.A01(contextA0A);
        }
    }
}
