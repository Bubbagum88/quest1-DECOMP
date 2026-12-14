package com.oculus.security.basecomponent;

import android.content.Context;
import com.facebook.annotations.Generated;
import kotlin.AnonymousClass97;
import kotlin.AnonymousClass98;
import kotlin.PF;

@Generated({"By: InjectorProcessor"})
/* loaded from: classes.dex */
public class OculusContentProviderLoggerAutoProvider extends AnonymousClass98<OculusContentProviderLogger> {
    public final /* bridge */ /* synthetic */ Object get() {
        Context A00 = AnonymousClass98.A00(this);
        try {
            PF.A02(this);
            return new OculusContentProviderLogger(this);
        } finally {
            PF.A01();
            AnonymousClass97.A01(A00);
        }
    }
}
