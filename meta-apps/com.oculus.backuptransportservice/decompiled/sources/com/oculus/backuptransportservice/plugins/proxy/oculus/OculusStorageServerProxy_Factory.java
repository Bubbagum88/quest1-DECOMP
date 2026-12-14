package com.oculus.backuptransportservice.plugins.proxy.oculus;

import com.oculus.backuptransportservice.plugins.proxy.AuthServerProxy;
import com.oculus.backuptransportservice.telemetry.TelemetryService;
import dagger.internal.Factory;
import javax.inject.Provider;
import okhttp3.OkHttpClient;

/* loaded from: classes.dex */
public final class OculusStorageServerProxy_Factory implements Factory<OculusStorageServerProxy> {
    private final Provider<AuthServerProxy> authServerProxyProvider;
    private final Provider<OkHttpClient> okHttpClientProvider;
    private final Provider<TelemetryService> telemetryServiceProvider;

    public OculusStorageServerProxy_Factory(Provider<AuthServerProxy> provider, Provider<TelemetryService> provider2, Provider<OkHttpClient> provider3) {
        this.authServerProxyProvider = provider;
        this.telemetryServiceProvider = provider2;
        this.okHttpClientProvider = provider3;
    }

    @Override // javax.inject.Provider
    public OculusStorageServerProxy get() {
        return provideInstance(this.authServerProxyProvider, this.telemetryServiceProvider, this.okHttpClientProvider);
    }

    public static OculusStorageServerProxy provideInstance(Provider<AuthServerProxy> provider, Provider<TelemetryService> provider2, Provider<OkHttpClient> provider3) {
        return new OculusStorageServerProxy(provider.get(), provider2.get(), provider3.get());
    }

    public static OculusStorageServerProxy_Factory create(Provider<AuthServerProxy> provider, Provider<TelemetryService> provider2, Provider<OkHttpClient> provider3) {
        return new OculusStorageServerProxy_Factory(provider, provider2, provider3);
    }

    public static OculusStorageServerProxy newOculusStorageServerProxy(AuthServerProxy authServerProxy, TelemetryService telemetryService, OkHttpClient okHttpClient) {
        return new OculusStorageServerProxy(authServerProxy, telemetryService, okHttpClient);
    }
}
