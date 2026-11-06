package com.oculus.auth.coreutil;

import android.content.Context;
import com.facebook.annotations.Generated;
import kotlin.C01750Nw;
import kotlin.C0FB;
import kotlin.C0FC;
import kotlin.C0PK;

@Generated({"By: InjectorProcessor"})
/* loaded from: classes.dex */
public class FbPermissionMethodAutoProvider extends C0FC<C0PK> {
    /* renamed from: get, reason: merged with bridge method [inline-methods] */
    public C0PK m5get() {
        Context contextA00 = C0FC.A00(this);
        try {
            C01750Nw.A03(this);
            return CoreUtilModuleKt.provideFbPermission();
        } finally {
            C01750Nw.A02();
            C0FB.A01(contextA00);
        }
    }
}
