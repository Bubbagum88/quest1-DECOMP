package com.oculus.http.core.endpoint;

import android.content.Context;
import com.facebook.annotations.Generated;
import kotlin.AnonymousClass97;
import kotlin.AnonymousClass98;
import kotlin.C0122Wf;
import kotlin.PF;

@Generated({"By: InjectorProcessor"})
/* loaded from: classes2.dex */
public class DynamicHeadsetEndpoint_com_oculus_http_core_annotations_HeadsetEndpointMethodAutoProvider extends AnonymousClass98<DynamicHeadsetEndpoint> {
    public final /* bridge */ /* synthetic */ Object get() {
        Context A01 = C0122Wf.A01(this);
        try {
            PF.A02(this);
            String A00 = EndpointModule.A00();
            DynamicHeadsetEndpoint dynamicHeadsetEndpoint = new DynamicHeadsetEndpoint();
            if (A00 != null) {
                dynamicHeadsetEndpoint.url = A00;
            }
            return dynamicHeadsetEndpoint;
        } finally {
            PF.A01();
            AnonymousClass97.A01(A01);
        }
    }
}
