package com.oculus.auth.authenticator.meta;

import android.content.Context;
import com.facebook.annotations.Generated;
import kotlin.AbstractC008808k;
import kotlin.AnonymousClass065;
import kotlin.C08520qb;
import kotlin.C08f;
import kotlin.C0UQ;
import kotlin.C1Ho;

@Generated({"By: InjectorProcessor"})
/* loaded from: classes2.dex */
public class MetaAccountControlAutoProvider extends AbstractC008808k<MetaAccountControl> {
    /* renamed from: get, reason: merged with bridge method [inline-methods] */
    public MetaAccountControl m11get() {
        Context contextA09 = C08520qb.A09(this);
        try {
            C0UQ.A03(this);
            return new MetaAccountControl(C1Ho.A01(this), AnonymousClass065.A01(this));
        } finally {
            C0UQ.A02();
            C08f.A01(contextA09);
        }
    }
}
