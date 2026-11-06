package kotlin;

import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.annotation.RestrictTo;
import androidx.room.ColumnInfo;
import androidx.room.Entity;
import androidx.room.PrimaryKey;

@Entity
@RestrictTo({C02h.LIBRARY_GROUP})
/* renamed from: X.1ZQ, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1ZQ {

    @Nullable
    @ColumnInfo(name = "long_value")
    public Long A00;

    @NonNull
    @PrimaryKey
    @ColumnInfo(name = "key")
    public String A01;

    public final boolean equals(Object obj) {
        if (this == obj) {
            return true;
        }
        if (obj instanceof C1ZQ) {
            C1ZQ c1zq = (C1ZQ) obj;
            if (this.A01.equals(c1zq.A01)) {
                Long l = this.A00;
                Long l2 = c1zq.A00;
                return l != null ? l.equals(l2) : l2 == null;
            }
        }
        return false;
    }

    public final int hashCode() {
        int iA02 = C04790l0.A02(this.A01);
        Long l = this.A00;
        return iA02 + (l != null ? l.hashCode() : 0);
    }

    public C1ZQ(@NonNull String str, long j) {
        this.A01 = str;
        this.A00 = Long.valueOf(j);
    }
}
