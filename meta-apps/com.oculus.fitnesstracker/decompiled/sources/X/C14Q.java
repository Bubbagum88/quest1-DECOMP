package X;

import java.io.File;

/* renamed from: X.14Q, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C14Q {
    public final File A00;

    public final boolean equals(Object obj) {
        if (obj == null || !(obj instanceof C14Q)) {
            return false;
        }
        return C0U5.A09(this.A00, ((C14Q) obj).A00);
    }

    public final int hashCode() {
        return this.A00.hashCode();
    }

    public C14Q(File file) {
        this.A00 = file;
    }
}
