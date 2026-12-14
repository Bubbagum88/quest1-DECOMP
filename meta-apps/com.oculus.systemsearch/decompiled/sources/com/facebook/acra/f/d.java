package com.facebook.acra.f;

import com.facebook.acra.util.g;
import com.facebook.acra.util.p;
import com.facebook.acra.util.t;
import com.facebook.infer.annotation.Nullsafe;
import java.net.Proxy;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class d extends a {
    public d(com.facebook.acra.c.a aVar) {
        super(aVar);
    }

    @Override // com.facebook.acra.f.a
    protected final g a(Proxy proxy) {
        return this.b ? new t(3000, proxy) : new p(3000, proxy);
    }
}
