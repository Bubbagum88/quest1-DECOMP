package com.oculus.appmanager.info.database;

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
public class ApkUpdateExtrasManagerAutoProvider extends AbstractC008808k<ApkUpdateExtrasManager> {
    public final /* bridge */ /* synthetic */ Object get() {
        Context contextA09 = C08520qb.A09(this);
        try {
            C0UQ.A03(this);
            return new ApkUpdateExtrasManager((ApkUpdateDatabaseSupplier) C08570qg.A02(InfoModule.UL_id._UL__ULSEP_com_oculus_appmanager_info_database_ApkUpdateDatabaseSupplier_ULSEP_BINDING_ID, this));
        } finally {
            C0UQ.A02();
            C08f.A01(contextA09);
        }
    }
}
