package com.oculus.durableiap;

import android.content.Context;
import com.facebook.annotations.Generated;
import com.oculus.durableiap.DurableIAPModule;
import com.oculus.errorreporting.interfaces.InterfacesModule;
import kotlin.AbstractC008808k;
import kotlin.AnonymousClass065;
import kotlin.C08520qb;
import kotlin.C08570qg;
import kotlin.C08f;
import kotlin.C0UQ;

@Generated({"By: InjectorProcessor"})
/* loaded from: classes2.dex */
public class DurableIAPDatabaseSupplierAutoProvider extends AbstractC008808k<DurableIAPDatabaseSupplier> {
    public final /* bridge */ /* synthetic */ Object get() {
        Context contextA09 = C08520qb.A09(this);
        try {
            C0UQ.A03(this);
            return new DurableIAPDatabaseSupplier(AnonymousClass065.A03(this), (DurableIAPSchemaPart) C08570qg.A02(DurableIAPModule.UL_id._UL__ULSEP_com_oculus_durableiap_DurableIAPSchemaPart_ULSEP_BINDING_ID, this), InterfacesModule.A00(this));
        } finally {
            C0UQ.A02();
            C08f.A01(contextA09);
        }
    }
}
