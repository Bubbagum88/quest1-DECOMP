package X;

import java.io.Serializable;

/* renamed from: X.1nM, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C36111nM<T> implements InterfaceC16980pn<T>, Serializable {
    public final T value;

    public C36111nM(T t) {
        this.value = t;
    }

    @Override // X.InterfaceC16980pn
    public final boolean ABc() {
        return true;
    }

    @Override // X.InterfaceC16980pn
    public final T getValue() {
        return this.value;
    }

    public final String toString() {
        return String.valueOf(this.value);
    }
}
