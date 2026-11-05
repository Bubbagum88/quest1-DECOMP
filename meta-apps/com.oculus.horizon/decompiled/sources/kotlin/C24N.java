package kotlin;

import androidx.annotation.NonNull;
import androidx.annotation.RestrictTo;
import java.util.Collections;
import java.util.List;

@RestrictTo({C02h.LIBRARY_GROUP_PREFIX})
/* renamed from: X.24N, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C24N {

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

    public final boolean equals(Object obj) {
        if (this == obj) {
            return true;
        }
        if (obj instanceof C24N) {
            C24N c24n = (C24N) obj;
            if (this.A02.equals(c24n.A02) && this.A00.equals(c24n.A00) && this.A01.equals(c24n.A01) && this.A03.equals(c24n.A03)) {
                return this.A04.equals(c24n.A04);
            }
        }
        return false;
    }

    public final int hashCode() {
        return ((C08520qb.A07(this.A01, C08520qb.A07(this.A00, C08540qd.A06(this.A02))) + this.A03.hashCode()) * 31) + this.A04.hashCode();
    }

    public final String toString() {
        StringBuilder sbA0f = AnonymousClass000.A0f("ForeignKey{referenceTable='");
        sbA0f.append(this.A02);
        sbA0f.append('\'');
        sbA0f.append(", onDelete='");
        sbA0f.append(this.A00);
        sbA0f.append('\'');
        sbA0f.append(", onUpdate='");
        sbA0f.append(this.A01);
        sbA0f.append('\'');
        sbA0f.append(", columnNames=");
        sbA0f.append(this.A03);
        sbA0f.append(", referenceColumnNames=");
        sbA0f.append(this.A04);
        return AnonymousClass000.A0X(sbA0f);
    }

    public C24N(@NonNull String str, @NonNull String str2, @NonNull String str3, @NonNull List<String> list, @NonNull List<String> list2) {
        this.A02 = str;
        this.A00 = str2;
        this.A01 = str3;
        this.A03 = Collections.unmodifiableList(list);
        this.A04 = Collections.unmodifiableList(list2);
    }
}
