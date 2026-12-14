package com.facebook.d.f;

import com.facebook.d.f.g;
import java.util.Map;

/* loaded from: classes.dex */
final class d implements g.a {

    /* renamed from: a, reason: collision with root package name */
    private /* synthetic */ com.facebook.mobileconfig.a.a[] f31a;
    private /* synthetic */ f[] b;

    d(com.facebook.mobileconfig.a.a[] aVarArr, f[] fVarArr, Map map) {
        this.f31a = aVarArr;
        this.b = fVarArr;
    }

    @Override // com.facebook.d.f.g.a
    public final boolean a() {
        return true;
    }

    @Override // com.facebook.d.f.g.a
    public final com.facebook.mobileconfig.a.a[] b() {
        return this.f31a;
    }

    @Override // com.facebook.d.f.g.a
    public final f[] c() {
        return this.b;
    }
}
