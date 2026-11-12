package X;

import java.io.File;

/* renamed from: X.1tU, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C39331tU {
    public final File A00;

    public C39331tU(File file) {
        this.A00 = file;
    }

    public final boolean equals(Object obj) {
        if (obj == null || !(obj instanceof C39331tU)) {
            return false;
        }
        return this.A00.equals(((C39331tU) obj).A00);
    }

    public final int hashCode() {
        return this.A00.hashCode();
    }
}
