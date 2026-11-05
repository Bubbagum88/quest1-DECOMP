package com.oculus.http.core;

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
public class RestAdapter_com_oculus_http_core_annotations_CustomUserAgentOculusRestAdapterMethodAutoProvider extends AbstractC008808k<RestAdapter> {
    public final /* bridge */ /* synthetic */ Object get() {
        Context contextA09 = C08520qb.A09(this);
        try {
            C0UQ.A03(this);
            return C08570qg.A04(ApiModule.UL_id._UL__ULSEP_okhttp3_OkHttpClient_ULSEP_com_oculus_http_customuseragentclient_CustomUserAgentHttpClient_ULSEP_BINDING_ID, this).build();
        } finally {
            C0UQ.A02();
            C08f.A01(contextA09);
        }
    }
}
