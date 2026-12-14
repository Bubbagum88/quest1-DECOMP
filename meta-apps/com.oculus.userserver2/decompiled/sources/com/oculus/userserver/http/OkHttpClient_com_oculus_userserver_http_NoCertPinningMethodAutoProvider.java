package com.oculus.userserver.http;

import android.content.Context;
import com.facebook.annotations.Generated;
import com.oculus.http.common.HttpModule;
import com.oculus.http.socketconfig.SocketConfigModule;
import kotlin.AnonymousClass97;
import kotlin.AnonymousClass98;
import kotlin.C0122Wf;
import kotlin.C0162am;
import kotlin.C0267js;
import kotlin.PF;
import kotlin.Yq;

@Generated({"By: InjectorProcessor"})
/* loaded from: classes2.dex */
public class OkHttpClient_com_oculus_userserver_http_NoCertPinningMethodAutoProvider extends AnonymousClass98<Yq> {
    public final /* bridge */ /* synthetic */ Object get() {
        Context A01 = C0122Wf.A01(this);
        try {
            PF.A02(this);
            C0267js.A01(SocketConfigModule.UL_id._UL__ULSEP_com_facebook_http_config_SocketConfig_ULSEP_BINDING_ID, this, null);
            return UserServerHttpModule.A00((C0162am) C0267js.A01(HttpModule.UL_id._UL__ULSEP_okhttp3_ConnectionSpec_ULSEP_BINDING_ID, this, null));
        } finally {
            PF.A01();
            AnonymousClass97.A01(A01);
        }
    }
}
