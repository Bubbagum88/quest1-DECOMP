package kotlin;

import androidx.annotation.NonNull;
import androidx.annotation.RestrictTo;
import androidx.room.ColumnInfo;
import androidx.room.Entity;
import androidx.room.ForeignKey;
import androidx.room.PrimaryKey;

@Entity(foreignKeys = {@ForeignKey(childColumns = {"work_spec_id"}, entity = C10612lN.class, onDelete = 5, onUpdate = 5, parentColumns = {"id"})})
@RestrictTo({C02r.LIBRARY_GROUP})
/* renamed from: X.2n8, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C2n8 {

    @ColumnInfo(name = "system_id")
    public final int A00;

    @NonNull
    @PrimaryKey
    @ColumnInfo(name = "work_spec_id")
    public final String A01;

    public final boolean equals(Object o) {
        if (this == o) {
            return true;
        }
        if (o instanceof C2n8) {
            C2n8 c2n8 = (C2n8) o;
            if (this.A00 == c2n8.A00) {
                return this.A01.equals(c2n8.A01);
            }
        }
        return false;
    }

    public final int hashCode() {
        return C1Ge.A04(this.A01) + this.A00;
    }

    public C2n8(@NonNull String workSpecId, int systemId) {
        this.A01 = workSpecId;
        this.A00 = systemId;
    }
}
