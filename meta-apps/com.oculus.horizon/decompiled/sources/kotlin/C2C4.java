package kotlin;

import androidx.annotation.NonNull;
import androidx.annotation.RestrictTo;
import androidx.room.ColumnInfo;
import androidx.room.Entity;
import androidx.room.ForeignKey;
import androidx.room.Index;

@Entity(foreignKeys = {@ForeignKey(childColumns = {"work_spec_id"}, entity = C2BQ.class, onDelete = 5, onUpdate = 5, parentColumns = {"id"}), @ForeignKey(childColumns = {"prerequisite_id"}, entity = C2BQ.class, onDelete = 5, onUpdate = 5, parentColumns = {"id"})}, indices = {@Index({"work_spec_id"}), @Index({"prerequisite_id"})}, primaryKeys = {"work_spec_id", "prerequisite_id"})
@RestrictTo({C02h.LIBRARY_GROUP})
/* renamed from: X.2C4, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C2C4 {

    @NonNull
    @ColumnInfo(name = "prerequisite_id")
    public final String A00;

    @NonNull
    @ColumnInfo(name = "work_spec_id")
    public final String A01;

    public C2C4(@NonNull String str, @NonNull String str2) {
        this.A01 = str;
        this.A00 = str2;
    }
}
