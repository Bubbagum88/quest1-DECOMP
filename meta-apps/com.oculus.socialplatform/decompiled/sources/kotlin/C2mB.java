package kotlin;

import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.annotation.RestrictTo;
import androidx.room.ColumnInfo;
import androidx.room.Entity;
import androidx.room.PrimaryKey;

@Entity
@RestrictTo({C02r.LIBRARY_GROUP})
/* renamed from: X.2mB, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C2mB {

    @Nullable
    @ColumnInfo(name = "long_value")
    public Long A00;

    @NonNull
    @PrimaryKey
    @ColumnInfo(name = "key")
    public String A01;

    public final boolean equals(Object o) {
        if (this == o) {
            return true;
        }
        if (o instanceof C2mB) {
            C2mB c2mB = (C2mB) o;
            if (this.A01.equals(c2mB.A01)) {
                Long l = this.A00;
                Long l2 = c2mB.A00;
                return l != null ? l.equals(l2) : l2 == null;
            }
        }
        return false;
    }

    public final int hashCode() {
        int A04 = C1Ge.A04(this.A01);
        Long l = this.A00;
        return A04 + (l != null ? l.hashCode() : 0);
    }

    public C2mB(@NonNull String key, long value) {
        this.A01 = key;
        this.A00 = Long.valueOf(value);
    }
}
