package com.oculus.headlesshorizon;

import android.content.Context;
import com.facebook.annotations.Generated;
import com.oculus.base.app.AppInfo;
import kotlin.AbstractC008808k;
import kotlin.C08520qb;
import kotlin.C08f;
import kotlin.C0UQ;

@Generated({"By: InjectorProcessor"})
/* loaded from: classes2.dex */
public class AppInfoMethodAutoProvider extends AbstractC008808k<AppInfo> {
    public final /* bridge */ /* synthetic */ Object get() {
        Context contextA09 = C08520qb.A09(this);
        try {
            C0UQ.A03(this);
            return new AppInfo();
        } finally {
            C0UQ.A02();
            C08f.A01(contextA09);
        }
    }
}
