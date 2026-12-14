package com.oculus.userserver.http;

import android.content.Context;
import com.facebook.annotations.Generated;
import com.oculus.auth.storage.AuthDatastore;
import com.oculus.userserver.http.UserServerHttpModule;
import kotlin.AnonymousClass97;
import kotlin.AnonymousClass98;
import kotlin.C0122Wf;
import kotlin.PF;

@Generated({"By: InjectorProcessor"})
/* loaded from: classes2.dex */
public class AuthDatastoreMethodAutoProvider extends AnonymousClass98<AuthDatastore> {
    public final /* bridge */ /* synthetic */ Object get() {
        Context A01 = C0122Wf.A01(this);
        try {
            PF.A02(this);
            return new UserServerHttpModule.AnonymousClass2();
        } finally {
            PF.A01();
            AnonymousClass97.A01(A01);
        }
    }
}
