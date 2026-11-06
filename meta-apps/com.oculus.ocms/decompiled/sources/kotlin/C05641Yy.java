package kotlin;

import androidx.annotation.NonNull;
import androidx.annotation.RestrictTo;
import androidx.room.ColumnInfo;
import androidx.room.Entity;
import androidx.room.ForeignKey;
import androidx.room.PrimaryKey;

@Entity(foreignKeys = {@ForeignKey(childColumns = {"work_spec_id"}, entity = C1Y4.class, onDelete = 5, onUpdate = 5, parentColumns = {"id"})})
@RestrictTo({C02h.LIBRARY_GROUP})
/* renamed from: X.1Yy, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C05641Yy {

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
        if (obj instanceof C05641Yy) {
            C05641Yy c05641Yy = (C05641Yy) obj;
            if (this.A00 == c05641Yy.A00) {
                return this.A01.equals(c05641Yy.A01);
            }
        }
        return false;
    }

    public final int hashCode() {
        return C04790l0.A02(this.A01) + this.A00;
    }

    public C05641Yy(@NonNull String str, int i) {
        this.A01 = str;
        this.A00 = i;
    }
}
