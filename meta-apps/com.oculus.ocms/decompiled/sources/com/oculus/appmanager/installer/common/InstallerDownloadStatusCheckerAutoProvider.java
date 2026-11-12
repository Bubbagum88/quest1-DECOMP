package com.oculus.appmanager.installer.common;

import android.content.Context;
import com.facebook.annotations.Generated;
import com.oculus.errorreporting.interfaces.IErrorReporter;
import com.oculus.errorreporting.interfaces.InterfacesModule;
import kotlin.C01750Nw;
import kotlin.C04780kz;
import kotlin.C04790l0;
import kotlin.C0FB;
import kotlin.C0FC;
import kotlin.C11i;

@Generated({"By: InjectorProcessor"})
/* loaded from: classes2.dex */
public class InstallerDownloadStatusCheckerAutoProvider extends C0FC<InstallerDownloadStatusChecker> {
    public final /* bridge */ /* synthetic */ Object get() {
        Context contextA0A = C04780kz.A0A(this);
        try {
            return new InstallerDownloadStatusChecker(C04790l0.A08(this), (IErrorReporter) C11i.A02(InterfacesModule.UL_id._UL__ULSEP_com_oculus_errorreporting_interfaces_IErrorReporter_ULSEP_BINDING_ID, this));
        } finally {
            C01750Nw.A02();
            C0FB.A01(contextA0A);
        }
    }
}
