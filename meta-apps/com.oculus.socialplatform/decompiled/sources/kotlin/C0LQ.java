package kotlin;

import androidx.annotation.NonNull;
import androidx.annotation.Nullable;

/* renamed from: X.0LQ, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0LQ {
    public Class<?> A00;
    public Class<?> A01;
    public Class<?> A02;

    public final boolean equals(Object obj) {
        if (this != obj) {
            if (obj != null && getClass() == obj.getClass()) {
                C0LQ c0lq = (C0LQ) obj;
                if (this.A00.equals(c0lq.A00) && this.A01.equals(c0lq.A01)) {
                    Class<?> cls = this.A02;
                    Class<?> cls2 = c0lq.A02;
                    if (!(cls == null ? AnonymousClass001.A1X(cls2) : cls.equals(cls2))) {
                    }
                }
            }
            return false;
        }
        return true;
    }

    public final int hashCode() {
        return (((this.A00.hashCode() * 31) + this.A01.hashCode()) * 31) + AnonymousClass001.A04(this.A02);
    }

    public final String toString() {
        StringBuilder A0j = AnonymousClass001.A0j("MultiClassKey{first=");
        A0j.append(this.A00);
        A0j.append(", second=");
        return AnonymousClass001.A0X(this.A01, A0j);
    }

    public C0LQ(@NonNull Class<?> cls, @NonNull Class<?> cls2, @Nullable Class<?> cls3) {
        this.A00 = cls;
        this.A01 = cls2;
        this.A02 = cls3;
    }

    public C0LQ() {
    }
}
