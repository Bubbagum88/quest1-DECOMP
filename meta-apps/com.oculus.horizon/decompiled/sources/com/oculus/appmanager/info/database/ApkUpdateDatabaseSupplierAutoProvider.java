package com.oculus.appmanager.info.database;

import android.content.Context;
import com.facebook.annotations.Generated;
import com.oculus.appmanager.info.InfoModule;
import com.oculus.appmanager.info.schema.ApkUpdateSchemaPart;
import com.oculus.errorreporting.interfaces.InterfacesModule;
import kotlin.AbstractC008808k;
import kotlin.AnonymousClass065;
import kotlin.C08520qb;
import kotlin.C08570qg;
import kotlin.C08f;
import kotlin.C0UQ;

@Generated({"By: InjectorProcessor"})
/* loaded from: classes2.dex */
public class ApkUpdateDatabaseSupplierAutoProvider extends AbstractC008808k<ApkUpdateDatabaseSupplier> {
    public final /* bridge */ /* synthetic */ Object get() {
        Context contextA09 = C08520qb.A09(this);
        try {
            C0UQ.A03(this);
            return new ApkUpdateDatabaseSupplier(AnonymousClass065.A03(this), (ApkUpdateSchemaPart) C08570qg.A02(InfoModule.UL_id._UL__ULSEP_com_oculus_appmanager_info_schema_ApkUpdateSchemaPart_ULSEP_BINDING_ID, this), InterfacesModule.A00(this));
        } finally {
            C0UQ.A02();
            C08f.A01(contextA09);
        }
    }
}
