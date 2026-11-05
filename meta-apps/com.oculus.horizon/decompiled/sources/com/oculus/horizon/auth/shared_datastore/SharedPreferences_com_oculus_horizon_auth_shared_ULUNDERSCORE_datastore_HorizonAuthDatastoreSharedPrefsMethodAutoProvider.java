package com.oculus.horizon.auth.shared_datastore;

import android.content.Context;
import android.content.SharedPreferences;
import com.facebook.annotations.Generated;
import kotlin.AbstractC008808k;
import kotlin.AnonymousClass123;
import kotlin.C08520qb;
import kotlin.C08f;
import kotlin.C0UQ;

@Generated({"By: InjectorProcessor"})
/* loaded from: classes2.dex */
public class SharedPreferences_com_oculus_horizon_auth_shared_ULUNDERSCORE_datastore_HorizonAuthDatastoreSharedPrefsMethodAutoProvider extends AbstractC008808k<SharedPreferences> {
    public final /* bridge */ /* synthetic */ Object get() {
        Context contextA09 = C08520qb.A09(this);
        try {
            return AnonymousClass123.A00(this).getSharedPreferences(HorizonCredentialsModule.SHARED_PREFS, 0);
        } finally {
            C0UQ.A02();
            C08f.A01(contextA09);
        }
    }
}
