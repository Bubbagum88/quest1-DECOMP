package com.oculus.ossdk.inject;

import android.content.Context;
import com.facebook.annotations.Generated;
import com.oculus.os.VrAccountManager;
import kotlin.AbstractC008808k;
import kotlin.C08520qb;
import kotlin.C08530qc;
import kotlin.C08f;
import kotlin.C0UQ;

@Generated({"By: InjectorProcessor"})
/* loaded from: classes2.dex */
public class VrAccountManagerMethodAutoProvider extends AbstractC008808k<VrAccountManager> {
    public final /* bridge */ /* synthetic */ Object get() {
        Context contextA09 = C08520qb.A09(this);
        try {
            return OsSdkModule.A07(C08530qc.A06(this));
        } finally {
            C0UQ.A02();
            C08f.A01(contextA09);
        }
    }
}
