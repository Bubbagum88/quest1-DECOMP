package com.oculus.horizon.fresco;

import android.content.Context;
import com.facebook.annotations.Generated;
import com.oculus.horizon.fresco.init.FrescoInit;
import com.oculus.horizon.fresco.init.FrescoInitModule;
import kotlin.AbstractC008808k;
import kotlin.C08520qb;
import kotlin.C08570qg;
import kotlin.C08f;
import kotlin.C0PK;
import kotlin.C0UQ;
import kotlin.C2FU;
import kotlin.C2Fc;

@Generated({"By: InjectorProcessor"})
/* loaded from: classes2.dex */
public class ImagePipelineMethodAutoProvider extends AbstractC008808k<C2FU> {
    public final /* bridge */ /* synthetic */ Object get() {
        Context contextA09 = C08520qb.A09(this);
        try {
            C0UQ.A03(this);
            ((FrescoInit) C08570qg.A02(FrescoInitModule.UL_id._UL__ULSEP_com_oculus_horizon_fresco_init_FrescoInit_ULSEP_BINDING_ID, this)).init();
            C2Fc c2Fc = C2Fc.A0I;
            C0PK.A02(c2Fc, "ImagePipelineFactory was not initialized!");
            return c2Fc.A06();
        } finally {
            C0UQ.A02();
            C08f.A01(contextA09);
        }
    }
}
