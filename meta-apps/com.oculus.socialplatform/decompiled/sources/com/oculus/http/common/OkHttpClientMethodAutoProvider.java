package com.oculus.http.common;

import android.content.Context;
import com.facebook.annotations.Generated;
import com.oculus.http.socketconfig.SocketConfigModule;
import kotlin.AnonymousClass200;
import kotlin.C1zo;
import kotlin.C1zp;
import kotlin.C24n;
import kotlin.C24t;
import kotlin.C24y;
import okhttp3.OkHttpClient;

@Generated({"By: InjectorProcessor"})
/* loaded from: classes2.dex */
public class OkHttpClientMethodAutoProvider extends C24t<OkHttpClient> {
    public OkHttpClient get() {
        Context A00 = C24t.A00(this);
        try {
            C24n.A03(this);
            return HttpModule.provideOkHttpClient(SocketConfigModule._UL__ULSEP_com_facebook_http_config_SocketConfig_ULSEP_ACCESS_METHOD(this), HttpModule._UL__ULSEP_okhttp3_CertificatePinner_ULSEP_ACCESS_METHOD(this), HttpModule._UL__ULSEP_okhttp3_ConnectionSpec_ULSEP_ACCESS_METHOD(this), (AnonymousClass200) C1zo.A00(C1zp.A01, this));
        } finally {
            C24n.A02();
            C24y.A00(A00);
        }
    }
}
