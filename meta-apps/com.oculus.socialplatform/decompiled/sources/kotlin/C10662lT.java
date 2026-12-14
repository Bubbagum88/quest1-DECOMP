package kotlin;

import androidx.annotation.NonNull;
import androidx.annotation.RestrictTo;
import java.util.Collections;
import java.util.List;

@RestrictTo({C02r.LIBRARY_GROUP_PREFIX})
/* renamed from: X.2lT, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C10662lT {

    @NonNull
    public final String A00;

    @NonNull
    public final String A01;

    @NonNull
    public final String A02;

    @NonNull
    public final List<String> A03;

    @NonNull
    public final List<String> A04;

    public final boolean equals(Object o) {
        if (this == o) {
            return true;
        }
        if (o instanceof C10662lT) {
            C10662lT c10662lT = (C10662lT) o;
            if (this.A02.equals(c10662lT.A02) && this.A00.equals(c10662lT.A00) && this.A01.equals(c10662lT.A01) && this.A03.equals(c10662lT.A03)) {
                return this.A04.equals(c10662lT.A04);
            }
        }
        return false;
    }

    public final int hashCode() {
        return ((C1Gc.A0A(this.A01, C1Gc.A0A(this.A00, C1Ge.A04(this.A02))) + this.A03.hashCode()) * 31) + this.A04.hashCode();
    }

    public final String toString() {
        StringBuilder A0j = AnonymousClass001.A0j("ForeignKey{referenceTable='");
        A0j.append(this.A02);
        A0j.append('\'');
        A0j.append(", onDelete='");
        A0j.append(this.A00);
        A0j.append('\'');
        A0j.append(", onUpdate='");
        A0j.append(this.A01);
        A0j.append('\'');
        A0j.append(", columnNames=");
        A0j.append(this.A03);
        A0j.append(", referenceColumnNames=");
        A0j.append(this.A04);
        return AnonymousClass001.A0c(A0j);
    }

    public C10662lT(@NonNull String referenceTable, @NonNull String onDelete, @NonNull String onUpdate, @NonNull List<String> columnNames, @NonNull List<String> referenceColumnNames) {
        this.A02 = referenceTable;
        this.A00 = onDelete;
        this.A01 = onUpdate;
        this.A03 = Collections.unmodifiableList(columnNames);
        this.A04 = Collections.unmodifiableList(referenceColumnNames);
    }
}
