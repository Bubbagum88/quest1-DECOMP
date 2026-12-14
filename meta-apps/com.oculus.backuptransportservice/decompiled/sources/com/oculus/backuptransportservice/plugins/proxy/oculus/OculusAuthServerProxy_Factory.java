package com.oculus.backuptransportservice.plugins.proxy.oculus;

import android.content.Context;
import com.oculus.backuptransportservice.telemetry.TelemetryService;
import dagger.internal.Factory;
import javax.inject.Provider;

/* loaded from: classes.dex */
public final class OculusAuthServerProxy_Factory implements Factory<OculusAuthServerProxy> {
    private final Provider<Context> contextProvider;
    private final Provider<TelemetryService> telemetryServiceProvider;

    public OculusAuthServerProxy_Factory(Provider<Context> provider, Provider<TelemetryService> provider2) {
        this.contextProvider = provider;
        this.telemetryServiceProvider = provider2;
    }

    @Override // javax.inject.Provider
    public OculusAuthServerProxy get() {
        return provideInstance(this.contextProvider, this.telemetryServiceProvider);
    }

    public static OculusAuthServerProxy provideInstance(Provider<Context> provider, Provider<TelemetryService> provider2) {
        return new OculusAuthServerProxy(provider.get(), provider2.get());
    }

    public static OculusAuthServerProxy_Factory create(Provider<Context> provider, Provider<TelemetryService> provider2) {
        return new OculusAuthServerProxy_Factory(provider, provider2);
    }

    public static OculusAuthServerProxy newOculusAuthServerProxy(Context context, TelemetryService telemetryService) {
        return new OculusAuthServerProxy(context, telemetryService);
    }
}
