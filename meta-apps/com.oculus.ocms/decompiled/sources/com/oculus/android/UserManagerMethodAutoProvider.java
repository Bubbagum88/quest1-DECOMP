package com.oculus.android;

import android.content.Context;
import android.os.UserManager;
import com.facebook.annotations.Generated;
import kotlin.C01750Nw;
import kotlin.C09U;
import kotlin.C0FB;
import kotlin.C0FC;

@Generated({"By: InjectorProcessor"})
/* loaded from: classes.dex */
public class UserManagerMethodAutoProvider extends C0FC<UserManager> {
    public final /* bridge */ /* synthetic */ Object get() {
        Context contextA00 = C0FC.A00(this);
        try {
            C01750Nw.A03(this);
            return AndroidModule.A02(C09U.A01(this));
        } finally {
            C01750Nw.A02();
            C0FB.A01(contextA00);
        }
    }
}
