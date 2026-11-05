package com.oculus.appmanager.info.schema;

import android.content.Context;
import com.facebook.annotations.Generated;
import com.oculus.appmanager.info.InfoModule;
import kotlin.AbstractC008808k;
import kotlin.C08520qb;
import kotlin.C08570qg;
import kotlin.C08f;
import kotlin.C0UQ;

@Generated({"By: InjectorProcessor"})
/* loaded from: classes2.dex */
public class ApkUpdateSchemaPartAutoProvider extends AbstractC008808k<ApkUpdateSchemaPart> {
    public final /* bridge */ /* synthetic */ Object get() {
        Context contextA09 = C08520qb.A09(this);
        try {
            C0UQ.A03(this);
            return new ApkUpdateSchemaPart((ApkUpdateExtrasTable) C08570qg.A03(InfoModule.UL_id._UL__ULSEP_com_oculus_appmanager_info_schema_ApkUpdateExtrasTable_ULSEP_BINDING_ID, this, null), (ApkUpdateTable) C08570qg.A03(InfoModule.UL_id._UL__ULSEP_com_oculus_appmanager_info_schema_ApkUpdateTable_ULSEP_BINDING_ID, this, null));
        } finally {
            C0UQ.A02();
            C08f.A01(contextA09);
        }
    }
}
