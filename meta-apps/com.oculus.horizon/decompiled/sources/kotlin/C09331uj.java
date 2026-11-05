package kotlin;

import androidx.annotation.NonNull;
import androidx.annotation.RestrictTo;

@RestrictTo({C02h.LIBRARY_GROUP})
/* renamed from: X.1uj, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C09331uj extends C1jx {
    public final C09321ui A00;

    public final boolean equals(Object obj) {
        if (this == obj) {
            return true;
        }
        if (obj == null || getClass() != obj.getClass()) {
            return false;
        }
        return this.A00.equals(((C09331uj) obj).A00);
    }

    public final int hashCode() {
        return C08540qd.A06(C09331uj.class.getName()) + this.A00.hashCode();
    }

    public final String toString() {
        StringBuilder sbA0f = AnonymousClass000.A0f("Success {mOutputData=");
        sbA0f.append(this.A00);
        return AnonymousClass000.A0X(sbA0f);
    }

    public C09331uj(@NonNull C09321ui c09321ui) {
        this.A00 = c09321ui;
    }

    public C09331uj() {
        this(C09321ui.A01);
    }
}
