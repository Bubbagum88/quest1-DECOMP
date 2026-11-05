package com.oculus.horizon.accountlinking.dropbox;

import android.content.Context;
import com.facebook.annotations.Generated;
import com.oculus.horizon.accountlinking.dropbox.DropboxAPIModule;
import kotlin.AbstractC008808k;
import kotlin.C08520qb;
import kotlin.C08570qg;
import kotlin.C08f;
import kotlin.C0UQ;
import retrofit.RestAdapter;

@Generated({"By: InjectorProcessor"})
/* loaded from: classes2.dex */
public class DropboxAPIMethodsAutoProvider extends AbstractC008808k<DropboxAPIMethods> {
    public final /* bridge */ /* synthetic */ Object get() {
        Context contextA09 = C08520qb.A09(this);
        try {
            C0UQ.A03(this);
            return new DropboxAPIMethods((RestAdapter) C08570qg.A02(DropboxAPIModule.UL_id._UL__ULSEP_retrofit_RestAdapter_ULSEP_com_oculus_horizon_accountlinking_dropbox_annotation_DropboxRestAdapter_ULSEP_BINDING_ID, this));
        } finally {
            C0UQ.A02();
            C08f.A01(contextA09);
        }
    }
}
