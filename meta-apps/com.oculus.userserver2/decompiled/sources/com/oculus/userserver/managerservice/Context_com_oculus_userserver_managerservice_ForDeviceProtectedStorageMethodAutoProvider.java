package com.oculus.userserver.managerservice;

import android.content.Context;
import com.facebook.annotations.Generated;
import kotlin.AnonymousClass97;
import kotlin.AnonymousClass98;
import kotlin.C0122Wf;
import kotlin.C7A;
import kotlin.PF;

@Generated({"By: InjectorProcessor"})
/* loaded from: classes2.dex */
public class Context_com_oculus_userserver_managerservice_ForDeviceProtectedStorageMethodAutoProvider extends AnonymousClass98<Context> {
    public final /* bridge */ /* synthetic */ Object get() {
        Context A01 = C0122Wf.A01(this);
        try {
            PF.A02(this);
            return C7A.A01(this).createDeviceProtectedStorageContext();
        } finally {
            PF.A01();
            AnonymousClass97.A01(A01);
        }
    }
}
