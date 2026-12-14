package com.oculus.http.core.endpoint;

import android.content.Context;
import com.facebook.annotations.Generated;
import kotlin.C24n;
import kotlin.C24t;
import kotlin.C24y;

@Generated({"By: InjectorProcessor"})
/* loaded from: classes2.dex */
public class DynamicHeadsetEndpoint_com_oculus_http_core_annotations_HeadsetEndpointMethodAutoProvider extends C24t<DynamicHeadsetEndpoint> {
    /* renamed from: get, reason: merged with bridge method [inline-methods] */
    public DynamicHeadsetEndpoint m194get() {
        Context A00 = C24t.A00(this);
        try {
            C24n.A03(this);
            return EndpointModule.provideHeadsetEndpoint();
        } finally {
            C24n.A02();
            C24y.A00(A00);
        }
    }
}
