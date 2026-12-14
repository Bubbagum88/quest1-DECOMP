package com.oculus.userserver.http;

import android.content.Context;
import android.text.TextUtils;
import com.facebook.annotations.Generated;
import com.oculus.http.core.endpoint.EndpointModule;
import kotlin.AnonymousClass97;
import kotlin.AnonymousClass98;
import kotlin.C0122Wf;
import kotlin.C0Z;
import kotlin.Iq;
import kotlin.PF;

@Generated({"By: InjectorProcessor"})
/* loaded from: classes2.dex */
public class String_com_oculus_http_core_annotations_OculusApiEndpointMethodAutoProvider extends AnonymousClass98<String> {
    public final /* bridge */ /* synthetic */ Object get() {
        Context A01 = C0122Wf.A01(this);
        try {
            PF.A02(this);
            String A012 = Iq.A01("debug.oculus.graphtier");
            return !TextUtils.isEmpty(A012) ? C0Z.A04("https://graph.", A012, ".oculus.com") : EndpointModule.ENDPOINT_OCULUS;
        } finally {
            PF.A01();
            AnonymousClass97.A01(A01);
        }
    }
}
