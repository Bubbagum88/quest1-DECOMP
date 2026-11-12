package kotlin;

import androidx.annotation.NonNull;
import androidx.annotation.RestrictTo;
import androidx.room.ColumnInfo;
import androidx.room.Entity;
import androidx.room.ForeignKey;
import androidx.room.Index;

@Entity(foreignKeys = {@ForeignKey(childColumns = {"work_spec_id"}, entity = C1Y4.class, onDelete = 5, onUpdate = 5, parentColumns = {"id"})}, indices = {@Index({"work_spec_id"})}, primaryKeys = {"name", "work_spec_id"})
@RestrictTo({C02h.LIBRARY_GROUP})
/* renamed from: X.1Z1, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1Z1 {

    @NonNull
    @ColumnInfo(name = "name")
    public final String A00;

    @NonNull
    @ColumnInfo(name = "work_spec_id")
    public final String A01;

    public C1Z1(@NonNull String str, @NonNull String str2) {
        this.A00 = str;
        this.A01 = str2;
    }
}
