package com.oculus.uploader;

import android.content.Context;
import com.facebook.annotations.Generated;
import kotlin.AbstractC008808k;
import kotlin.AnonymousClass123;
import kotlin.C08520qb;
import kotlin.C08540qd;
import kotlin.C08f;
import kotlin.C0UQ;
import kotlin.C1Ni;

@Generated({"By: InjectorProcessor"})
/* loaded from: classes2.dex */
public class FbUploaderImplMethodAutoProvider extends AbstractC008808k<C1Ni> {
    public final /* bridge */ /* synthetic */ Object get() {
        Context contextA09 = C08520qb.A09(this);
        try {
            C0UQ.A03(this);
            return new C1Ni((OculusHttpRequestExecutor) C08540qd.A0h(AnonymousClass123.A2V));
        } finally {
            C0UQ.A02();
            C08f.A01(contextA09);
        }
    }
}
