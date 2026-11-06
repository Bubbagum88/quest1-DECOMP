package com.oculus.library.security;

import android.content.Context;
import com.facebook.annotations.Generated;
import com.oculus.library.security.SecurityModule7d1082cd;
import kotlin.C01750Nw;
import kotlin.C04780kz;
import kotlin.C0FB;
import kotlin.C0FC;
import kotlin.C11i;

@Generated({"By: InjectorProcessor"})
/* loaded from: classes2.dex */
public class AccessControlAutoProvider extends C0FC<AccessControl> {
    public final /* bridge */ /* synthetic */ Object get() {
        Context contextA0A = C04780kz.A0A(this);
        try {
            C01750Nw.A03(this);
            return new AccessControl((TrustedApplications) C11i.A02(SecurityModule7d1082cd.UL_id._UL__ULSEP_com_oculus_library_security_TrustedApplications_ULSEP_BINDING_ID, this));
        } finally {
            C01750Nw.A02();
            C0FB.A01(contextA0A);
        }
    }
}
