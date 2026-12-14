package X;

import java.util.Collections;
import java.util.List;

/* renamed from: X.15b, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C148815b {
    public final String A00;
    public final String A01;
    public final String A02;
    public final List A03;
    public final List A04;

    public final boolean equals(Object o) {
        if (this == o) {
            return true;
        }
        if (o instanceof C148815b) {
            C148815b c148815b = (C148815b) o;
            if (this.A02.equals(c148815b.A02) && this.A00.equals(c148815b.A00) && this.A01.equals(c148815b.A01) && this.A03.equals(c148815b.A03)) {
                return this.A04.equals(c148815b.A04);
            }
        }
        return false;
    }

    public final int hashCode() {
        return ((C06920gn.A09(this.A01, C06920gn.A09(this.A00, this.A02.hashCode() * 31)) + this.A03.hashCode()) * 31) + this.A04.hashCode();
    }

    public final String toString() {
        StringBuilder A0h = AnonymousClass000.A0h("ForeignKey{referenceTable='");
        A0h.append(this.A02);
        A0h.append('\'');
        A0h.append(", onDelete='");
        A0h.append(this.A00);
        A0h.append('\'');
        A0h.append(", onUpdate='");
        A0h.append(this.A01);
        A0h.append('\'');
        A0h.append(", columnNames=");
        A0h.append(this.A03);
        A0h.append(", referenceColumnNames=");
        A0h.append(this.A04);
        return C06910gm.A0o(A0h, '}');
    }

    public C148815b(String referenceTable, String onDelete, String onUpdate, List columnNames, List referenceColumnNames) {
        this.A02 = referenceTable;
        this.A00 = onDelete;
        this.A01 = onUpdate;
        this.A03 = Collections.unmodifiableList(columnNames);
        this.A04 = Collections.unmodifiableList(referenceColumnNames);
    }
}
