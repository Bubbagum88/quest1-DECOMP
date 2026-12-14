package com.oculus.horizon.api;

import android.content.Context;
import com.facebook.annotations.Generated;
import kotlin.C24n;
import kotlin.C24t;
import kotlin.C24y;

@Generated({"By: InjectorProcessor"})
/* loaded from: classes2.dex */
public class ApiRequestManagerAutoProvider extends C24t<ApiRequestManager> {
    /* renamed from: get, reason: merged with bridge method [inline-methods] */
    public ApiRequestManager m162get() {
        Context A00 = C24t.A00(this);
        try {
            C24n.A03(this);
            return new ApiRequestManager(ApiDispatcher._UL__ULSEP_com_oculus_horizon_api_ApiDispatcher_ULSEP_ACCESS_METHOD(this));
        } finally {
            C24n.A02();
            C24y.A00(A00);
        }
    }
}
