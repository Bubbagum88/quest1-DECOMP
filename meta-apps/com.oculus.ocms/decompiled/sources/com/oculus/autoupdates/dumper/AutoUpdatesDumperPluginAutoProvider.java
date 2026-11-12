package com.oculus.autoupdates.dumper;

import android.content.Context;
import com.facebook.annotations.Generated;
import com.oculus.autoupdates.AutoUpdatesManager;
import com.oculus.autoupdates.AutoUpdatesModule;
import kotlin.C01750Nw;
import kotlin.C04780kz;
import kotlin.C0FB;
import kotlin.C0FC;
import kotlin.C11i;

@Generated({"By: InjectorProcessor"})
/* loaded from: classes2.dex */
public class AutoUpdatesDumperPluginAutoProvider extends C0FC<AutoUpdatesDumperPlugin> {
    public final /* bridge */ /* synthetic */ Object get() {
        Context contextA0A = C04780kz.A0A(this);
        try {
            C01750Nw.A03(this);
            return new AutoUpdatesDumperPlugin((AutoUpdatesManager) C11i.A02(AutoUpdatesModule.UL_id._UL__ULSEP_com_oculus_autoupdates_AutoUpdatesManager_ULSEP_BINDING_ID, this));
        } finally {
            C01750Nw.A02();
            C0FB.A01(contextA0A);
        }
    }
}
