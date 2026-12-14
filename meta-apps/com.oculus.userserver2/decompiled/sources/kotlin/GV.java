package kotlin;

import android.content.Context;
import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public abstract class GV<T> implements SM<T> {
    public final GL A00;
    public final AnonymousClass95 A01;

    public abstract T A00(GL gl);

    @Override // kotlin.SM
    public final T get() {
        AnonymousClass47 scopeUnawareInjector = this.A00.getScopeUnawareInjector();
        AnonymousClass95 anonymousClass95 = this.A01;
        Object A10 = anonymousClass95.A10();
        Context A00 = AnonymousClass97.A00();
        AnonymousClass97.A01(anonymousClass95.getScopeAwareInjector().A1B());
        try {
            return A00(scopeUnawareInjector);
        } finally {
            anonymousClass95.A12(A10);
            AnonymousClass97.A01(A00);
        }
    }

    public GV(GL gl) {
        this.A00 = gl;
        this.A01 = gl.getScopeAwareInjector();
    }
}
