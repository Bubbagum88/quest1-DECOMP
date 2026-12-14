package com.oculus.auth.logging;

import android.content.Context;
import com.facebook.annotations.Generated;
import kotlin.AnonymousClass97;
import kotlin.AnonymousClass98;
import kotlin.C0122Wf;
import kotlin.PF;

@Generated({"By: InjectorProcessor"})
/* loaded from: classes2.dex */
public class AuthLoggerAutoProvider extends AnonymousClass98<AuthLogger> {
    /* renamed from: get, reason: merged with bridge method [inline-methods] */
    public AuthLogger m10get() {
        Context A01 = C0122Wf.A01(this);
        try {
            PF.A02(this);
            return new AuthLogger(this);
        } finally {
            PF.A01();
            AnonymousClass97.A01(A01);
        }
    }
}
