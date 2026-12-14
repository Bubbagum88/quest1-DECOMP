package kotlin;

import android.content.Context;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.inject.AbstractDefaultScopeLazy;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.24k, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C24k<T> extends AbstractDefaultScopeLazy<T> implements C1q1 {
    public T A00;
    public final byte A01 = C24r.A01.get().A00;
    public final int A02;
    public final AnonymousClass255 A03;

    @Nullable
    public volatile C25A A04;

    public static C24k A00(AnonymousClass255 anonymousClass255, int i) {
        return new C24k(anonymousClass255, i);
    }

    @Override // kotlin.C1q1, javax.inject.Provider
    public final T get() {
        if (this.A04 != null) {
            synchronized (this) {
                if (this.A04 != null) {
                    C25A c25a = this.A04;
                    C24r c24r = C24r.A01.get();
                    byte b = this.A01;
                    byte b2 = c24r.A00;
                    c24r.A00 = (byte) (b | b2);
                    Object A2V = c25a.A2V();
                    Context context = C24y.A01.get();
                    C24y.A00(((AnonymousClass255) this.A04).getScopeAwareInjector().A3Y());
                    try {
                        try {
                            this.A00 = (T) C1zo.A01(this.A02, this.A03.getScopeUnawareInjector(), null);
                            this.A04 = null;
                        } catch (IllegalArgumentException e) {
                            throw new IllegalArgumentException(String.format("Invalid binding id %d", AnonymousClass001.A1a(this.A02)), e);
                        }
                    } finally {
                        c25a.A2W(A2V);
                        c24r.A00 = b2;
                        C24y.A00(context);
                    }
                }
            }
        }
        return this.A00;
    }

    public C24k(AnonymousClass255 anonymousClass255, int i) {
        this.A03 = anonymousClass255;
        this.A04 = anonymousClass255.getScopeAwareInjector();
        this.A02 = i;
    }
}
