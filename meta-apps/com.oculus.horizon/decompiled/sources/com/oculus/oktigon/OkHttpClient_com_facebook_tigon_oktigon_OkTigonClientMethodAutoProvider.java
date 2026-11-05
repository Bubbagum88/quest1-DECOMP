package com.oculus.oktigon;

import android.content.Context;
import com.facebook.annotations.Generated;
import com.oculus.http.defaultclient.DefaultClientModule;
import kotlin.AbstractC008808k;
import kotlin.C08520qb;
import kotlin.C08570qg;
import kotlin.C08f;
import kotlin.C0BX;
import kotlin.C0UQ;

@Generated({"By: InjectorProcessor"})
/* loaded from: classes2.dex */
public class OkHttpClient_com_facebook_tigon_oktigon_OkTigonClientMethodAutoProvider extends AbstractC008808k<C0BX> {
    public final /* bridge */ /* synthetic */ Object get() {
        Context contextA09 = C08520qb.A09(this);
        try {
            C0UQ.A03(this);
            return (C0BX) C08570qg.A02(DefaultClientModule.UL_id._UL__ULSEP_okhttp3_OkHttpClient_ULSEP_com_oculus_http_defaultclient_DefaultHttpClient_ULSEP_BINDING_ID, this);
        } finally {
            C0UQ.A02();
            C08f.A01(contextA09);
        }
    }
}
