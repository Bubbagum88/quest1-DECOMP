package com.oculus.common.init.impl;

import android.content.Context;
import com.facebook.annotations.Generated;
import kotlin.AnonymousClass97;
import kotlin.AnonymousClass98;
import kotlin.PF;

@Generated({"By: InjectorProcessor"})
/* loaded from: classes.dex */
public class AppInitializerAutoProvider extends AnonymousClass98<AppInitializer> {
    public final /* bridge */ /* synthetic */ Object get() {
        Context A00 = AnonymousClass98.A00(this);
        try {
            PF.A02(this);
            return new AppInitializer(this);
        } finally {
            PF.A01();
            AnonymousClass97.A01(A00);
        }
    }
}
