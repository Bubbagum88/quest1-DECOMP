package com.oculus.autoupdates;

import android.content.Context;
import com.facebook.annotations.Generated;
import com.oculus.managed.ManagedMode;
import com.oculus.managed.ManagedModuleec22670e;
import kotlin.C01750Nw;
import kotlin.C04780kz;
import kotlin.C0FB;
import kotlin.C0FC;
import kotlin.C11i;

@Generated({"By: InjectorProcessor"})
/* loaded from: classes2.dex */
public class AutoUpdatesManagerAutoProvider extends C0FC<AutoUpdatesManager> {
    public final /* bridge */ /* synthetic */ Object get() {
        Context contextA0A = C04780kz.A0A(this);
        try {
            C01750Nw.A03(this);
            return new AutoUpdatesManager(this, (ManagedMode) C11i.A02(ManagedModuleec22670e.UL_id._UL__ULSEP_com_oculus_managed_ManagedMode_ULSEP_BINDING_ID, this));
        } finally {
            C01750Nw.A02();
            C0FB.A01(contextA0A);
        }
    }
}
