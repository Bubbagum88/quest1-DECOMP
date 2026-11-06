package com.oculus.appmanager.info;

import android.content.Context;
import com.facebook.annotations.Generated;
import com.oculus.appmanager.info.InfoModule;
import com.oculus.errorreporting.interfaces.IErrorReporter;
import com.oculus.errorreporting.interfaces.InterfacesModule;
import java.util.Set;
import kotlin.C01750Nw;
import kotlin.C04780kz;
import kotlin.C0FB;
import kotlin.C0FC;
import kotlin.C11i;

@Generated({"By: InjectorProcessor"})
/* loaded from: classes2.dex */
public class ApkUpdateInfoDispatcherAutoProvider extends C0FC<ApkUpdateInfoDispatcher> {
    public final /* bridge */ /* synthetic */ Object get() {
        Context contextA0A = C04780kz.A0A(this);
        try {
            C01750Nw.A03(this);
            return new ApkUpdateInfoDispatcher((IErrorReporter) C11i.A03(InterfacesModule.UL_id._UL__ULSEP_com_oculus_errorreporting_interfaces_IErrorReporter_ULSEP_BINDING_ID, this, null), (Set) C11i.A03(InfoModule.UL_id._UL__ULSEP_java_util_Set_ULLT_com_oculus_appmanager_info_ApkUpdateInfoListener_ULGT__ULSEP_BINDING_ID, this, null));
        } finally {
            C01750Nw.A02();
            C0FB.A01(contextA0A);
        }
    }
}
