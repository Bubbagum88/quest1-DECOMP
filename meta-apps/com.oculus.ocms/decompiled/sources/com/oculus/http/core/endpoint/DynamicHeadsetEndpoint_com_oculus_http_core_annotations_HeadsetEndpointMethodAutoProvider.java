package com.oculus.http.core.endpoint;

import android.content.Context;
import com.facebook.annotations.Generated;
import kotlin.C01750Nw;
import kotlin.C04780kz;
import kotlin.C0FB;
import kotlin.C0FC;

@Generated({"By: InjectorProcessor"})
/* loaded from: classes2.dex */
public class DynamicHeadsetEndpoint_com_oculus_http_core_annotations_HeadsetEndpointMethodAutoProvider extends C0FC<DynamicHeadsetEndpoint> {
    public final /* bridge */ /* synthetic */ Object get() {
        Context contextA0A = C04780kz.A0A(this);
        try {
            C01750Nw.A03(this);
            String strA01 = EndpointModule.A01();
            DynamicHeadsetEndpoint dynamicHeadsetEndpoint = new DynamicHeadsetEndpoint();
            if (strA01 != null) {
                dynamicHeadsetEndpoint.url = strA01;
            }
            return dynamicHeadsetEndpoint;
        } finally {
            C01750Nw.A02();
            C0FB.A01(contextA0A);
        }
    }
}
