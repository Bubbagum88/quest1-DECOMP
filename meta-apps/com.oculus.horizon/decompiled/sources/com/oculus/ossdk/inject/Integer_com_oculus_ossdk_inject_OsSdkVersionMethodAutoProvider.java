package com.oculus.ossdk.inject;

import android.content.Context;
import com.facebook.annotations.Generated;
import kotlin.AbstractC008808k;
import kotlin.C08520qb;
import kotlin.C08f;
import kotlin.C0UQ;

@Generated({"By: InjectorProcessor"})
/* loaded from: classes2.dex */
public class Integer_com_oculus_ossdk_inject_OsSdkVersionMethodAutoProvider extends AbstractC008808k<Integer> {
    public final /* bridge */ /* synthetic */ Object get() {
        Context contextA09 = C08520qb.A09(this);
        try {
            C0UQ.A03(this);
            return OsSdkModule.A09();
        } finally {
            C0UQ.A02();
            C08f.A01(contextA09);
        }
    }
}
