package com.oculus.ocms.entitlements.init;

import android.content.Context;
import com.facebook.annotations.Generated;
import com.oculus.ocms.installer2.Installer;
import kotlin.C01750Nw;
import kotlin.C04780kz;
import kotlin.C0FB;
import kotlin.C0FC;
import kotlin.C0xV;

@Generated({"By: InjectorProcessor"})
/* loaded from: classes2.dex */
public class InstallerMethodAutoProvider extends C0FC<Installer> {
    public final /* bridge */ /* synthetic */ Object get() {
        Context contextA0A = C04780kz.A0A(this);
        try {
            return Installer.INSTANCE.A00(C0xV.A00(this));
        } finally {
            C01750Nw.A02();
            C0FB.A01(contextA0A);
        }
    }
}
