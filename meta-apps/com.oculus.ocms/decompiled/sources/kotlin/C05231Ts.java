package kotlin;

import androidx.annotation.NonNull;
import androidx.annotation.RestrictTo;
import java.util.Collections;
import java.util.List;

@RestrictTo({C02h.LIBRARY_GROUP_PREFIX})
/* renamed from: X.1Ts, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C05231Ts {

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
        if (obj instanceof C05231Ts) {
            C05231Ts c05231Ts = (C05231Ts) obj;
            if (this.A02.equals(c05231Ts.A02) && this.A00.equals(c05231Ts.A00) && this.A01.equals(c05231Ts.A01) && this.A03.equals(c05231Ts.A03)) {
                return this.A04.equals(c05231Ts.A04);
            }
        }
        return false;
    }

    public final int hashCode() {
        return ((C04780kz.A05(this.A01, C04780kz.A05(this.A00, C04790l0.A02(this.A02))) + this.A03.hashCode()) * 31) + this.A04.hashCode();
    }

    public final String toString() {
        StringBuilder sbA0Y = AnonymousClass000.A0Y("ForeignKey{referenceTable='");
        sbA0Y.append(this.A02);
        sbA0Y.append('\'');
        sbA0Y.append(", onDelete='");
        sbA0Y.append(this.A00);
        sbA0Y.append('\'');
        sbA0Y.append(", onUpdate='");
        sbA0Y.append(this.A01);
        sbA0Y.append('\'');
        sbA0Y.append(", columnNames=");
        sbA0Y.append(this.A03);
        sbA0Y.append(", referenceColumnNames=");
        sbA0Y.append(this.A04);
        return AnonymousClass000.A0S(sbA0Y, '}');
    }

    public C05231Ts(@NonNull String str, @NonNull String str2, @NonNull String str3, @NonNull List<String> list, @NonNull List<String> list2) {
        this.A02 = str;
        this.A00 = str2;
        this.A01 = str3;
        this.A03 = Collections.unmodifiableList(list);
        this.A04 = Collections.unmodifiableList(list2);
    }
}
