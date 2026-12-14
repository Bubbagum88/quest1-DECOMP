package com.oculus.locale;

import android.content.Context;
import com.facebook.annotations.Generated;
import java.util.Locale;
import kotlin.C1zk;
import kotlin.C24n;
import kotlin.C24t;
import kotlin.C24y;

@Generated({"By: InjectorProcessor"})
/* loaded from: classes2.dex */
public class LocaleMethodAutoProvider extends C24t<Locale> {
    public Locale get() {
        Context A00 = C24t.A00(this);
        try {
            return LocaleModule.provideLocale(C1zk.A00(this));
        } finally {
            C24n.A02();
            C24y.A00(A00);
        }
    }
}
