package com.oculus.http.core.endpoint;

import android.content.Context;
import android.text.TextUtils;
import com.facebook.annotations.Generated;
import kotlin.AbstractC008808k;
import kotlin.C003303x;
import kotlin.C08520qb;
import kotlin.C08f;
import kotlin.C0N5;
import kotlin.C0UQ;

@Generated({"By: InjectorProcessor"})
/* loaded from: classes2.dex */
public class String_com_oculus_http_core_annotations_MetaGraphEndpointMethodAutoProvider extends AbstractC008808k<String> {
    public final /* bridge */ /* synthetic */ Object get() {
        Context contextA09 = C08520qb.A09(this);
        try {
            C0UQ.A03(this);
            String strA02 = C0N5.A02("debug.oculus.graphtier");
            return !TextUtils.isEmpty(strA02) ? C003303x.A09("https://meta.", strA02, ".graph.meta.com") : EndpointModule.GRAPH_ENDPOINT_META;
        } finally {
            C0UQ.A02();
            C08f.A01(contextA09);
        }
    }
}
