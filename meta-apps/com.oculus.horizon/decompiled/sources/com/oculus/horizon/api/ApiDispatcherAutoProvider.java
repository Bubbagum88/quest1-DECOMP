package com.oculus.horizon.api;

import android.content.Context;
import com.facebook.annotations.Generated;
import com.oculus.http.core.ApiModule;
import kotlin.AbstractC008808k;
import kotlin.C08520qb;
import kotlin.C08530qc;
import kotlin.C08f;
import kotlin.C0UQ;

@Generated({"By: InjectorProcessor"})
/* loaded from: classes2.dex */
public class ApiDispatcherAutoProvider extends AbstractC008808k<ApiDispatcher> {
    /* renamed from: get, reason: merged with bridge method [inline-methods] */
    public ApiDispatcher m72get() {
        Context contextA09 = C08520qb.A09(this);
        try {
            return new ApiDispatcher(C08530qc.A06(this), ApiModule.A01(this));
        } finally {
            C0UQ.A02();
            C08f.A01(contextA09);
        }
    }
}
