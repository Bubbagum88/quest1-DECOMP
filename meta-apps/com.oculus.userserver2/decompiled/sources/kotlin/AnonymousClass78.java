package kotlin;

import android.content.Context;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.inject.AbstractDefaultScopeLazy;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.78, reason: invalid class name */
/* loaded from: classes.dex */
public final class AnonymousClass78<T> extends AbstractDefaultScopeLazy<T> implements GK {
    public T A00;
    public final byte A01 = P8.A01.get().A00;
    public final GL A02;
    public final int A03;

    @Nullable
    public volatile GR A04;

    private final T A00(GL gl) {
        try {
            return (T) C0267js.A01(this.A03, gl, null);
        } catch (IllegalArgumentException e) {
            throw new IllegalArgumentException(String.format("Invalid binding id %d", AnonymousClass00.A0g(this.A03)), e);
        }
    }

    @Override // kotlin.GK, kotlin.SM
    public final T get() {
        if (this.A04 != null) {
            synchronized (this) {
                if (this.A04 != null) {
                    GR gr = this.A04;
                    P8 p8 = P8.A01.get();
                    byte b = this.A01;
                    byte b2 = p8.A00;
                    p8.A00 = (byte) (b | b2);
                    Object A10 = gr.A10();
                    Context A00 = AnonymousClass97.A00();
                    AnonymousClass97.A01(((GL) this.A04).getScopeAwareInjector().A1B());
                    try {
                        this.A00 = A00(this.A02.getScopeUnawareInjector());
                        this.A04 = null;
                    } finally {
                        gr.A12(A10);
                        p8.A00 = b2;
                        AnonymousClass97.A01(A00);
                    }
                }
            }
        }
        return this.A00;
    }

    public AnonymousClass78(GL gl, int i) {
        this.A02 = gl;
        this.A04 = gl.getScopeAwareInjector();
        this.A03 = i;
    }
}
