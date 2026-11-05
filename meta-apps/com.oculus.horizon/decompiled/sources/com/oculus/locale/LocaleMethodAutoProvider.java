package com.oculus.locale;

import android.content.Context;
import com.facebook.annotations.Generated;
import java.util.Locale;
import kotlin.AbstractC008808k;
import kotlin.C08520qb;
import kotlin.C08530qc;
import kotlin.C08f;
import kotlin.C0UQ;

@Generated({"By: InjectorProcessor"})
/* loaded from: classes2.dex */
public class LocaleMethodAutoProvider extends AbstractC008808k<Locale> {
    public final /* bridge */ /* synthetic */ Object get() {
        Context contextA09 = C08520qb.A09(this);
        try {
            Locale locale = C08530qc.A06(this).getResources().getConfiguration().locale;
            if (locale == null) {
                locale = Locale.getDefault();
            }
            return locale;
        } finally {
            C0UQ.A02();
            C08f.A01(contextA09);
        }
    }
}
