package com.oculus.horizon.auth.shared_datastore;

import android.content.Context;
import com.facebook.annotations.Generated;
import com.oculus.auth.credentials.CredentialsManager;
import kotlin.AbstractC008808k;
import kotlin.AnonymousClass123;
import kotlin.C04570f1;
import kotlin.C08520qb;
import kotlin.C08f;
import kotlin.C0UQ;

@Generated({"By: InjectorProcessor"})
/* loaded from: classes2.dex */
public class CredentialsManagerMethodAutoProvider extends AbstractC008808k<CredentialsManager> {
    public final /* bridge */ /* synthetic */ Object get() {
        Context contextA09 = C08520qb.A09(this);
        try {
            C0UQ.A03(this);
            return (HorizonCredentialsManager) C04570f1.A00(AnonymousClass123.A37);
        } finally {
            C0UQ.A02();
            C08f.A01(contextA09);
        }
    }
}
