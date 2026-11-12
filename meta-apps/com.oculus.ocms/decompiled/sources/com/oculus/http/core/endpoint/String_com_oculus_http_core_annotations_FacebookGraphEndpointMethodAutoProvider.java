package com.oculus.http.core.endpoint;

import android.content.Context;
import android.text.TextUtils;
import com.facebook.annotations.Generated;
import kotlin.AnonymousClass008;
import kotlin.C01210Hg;
import kotlin.C01750Nw;
import kotlin.C04780kz;
import kotlin.C0FB;
import kotlin.C0FC;

@Generated({"By: InjectorProcessor"})
/* loaded from: classes2.dex */
public class String_com_oculus_http_core_annotations_FacebookGraphEndpointMethodAutoProvider extends C0FC<String> {
    public final /* bridge */ /* synthetic */ Object get() {
        Context contextA0A = C04780kz.A0A(this);
        try {
            C01750Nw.A03(this);
            String strA02 = C01210Hg.A02("debug.oculus.graphtier");
            return !TextUtils.isEmpty(strA02) ? AnonymousClass008.A0C("https://graph.", strA02, ".facebook.com") : EndpointModule.GRAPH_ENDPOINT_FACEBOOK;
        } finally {
            C01750Nw.A02();
            C0FB.A01(contextA0A);
        }
    }
}
