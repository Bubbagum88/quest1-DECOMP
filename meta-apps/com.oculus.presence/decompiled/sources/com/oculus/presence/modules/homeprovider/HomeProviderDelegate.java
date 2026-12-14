package com.oculus.presence.modules.homeprovider;

import com.oculus.presence.IHomeProvider;
import com.oculus.presence.IHomeProviderListener;
import com.oculus.presence.IHomeProviderShell;

/* loaded from: classes2.dex */
public class HomeProviderDelegate extends IHomeProvider.Stub {
    public HomeProviderModule mHomeProviderModule;

    @Override // com.oculus.presence.IHomeProvider
    public final void A11(IHomeProviderListener iHomeProviderListener) {
        this.mHomeProviderModule.A11(iHomeProviderListener);
    }

    @Override // com.oculus.presence.IHomeProvider
    public final IHomeProviderShell A2P() {
        return this.mHomeProviderModule.mShell;
    }

    @Override // com.oculus.presence.IHomeProvider
    public final void A3y(boolean z, String str) {
        this.mHomeProviderModule.A3y(z, str);
    }

    @Override // com.oculus.presence.IHomeProvider
    public final void A40(long j, String str) {
        this.mHomeProviderModule.A40(j, str);
    }

    @Override // com.oculus.presence.IHomeProvider
    public final void A5F(IHomeProviderListener iHomeProviderListener) {
        this.mHomeProviderModule.A5F(iHomeProviderListener);
    }

    @Override // com.oculus.presence.IHomeProvider
    public final void A5c() {
        this.mHomeProviderModule.A5c();
    }

    @Override // com.oculus.presence.IHomeProvider
    public final void A5g(String str) {
        this.mHomeProviderModule.A5g(str);
    }

    @Override // com.oculus.presence.IHomeProvider
    public final void A5z(IHomeProviderShell iHomeProviderShell) {
        this.mHomeProviderModule.A5z(iHomeProviderShell);
    }

    public HomeProviderDelegate(HomeProviderModule homeProviderModule) {
        this.mHomeProviderModule = homeProviderModule;
    }
}
