package com.oculus.horizon.api;

import android.content.Context;
import com.facebook.annotations.Generated;
import kotlin.C01750Nw;
import kotlin.C04780kz;
import kotlin.C0FB;
import kotlin.C0FC;

@Generated({"By: InjectorProcessor"})
/* loaded from: classes2.dex */
public class ApiRequestManagerAutoProvider extends C0FC<ApiRequestManager> {
    /* renamed from: get, reason: merged with bridge method [inline-methods] */
    public ApiRequestManager m18get() {
        Context contextA0A = C04780kz.A0A(this);
        try {
            C01750Nw.A03(this);
            return new ApiRequestManager(ApiDispatcher._UL__ULSEP_com_oculus_horizon_api_ApiDispatcher_ULSEP_ACCESS_METHOD(this));
        } finally {
            C01750Nw.A02();
            C0FB.A01(contextA0A);
        }
    }
}
