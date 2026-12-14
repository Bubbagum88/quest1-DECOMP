package com.oculus.auth.coreutil;

import android.content.Context;
import com.facebook.annotations.Generated;
import kotlin.AnonymousClass97;
import kotlin.AnonymousClass98;
import kotlin.C0122Wf;
import kotlin.C7X;
import kotlin.PF;

@Generated({"By: InjectorProcessor"})
/* loaded from: classes2.dex */
public class FbPermissionMethodAutoProvider extends AnonymousClass98<C7X> {
    /* renamed from: get, reason: merged with bridge method [inline-methods] */
    public C7X m5get() {
        Context A01 = C0122Wf.A01(this);
        try {
            PF.A02(this);
            return CoreUtilModuleKt.provideFbPermission();
        } finally {
            PF.A01();
            AnonymousClass97.A01(A01);
        }
    }
}
