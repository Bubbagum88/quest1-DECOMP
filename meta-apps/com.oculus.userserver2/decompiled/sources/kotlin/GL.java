package kotlin;

import javax.annotation.concurrent.ThreadSafe;

@ThreadSafe
/* loaded from: classes.dex */
public interface GL extends InterfaceC0115Og {
    GL getApplicationInjector();

    @java.lang.Deprecated
    C0116Oi getInjectorThreadStack();

    @java.lang.Deprecated
    AnonymousClass95 getScopeAwareInjector();

    @java.lang.Deprecated
    AnonymousClass47 getScopeUnawareInjector();
}
