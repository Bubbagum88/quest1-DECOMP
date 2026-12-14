package com.oculus.ossdk.inject;

import android.content.Context;
import com.facebook.annotations.Generated;
import com.oculus.os.VrAccountManager;
import kotlin.AnonymousClass97;
import kotlin.AnonymousClass98;
import kotlin.C7A;
import kotlin.PF;

@Generated({"By: InjectorProcessor"})
/* loaded from: classes.dex */
public class VrAccountManagerMethodAutoProvider extends AnonymousClass98<VrAccountManager> {
    public final /* bridge */ /* synthetic */ Object get() {
        Context A00 = AnonymousClass98.A00(this);
        try {
            PF.A02(this);
            return OsSdkModule.A06(C7A.A01(this));
        } finally {
            PF.A01();
            AnonymousClass97.A01(A00);
        }
    }
}
