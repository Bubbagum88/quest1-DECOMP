package com.oculus.auth.coreutil;

import android.content.Context;
import com.facebook.annotations.Generated;
import kotlin.AbstractC008808k;
import kotlin.C06330la;
import kotlin.C08520qb;
import kotlin.C08f;
import kotlin.C0UQ;

@Generated({"By: InjectorProcessor"})
/* loaded from: classes2.dex */
public class FbPermissionMethodAutoProvider extends AbstractC008808k<C06330la> {
    /* renamed from: get, reason: merged with bridge method [inline-methods] */
    public C06330la m42get() {
        Context contextA09 = C08520qb.A09(this);
        try {
            C0UQ.A03(this);
            return CoreUtilModuleKt.provideFbPermission();
        } finally {
            C0UQ.A02();
            C08f.A01(contextA09);
        }
    }
}
