package kotlin;

import androidx.annotation.NonNull;

/* renamed from: X.0PD, reason: invalid class name */
/* loaded from: classes.dex */
public class C0PD<T> extends C0wK<T> {
    public final Object A00;

    @Override // kotlin.C0wK, kotlin.C09N
    public final T A18() {
        T t;
        synchronized (this.A00) {
            t = (T) super.A18();
        }
        return t;
    }

    @Override // kotlin.C0wK, kotlin.C09N
    public final boolean A7o(@NonNull T t) {
        boolean A7o;
        synchronized (this.A00) {
            A7o = super.A7o(t);
        }
        return A7o;
    }

    public C0PD(int i) {
        super(i);
        this.A00 = new Object();
    }
}
