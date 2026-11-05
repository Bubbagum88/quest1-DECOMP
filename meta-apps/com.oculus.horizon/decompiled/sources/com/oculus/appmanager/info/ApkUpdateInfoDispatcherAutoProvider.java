package com.oculus.appmanager.info;

import android.content.Context;
import com.facebook.annotations.Generated;
import com.oculus.appmanager.info.InfoModule;
import com.oculus.errorreporting.interfaces.InterfacesModule;
import java.util.Set;
import kotlin.AbstractC008808k;
import kotlin.C08520qb;
import kotlin.C08570qg;
import kotlin.C08f;
import kotlin.C0UQ;

@Generated({"By: InjectorProcessor"})
/* loaded from: classes2.dex */
public class ApkUpdateInfoDispatcherAutoProvider extends AbstractC008808k<ApkUpdateInfoDispatcher> {
    public final /* bridge */ /* synthetic */ Object get() {
        Context contextA09 = C08520qb.A09(this);
        try {
            C0UQ.A03(this);
            return new ApkUpdateInfoDispatcher(InterfacesModule.A00(this), (Set) C08570qg.A02(InfoModule.UL_id._UL__ULSEP_java_util_Set_ULLT_com_oculus_appmanager_info_ApkUpdateInfoListener_ULGT__ULSEP_BINDING_ID, this));
        } finally {
            C0UQ.A02();
            C08f.A01(contextA09);
        }
    }
}
