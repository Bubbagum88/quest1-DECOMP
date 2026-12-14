package kotlin;

import androidx.annotation.NonNull;

/* renamed from: X.0rQ, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0rQ<T> implements C09N<T> {
    public final C09N<T> A00;
    public final C0LV<T> A01;
    public final C0LX<T> A02;

    @Override // kotlin.C09N
    public final T A18() {
        T A18 = this.A00.A18();
        if (A18 == null) {
            A18 = this.A01.A29();
        }
        if (A18 instanceof C0LW) {
            ((C0rP) A18.A4i()).A00 = false;
        }
        return (T) A18;
    }

    @Override // kotlin.C09N
    public final boolean A7o(@NonNull T t) {
        if (t instanceof C0LW) {
            ((C0rP) ((C0LW) t).A4i()).A00 = true;
        }
        this.A02.A87(t);
        return this.A00.A7o(t);
    }

    public C0rQ(@NonNull C09N<T> c09n, @NonNull C0LV<T> c0lv, @NonNull C0LX<T> c0lx) {
        this.A00 = c09n;
        this.A01 = c0lv;
        this.A02 = c0lx;
    }
}
