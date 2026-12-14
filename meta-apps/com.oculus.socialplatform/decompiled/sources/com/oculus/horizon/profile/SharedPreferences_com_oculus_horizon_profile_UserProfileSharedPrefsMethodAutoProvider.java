package com.oculus.horizon.profile;

import android.content.Context;
import android.content.SharedPreferences;
import com.facebook.annotations.Generated;
import kotlin.C24n;
import kotlin.C24t;
import kotlin.C24y;

@Generated({"By: InjectorProcessor"})
/* loaded from: classes2.dex */
public class SharedPreferences_com_oculus_horizon_profile_UserProfileSharedPrefsMethodAutoProvider extends C24t<SharedPreferences> {
    /* renamed from: get, reason: merged with bridge method [inline-methods] */
    public SharedPreferences m166get() {
        Context A00 = C24t.A00(this);
        try {
            C24n.A03(this);
            return UserProfileModule.provideUserProfileSharedPrefs();
        } finally {
            C24n.A02();
            C24y.A00(A00);
        }
    }
}
