package com.oculus.http.core.endpoint;

import android.content.Context;
import android.text.TextUtils;
import com.facebook.annotations.Generated;
import kotlin.AnonymousClass97;
import kotlin.AnonymousClass98;
import kotlin.C0122Wf;
import kotlin.C0Z;
import kotlin.Iq;
import kotlin.PF;

@Generated({"By: InjectorProcessor"})
/* loaded from: classes2.dex */
public class String_com_oculus_http_core_annotations_MetaGraphEndpointMethodAutoProvider extends AnonymousClass98<String> {
    public final /* bridge */ /* synthetic */ Object get() {
        Context A01 = C0122Wf.A01(this);
        try {
            PF.A02(this);
            String A012 = Iq.A01("debug.oculus.graphtier");
            return !TextUtils.isEmpty(A012) ? C0Z.A04("https://meta.", A012, ".graph.meta.com") : EndpointModule.GRAPH_ENDPOINT_META;
        } finally {
            PF.A01();
            AnonymousClass97.A01(A01);
        }
    }
}
