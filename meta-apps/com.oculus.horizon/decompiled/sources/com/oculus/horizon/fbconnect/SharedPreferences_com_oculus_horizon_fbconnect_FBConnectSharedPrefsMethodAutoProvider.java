package com.oculus.horizon.fbconnect;

import android.content.Context;
import android.content.SharedPreferences;
import com.facebook.annotations.Generated;
import kotlin.AbstractC008808k;
import kotlin.C08520qb;
import kotlin.C08f;
import kotlin.C0UQ;

@Generated({"By: InjectorProcessor"})
/* loaded from: classes2.dex */
public class SharedPreferences_com_oculus_horizon_fbconnect_FBConnectSharedPrefsMethodAutoProvider extends AbstractC008808k<SharedPreferences> {
    /* renamed from: get, reason: merged with bridge method [inline-methods] */
    public SharedPreferences m84get() {
        Context contextA09 = C08520qb.A09(this);
        try {
            C0UQ.A03(this);
            return FBConnectModule.provideFBConnectSharedPreferences();
        } finally {
            C0UQ.A02();
            C08f.A01(contextA09);
        }
    }
}
