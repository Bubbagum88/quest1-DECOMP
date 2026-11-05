package kotlin;

import androidx.annotation.NonNull;
import androidx.annotation.RestrictTo;
import androidx.room.ColumnInfo;
import androidx.room.Entity;
import androidx.room.ForeignKey;
import androidx.room.PrimaryKey;

@Entity(foreignKeys = {@ForeignKey(childColumns = {"work_spec_id"}, entity = C2BQ.class, onDelete = 5, onUpdate = 5, parentColumns = {"id"})})
@RestrictTo({C02h.LIBRARY_GROUP})
/* renamed from: X.2C3, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C2C3 {

    @ColumnInfo(name = "system_id")
    public final int A00;

    @NonNull
    @PrimaryKey
    @ColumnInfo(name = "work_spec_id")
    public final String A01;

    public final boolean equals(Object obj) {
        if (this == obj) {
            return true;
        }
        if (obj instanceof C2C3) {
            C2C3 c2c3 = (C2C3) obj;
            if (this.A00 == c2c3.A00) {
                return this.A01.equals(c2c3.A01);
            }
        }
        return false;
    }

    public final int hashCode() {
        return C08540qd.A06(this.A01) + this.A00;
    }

    public C2C3(@NonNull String str, int i) {
        this.A01 = str;
        this.A00 = i;
    }
}
