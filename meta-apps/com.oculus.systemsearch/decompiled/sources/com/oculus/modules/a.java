package com.oculus.modules;

import com.oculus.c.a;

/* loaded from: classes.dex */
final class a implements a.InterfaceC0020a {
    final /* synthetic */ AccessTokenModuleImpl a;

    a(AccessTokenModuleImpl accessTokenModuleImpl) {
        this.a = accessTokenModuleImpl;
    }

    @Override // com.oculus.c.a.InterfaceC0020a
    public final void a(int i, String str) {
        this.a.mAuthManager = null;
        this.a.handleAccessTokenError(i, str);
    }

    @Override // com.oculus.c.a.InterfaceC0020a
    public final void a(String str) {
        this.a.mAuthManager = null;
        this.a.resolveAccessToken(str);
        this.a.cacheAccessToken(str);
    }
}
