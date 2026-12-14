package kotlin;

import com.facebook.infer.annotation.Nullsafe;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.STRICT)
/* renamed from: X.2h3, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C2h3<T> extends C2h2<T> {
    public final void finalize() throws Throwable {
        try {
            synchronized (this) {
                if (!this.A00) {
                    C2Q3<T> c2q3 = this.A02;
                    T A01 = c2q3.A01();
                    C0Ny.A05("DefaultCloseableReference", "Finalized without closing: %x %x (type = %s)", C1Ge.A0Z(this), C1Ge.A0Z(c2q3), A01 == null ? null : AnonymousClass001.A0U(A01));
                    this.A01.A81(c2q3, this.A03);
                    close();
                }
            }
        } finally {
            super.finalize();
        }
    }

    @Override // kotlin.C2h2
    public final /* bridge */ /* synthetic */ Object clone() throws CloneNotSupportedException {
        return A03();
    }

    /* JADX WARN: Incorrect types in method signature: (LX/2Q3<TT;>;LX/2h5;Ljava/lang/Throwable;)V */
    public C2h3(C2h5 c2h5, C2Q3 c2q3, @Nullable Throwable th) {
        super(c2h5, c2q3, th);
    }

    public C2h3(C2h5 c2h5, C2Pn c2Pn, Object obj) {
        super(c2h5, c2Pn, obj);
    }
}
