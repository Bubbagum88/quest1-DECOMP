package com.oculus.horizon.push;

import android.content.Context;
import com.facebook.annotations.Generated;
import com.oculus.base.app.AppInfo;
import com.oculus.base.app.AppInfoModule;
import kotlin.AbstractC008808k;
import kotlin.AnonymousClass065;
import kotlin.C08520qb;
import kotlin.C08570qg;
import kotlin.C08f;
import kotlin.C0UQ;

@Generated({"By: InjectorProcessor"})
/* loaded from: classes2.dex */
public class FbnsPushInitAutoProvider extends AbstractC008808k<FbnsPushInit> {
    public final /* bridge */ /* synthetic */ Object get() {
        Context contextA09 = C08520qb.A09(this);
        try {
            C0UQ.A03(this);
            return new FbnsPushInit(AnonymousClass065.A01(this), this, (AppInfo) C08570qg.A02(AppInfoModule.UL_id._UL__ULSEP_com_oculus_base_app_AppInfo_ULSEP_BINDING_ID, this));
        } finally {
            C0UQ.A02();
            C08f.A01(contextA09);
        }
    }
}
