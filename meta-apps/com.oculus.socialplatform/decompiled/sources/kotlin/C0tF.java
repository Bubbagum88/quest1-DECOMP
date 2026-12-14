package kotlin;

import androidx.annotation.NonNull;

/* renamed from: X.0tF, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0tF {

    @NonNull
    public final String A00;

    public final boolean equals(Object obj) {
        if (obj instanceof C0tF) {
            return this.A00.equals(((C0tF) obj).A00);
        }
        return false;
    }

    public final int hashCode() {
        return this.A00.hashCode();
    }

    public final String toString() {
        StringBuilder A0j = AnonymousClass001.A0j("StringHeaderFactory{value='");
        A0j.append(this.A00);
        A0j.append('\'');
        return AnonymousClass001.A0c(A0j);
    }

    public C0tF(@NonNull String str) {
        this.A00 = str;
    }
}
