package com.facebook.gk.sessionless;

import X.C15601Lc;
import X.C1N1;
import android.content.Context;
import com.facebook.gk.store.GatekeeperWriter;
import com.facebook.ultralight.UL;

/* loaded from: classes2.dex */
public class GkSessionlessModule extends C1N1 {

    public class GkSessionlessModuleSelendroidInjector {
        public final Context A00;

        public GatekeeperWriter getGatekeeperWriter() {
            return (GatekeeperWriter) C15601Lc.A00(this.A00, UL.id._UL__ULSEP_com_facebook_gk_store_GatekeeperWriter_ULSEP_com_facebook_gk_sessionless_Sessionless_ULSEP_BINDING_ID);
        }

        public GkSessionlessModuleSelendroidInjector(Context context) {
            this.A00 = context;
        }
    }
}
