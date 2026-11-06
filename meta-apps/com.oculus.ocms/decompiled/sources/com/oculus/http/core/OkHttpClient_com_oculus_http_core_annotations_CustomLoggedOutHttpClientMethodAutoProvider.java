package com.oculus.http.core;

import android.content.Context;
import com.facebook.annotations.Generated;
import com.oculus.http.common.HttpModule;
import com.oculus.http.core.endpoint.EndpointModule;
import kotlin.C01750Nw;
import kotlin.C04780kz;
import kotlin.C04790l0;
import kotlin.C09U;
import kotlin.C09a;
import kotlin.C0FB;
import kotlin.C0FC;
import kotlin.C11i;
import kotlin.C1fh;

@Generated({"By: InjectorProcessor"})
/* loaded from: classes2.dex */
public class OkHttpClient_com_oculus_http_core_annotations_CustomLoggedOutHttpClientMethodAutoProvider extends C0FC<C1fh> {
    public final /* bridge */ /* synthetic */ Object get() {
        Context contextA0A = C04780kz.A0A(this);
        try {
            C01750Nw.A03(this);
            return ApiModule.A01(C09U.A01(this), C09a.A02(this), C11i.A04(EndpointModule.UL_id._UL__ULSEP_java_lang_String_ULSEP_com_oculus_http_core_annotations_OculusApiEndpoint_ULSEP_BINDING_ID, this, null), C04790l0.A0D(this), (C1fh) C11i.A03(HttpModule.UL_id._UL__ULSEP_okhttp3_OkHttpClient_ULSEP_BINDING_ID, this, null));
        } finally {
            C01750Nw.A02();
            C0FB.A01(contextA0A);
        }
    }
}
