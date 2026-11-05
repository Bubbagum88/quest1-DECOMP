package com.oculus.userserver.api.inject;

import android.content.Context;
import com.facebook.annotations.Generated;
import com.oculus.userserver.api.sharing.SharingManager;
import kotlin.AbstractC008808k;
import kotlin.AnonymousClass123;
import kotlin.C08520qb;
import kotlin.C08f;
import kotlin.C0UQ;

@Generated({"By: InjectorProcessor"})
/* loaded from: classes2.dex */
public class SharingManagerMethodAutoProvider extends AbstractC008808k<SharingManager> {
    public final /* bridge */ /* synthetic */ Object get() {
        Context contextA09 = C08520qb.A09(this);
        try {
            return new SharingManager(AnonymousClass123.A00(this));
        } finally {
            C0UQ.A02();
            C08f.A01(contextA09);
        }
    }
}
