package X;

import java.util.Arrays;

/* renamed from: X.2Wt, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C49032Wt {
    public final Class<?> A00;
    public final Class<? extends C2Y9> A01;

    public C49032Wt(Class<?> keyClass, Class<? extends C2Y9> keySerializationClass) {
        this.A00 = keyClass;
        this.A01 = keySerializationClass;
    }

    public final boolean equals(Object o) {
        if (!(o instanceof C49032Wt)) {
            return false;
        }
        C49032Wt c49032Wt = (C49032Wt) o;
        return c49032Wt.A00.equals(this.A00) && c49032Wt.A01.equals(this.A01);
    }

    public final int hashCode() {
        return Arrays.hashCode(new Object[]{this.A00, this.A01});
    }

    public final String toString() {
        return AbstractC10410d4.A0O(this.A00.getSimpleName(), " with serialization type: ", this.A01.getSimpleName());
    }
}
