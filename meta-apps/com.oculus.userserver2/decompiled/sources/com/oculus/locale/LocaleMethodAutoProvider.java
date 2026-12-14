package com.oculus.locale;

import android.content.Context;
import com.facebook.annotations.Generated;
import java.util.Locale;
import kotlin.AnonymousClass97;
import kotlin.AnonymousClass98;
import kotlin.C0122Wf;
import kotlin.C7A;
import kotlin.PF;

@Generated({"By: InjectorProcessor"})
/* loaded from: classes2.dex */
public class LocaleMethodAutoProvider extends AnonymousClass98<Locale> {
    public final /* bridge */ /* synthetic */ Object get() {
        Context A01 = C0122Wf.A01(this);
        try {
            PF.A02(this);
            Locale locale = C7A.A01(this).getResources().getConfiguration().locale;
            if (locale == null) {
                locale = Locale.getDefault();
            }
            return locale;
        } finally {
            PF.A01();
            AnonymousClass97.A01(A01);
        }
    }
}
