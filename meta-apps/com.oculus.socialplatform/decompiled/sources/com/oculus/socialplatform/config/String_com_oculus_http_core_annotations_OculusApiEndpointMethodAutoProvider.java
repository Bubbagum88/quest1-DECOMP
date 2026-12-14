package com.oculus.socialplatform.config;

import android.content.Context;
import com.facebook.annotations.Generated;
import com.oculus.http.core.endpoint.EndpointModule;
import kotlin.C24n;
import kotlin.C24t;
import kotlin.C24y;

@Generated({"By: InjectorProcessor"})
/* loaded from: classes2.dex */
public class String_com_oculus_http_core_annotations_OculusApiEndpointMethodAutoProvider extends C24t<String> {
    public String get() {
        Context A00 = C24t.A00(this);
        try {
            C24n.A03(this);
            return EndpointModule.getEndpointOculus();
        } finally {
            C24n.A02();
            C24y.A00(A00);
        }
    }
}
