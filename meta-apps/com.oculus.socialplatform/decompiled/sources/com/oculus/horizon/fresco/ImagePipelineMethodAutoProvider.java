package com.oculus.horizon.fresco;

import android.content.Context;
import com.facebook.annotations.Generated;
import com.oculus.horizon.fresco.init.FrescoInit;
import kotlin.C12362sc;
import kotlin.C12852ti;
import kotlin.C24n;
import kotlin.C24t;
import kotlin.C24y;

@Generated({"By: InjectorProcessor"})
/* loaded from: classes2.dex */
public class ImagePipelineMethodAutoProvider extends C24t<C12852ti> {
    /* renamed from: get, reason: merged with bridge method [inline-methods] */
    public C12852ti m163get() {
        Context A00 = C24t.A00(this);
        try {
            C24n.A03(this);
            FrescoInit._UL__ULSEP_com_oculus_horizon_fresco_init_FrescoInit_ULSEP_ACCESS_METHOD(this).init();
            return C12362sc.A05();
        } finally {
            C24n.A02();
            C24y.A00(A00);
        }
    }
}
