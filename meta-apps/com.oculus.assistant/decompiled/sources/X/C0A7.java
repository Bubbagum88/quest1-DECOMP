package X;

import java.io.Serializable;

/* renamed from: X.0A7, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0A7 implements C09L, Serializable {
    public final Object value;

    public final String toString() {
        return String.valueOf(this.value);
    }

    public C0A7(Object obj) {
        this.value = obj;
    }

    @Override // X.C09L
    public final Object getValue() {
        return this.value;
    }
}
