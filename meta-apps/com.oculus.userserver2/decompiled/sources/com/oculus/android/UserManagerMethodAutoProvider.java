package com.oculus.android;

import android.content.Context;
import android.os.UserManager;
import com.facebook.annotations.Generated;
import kotlin.AnonymousClass97;
import kotlin.AnonymousClass98;
import kotlin.C7A;
import kotlin.PF;

@Generated({"By: InjectorProcessor"})
/* loaded from: classes.dex */
public class UserManagerMethodAutoProvider extends AnonymousClass98<UserManager> {
    public final /* bridge */ /* synthetic */ Object get() {
        Context A00 = AnonymousClass98.A00(this);
        try {
            PF.A02(this);
            return (UserManager) C7A.A01(this).getSystemService(UserManager.class);
        } finally {
            PF.A01();
            AnonymousClass97.A01(A00);
        }
    }
}
