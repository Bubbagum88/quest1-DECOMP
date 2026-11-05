package com.oculus.horizon.platform;

import android.content.Context;
import com.facebook.annotations.Generated;
import kotlin.AbstractC008808k;
import kotlin.C08520qb;
import kotlin.C08f;
import kotlin.C0UQ;

@Generated({"By: InjectorProcessor"})
/* loaded from: classes2.dex */
public class PresenceInitAutoProvider extends AbstractC008808k<PresenceInit> {
    /* renamed from: get, reason: merged with bridge method [inline-methods] */
    public PresenceInit m86get() {
        Context contextA09 = C08520qb.A09(this);
        try {
            C0UQ.A03(this);
            return new PresenceInit(this);
        } finally {
            C0UQ.A02();
            C08f.A01(contextA09);
        }
    }
}
