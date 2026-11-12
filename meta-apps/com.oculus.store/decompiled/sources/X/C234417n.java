package X;

import com.google.common.util.concurrent.SettableFuture;

/* renamed from: X.17n, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C234417n<T> implements C11Z<T> {
    public final SettableFuture<T> A00 = new SettableFuture<>();

    @Override // X.C11Z
    public final void AES(Throwable th) {
        C12060fs.A0P(th, 0);
        this.A00.setException(th);
    }

    @Override // X.C11Z
    public final void AHX(T t) {
        this.A00.set(t);
    }
}
