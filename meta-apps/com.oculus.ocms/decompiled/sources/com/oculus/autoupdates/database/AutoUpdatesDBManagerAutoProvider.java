package com.oculus.autoupdates.database;

import android.content.Context;
import com.facebook.annotations.Generated;
import com.oculus.autoupdates.AutoUpdatesModule;
import kotlin.C01750Nw;
import kotlin.C04780kz;
import kotlin.C0FB;
import kotlin.C0FC;
import kotlin.C11i;
import kotlin.InterfaceExecutorServiceC03850iE;

@Generated({"By: InjectorProcessor"})
/* loaded from: classes2.dex */
public class AutoUpdatesDBManagerAutoProvider extends C0FC<AutoUpdatesDBManager> {
    public final /* bridge */ /* synthetic */ Object get() {
        Context contextA0A = C04780kz.A0A(this);
        try {
            C01750Nw.A03(this);
            return new AutoUpdatesDBManager((InterfaceExecutorServiceC03850iE) C11i.A03(AutoUpdatesModule.UL_id._UL__ULSEP_com_google_common_util_concurrent_ListeningExecutorService_ULSEP_com_oculus_autoupdates_AutoUpdateExecutor_ULSEP_BINDING_ID, this, null), (AutoUpdatesDBHelper) C11i.A03(AutoUpdatesModule.UL_id._UL__ULSEP_com_oculus_autoupdates_database_AutoUpdatesDBHelper_ULSEP_BINDING_ID, this, null));
        } finally {
            C01750Nw.A02();
            C0FB.A01(contextA0A);
        }
    }
}
