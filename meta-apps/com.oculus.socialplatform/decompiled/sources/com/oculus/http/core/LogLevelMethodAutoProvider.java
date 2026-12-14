package com.oculus.http.core;

import android.content.Context;
import com.facebook.annotations.Generated;
import kotlin.C24n;
import kotlin.C24t;
import kotlin.C24y;
import retrofit.RestAdapter;

@Generated({"By: InjectorProcessor"})
/* loaded from: classes2.dex */
public class LogLevelMethodAutoProvider extends C24t<RestAdapter.LogLevel> {
    public RestAdapter.LogLevel get() {
        Context A00 = C24t.A00(this);
        try {
            C24n.A03(this);
            return RestAdapter.LogLevel.NONE;
        } finally {
            C24n.A02();
            C24y.A00(A00);
        }
    }
}
