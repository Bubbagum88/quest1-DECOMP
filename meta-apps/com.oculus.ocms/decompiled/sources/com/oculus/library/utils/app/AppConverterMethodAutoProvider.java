package com.oculus.library.utils.app;

import android.content.Context;
import com.facebook.annotations.Generated;
import kotlin.C01750Nw;
import kotlin.C04780kz;
import kotlin.C04790l0;
import kotlin.C0FB;
import kotlin.C0FC;

@Generated({"By: InjectorProcessor"})
/* loaded from: classes2.dex */
public class AppConverterMethodAutoProvider extends C0FC<AppConverter> {
    public final /* bridge */ /* synthetic */ Object get() {
        Context contextA0A = C04780kz.A0A(this);
        try {
            return new AppConverter(C04790l0.A08(this).getPackageManager());
        } finally {
            C01750Nw.A02();
            C0FB.A01(contextA0A);
        }
    }
}
