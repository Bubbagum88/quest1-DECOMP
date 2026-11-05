package com.oculus.headlesshorizon;

import android.content.Context;
import com.facebook.annotations.Generated;
import com.oculus.common.build.BuildConstants;
import kotlin.AbstractC008808k;
import kotlin.C08520qb;
import kotlin.C08f;
import kotlin.C0UQ;
import retrofit.RestAdapter;

@Generated({"By: InjectorProcessor"})
/* loaded from: classes2.dex */
public class LogLevelMethodAutoProvider extends AbstractC008808k<RestAdapter.LogLevel> {
    public final /* bridge */ /* synthetic */ Object get() {
        Context contextA09 = C08520qb.A09(this);
        try {
            C0UQ.A03(this);
            return BuildConstants.DEBUG ? RestAdapter.LogLevel.BASIC : RestAdapter.LogLevel.NONE;
        } finally {
            C0UQ.A02();
            C08f.A01(contextA09);
        }
    }
}
