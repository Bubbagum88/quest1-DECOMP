package com.oculus.android;

import android.content.Context;
import android.os.UserManager;
import com.facebook.annotations.Generated;
import kotlin.C1zk;
import kotlin.C24n;
import kotlin.C24t;
import kotlin.C24y;

@Generated({"By: InjectorProcessor"})
/* loaded from: classes2.dex */
public class UserManagerMethodAutoProvider extends C24t<UserManager> {
    /* renamed from: get, reason: merged with bridge method [inline-methods] */
    public UserManager m39get() {
        Context A00 = C24t.A00(this);
        try {
            return AndroidModule.provideUserManager(C1zk.A00(this));
        } finally {
            C24n.A02();
            C24y.A00(A00);
        }
    }
}
