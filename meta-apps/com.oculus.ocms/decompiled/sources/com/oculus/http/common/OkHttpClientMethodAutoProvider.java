package com.oculus.http.common;

import android.content.Context;
import com.facebook.annotations.Generated;
import com.oculus.http.common.HttpModule;
import com.oculus.http.socketconfig.SocketConfigModule;
import kotlin.C01750Nw;
import kotlin.C04780kz;
import kotlin.C06671fd;
import kotlin.C06761fq;
import kotlin.C0FB;
import kotlin.C0FC;
import kotlin.C11i;
import kotlin.C12S;
import kotlin.C16U;
import kotlin.C1fh;

@Generated({"By: InjectorProcessor"})
/* loaded from: classes2.dex */
public class OkHttpClientMethodAutoProvider extends C0FC<C1fh> {
    public final /* bridge */ /* synthetic */ Object get() {
        Context contextA0A = C04780kz.A0A(this);
        try {
            C01750Nw.A03(this);
            C11i.A03(SocketConfigModule.UL_id._UL__ULSEP_com_facebook_http_config_SocketConfig_ULSEP_BINDING_ID, this, null);
            return HttpModule.A02((C16U) C11i.A03(C12S.A01, this, null), (C06671fd) C11i.A03(HttpModule.UL_id._UL__ULSEP_okhttp3_CertificatePinner_ULSEP_BINDING_ID, this, null), (C06761fq) C11i.A03(HttpModule.UL_id._UL__ULSEP_okhttp3_ConnectionSpec_ULSEP_BINDING_ID, this, null));
        } finally {
            C01750Nw.A02();
            C0FB.A01(contextA0A);
        }
    }
}
