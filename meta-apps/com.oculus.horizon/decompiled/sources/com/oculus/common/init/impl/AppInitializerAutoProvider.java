package com.oculus.common.init.impl;

import android.content.Context;
import com.facebook.annotations.Generated;
import kotlin.AbstractC008808k;
import kotlin.C08520qb;
import kotlin.C08f;
import kotlin.C0UQ;

@Generated({"By: InjectorProcessor"})
/* loaded from: classes2.dex */
public class AppInitializerAutoProvider extends AbstractC008808k<AppInitializer> {
    public final /* bridge */ /* synthetic */ Object get() {
        Context contextA09 = C08520qb.A09(this);
        try {
            C0UQ.A03(this);
            return new AppInitializer(this);
        } finally {
            C0UQ.A02();
            C08f.A01(contextA09);
        }
    }
}
