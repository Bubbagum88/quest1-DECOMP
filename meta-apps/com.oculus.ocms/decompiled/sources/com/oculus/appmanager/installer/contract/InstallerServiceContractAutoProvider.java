package com.oculus.appmanager.installer.contract;

import android.content.Context;
import com.facebook.annotations.Generated;
import kotlin.C01750Nw;
import kotlin.C04780kz;
import kotlin.C04790l0;
import kotlin.C0FB;
import kotlin.C0FC;

@Generated({"By: InjectorProcessor"})
/* loaded from: classes2.dex */
public class InstallerServiceContractAutoProvider extends C0FC<InstallerServiceContract> {
    public final /* bridge */ /* synthetic */ Object get() {
        Context contextA0A = C04780kz.A0A(this);
        try {
            return new InstallerServiceContract(C04790l0.A07(this), this);
        } finally {
            C01750Nw.A02();
            C0FB.A01(contextA0A);
        }
    }
}
