package com.facebook.content;

import X.C15601Lc;
import X.C1N1;
import android.content.Context;
import com.facebook.ultralight.UL;

/* loaded from: classes2.dex */
public abstract class ContentModule extends C1N1 {

    public class ContentModuleSelendroidInjector {
        public final Context A00;

        public SecureContextHelper getSecureContextHelper() {
            return (SecureContextHelper) C15601Lc.A00(this.A00, UL.id._UL__ULSEP_com_facebook_content_SecureContextHelper_ULSEP_BINDING_ID);
        }

        public ContentModuleSelendroidInjector(Context context) {
            this.A00 = context;
        }
    }
}
