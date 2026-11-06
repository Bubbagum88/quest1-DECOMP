package com.oculus.locale;

import android.content.Context;
import com.facebook.annotations.Generated;
import java.util.Locale;
import kotlin.C01750Nw;
import kotlin.C04780kz;
import kotlin.C04790l0;
import kotlin.C0FB;
import kotlin.C0FC;

@Generated({"By: InjectorProcessor"})
/* loaded from: classes2.dex */
public class LocaleMethodAutoProvider extends C0FC<Locale> {
    public final /* bridge */ /* synthetic */ Object get() {
        Context contextA0A = C04780kz.A0A(this);
        try {
            Locale locale = C04790l0.A08(this).getResources().getConfiguration().locale;
            if (locale == null) {
                locale = Locale.getDefault();
            }
            return locale;
        } finally {
            C01750Nw.A02();
            C0FB.A01(contextA0A);
        }
    }
}
