package X;

import android.content.Context;
import com.facebook.quicklog.LightweightQuickPerformanceLogger;
import com.oculus.auth.libraries.accountauth.AccountAuthProviderImpl;
import java.util.Set;

/* renamed from: X.0sd, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C18360sd implements InterfaceC16980pn<InterfaceC17260qU> {
    public final String A00;
    public volatile InterfaceC17260qU A01;
    public final /* synthetic */ AccountAuthProviderImpl A02;

    public C18360sd(AccountAuthProviderImpl accountAuthProviderImpl, String str) {
        this.A02 = accountAuthProviderImpl;
        this.A00 = str;
    }

    @Override // X.InterfaceC16980pn
    /* renamed from: A00, reason: merged with bridge method [inline-methods] */
    public final InterfaceC17260qU getValue() {
        InterfaceC17260qU c29731bz;
        InterfaceC17260qU interfaceC17260qU = this.A01;
        if (interfaceC17260qU != null) {
            return interfaceC17260qU;
        }
        AccountAuthProviderImpl accountAuthProviderImpl = this.A02;
        synchronized (this) {
            InterfaceC17260qU interfaceC17260qU2 = this.A01;
            if (interfaceC17260qU2 != null) {
                return interfaceC17260qU2;
            }
            String str = this.A00;
            Context context = accountAuthProviderImpl.A07;
            C20620xE c20620xE = (C20620xE) accountAuthProviderImpl.A0D;
            int iNextInt = c20620xE.A01.nextInt();
            try {
                LightweightQuickPerformanceLogger lightweightQuickPerformanceLogger = c20620xE.A00;
                lightweightQuickPerformanceLogger.markerAnnotate(189415311, iNextInt, "cache_name", str);
                lightweightQuickPerformanceLogger.markerPoint(189415311, iNextInt, "start_initialize_cache");
                c29731bz = new C29731bz(context, str);
                lightweightQuickPerformanceLogger.markerPoint(189415311, iNextInt, "initialize_cache_success");
            } catch (Exception e) {
                C18D.A03("SecureStore", AbstractC10410d4.A0O("Failed to initialize EncryptedSharedPrefSecureStore for ", str, ", using NoOpSecureStore fallback"), e);
                c20620xE.A00.markerPoint(189415311, iNextInt, "initialize_cache_error", AbstractC10410d4.A0O("Failed to initialize EncryptedSharedPrefSecureStore for ", str, ", using NoOpSecureStore fallback"));
                c29731bz = new InterfaceC17260qU() { // from class: X.0mM
                    {
                        C18D.A01("NoOpSecureStore", "Using NoOpSecureStore - token caching is disabled due to KeyStore failure");
                    }

                    @Override // X.InterfaceC17260qU
                    public final void A2a(String str2) {
                    }

                    @Override // X.InterfaceC17260qU
                    public final Set<String> A5Q() {
                        return C12870ha.A00;
                    }

                    @Override // X.InterfaceC17260qU
                    public final Boolean A5p(String str2) {
                        return null;
                    }

                    @Override // X.InterfaceC17260qU
                    public final long A7x(String str2) {
                        return 0L;
                    }

                    @Override // X.InterfaceC17260qU
                    public final String A9z(String str2) {
                        return null;
                    }

                    @Override // X.InterfaceC17260qU
                    public final void AL5(String str2, boolean z) {
                    }

                    @Override // X.InterfaceC17260qU
                    public final void AL7(String str2, long j) {
                    }

                    @Override // X.InterfaceC17260qU
                    public final void AL9(String str2, String str3) {
                    }
                };
            }
            if (!(c29731bz instanceof C15280mM)) {
                this.A01 = c29731bz;
            }
            return c29731bz;
        }
    }

    @Override // X.InterfaceC16980pn
    public final boolean ABc() {
        return AnonymousClass000.A1V(this.A01);
    }
}
