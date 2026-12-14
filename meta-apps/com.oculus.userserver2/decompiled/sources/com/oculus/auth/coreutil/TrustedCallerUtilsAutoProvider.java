package com.oculus.auth.coreutil;

import android.content.Context;
import com.facebook.annotations.Generated;
import kotlin.AnonymousClass97;
import kotlin.AnonymousClass98;
import kotlin.C0122Wf;
import kotlin.PF;
import kotlin.iU;

@Generated({"By: InjectorProcessor"})
/* loaded from: classes2.dex */
public class TrustedCallerUtilsAutoProvider extends AnonymousClass98<TrustedCallerUtils> {
    /* renamed from: get, reason: merged with bridge method [inline-methods] */
    public TrustedCallerUtils m8get() {
        Context A01 = C0122Wf.A01(this);
        try {
            return new TrustedCallerUtils(iU.A00(this));
        } finally {
            PF.A01();
            AnonymousClass97.A01(A01);
        }
    }
}
