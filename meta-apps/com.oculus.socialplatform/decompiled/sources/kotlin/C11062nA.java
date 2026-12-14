package kotlin;

import androidx.annotation.NonNull;
import androidx.annotation.RestrictTo;
import androidx.room.ColumnInfo;
import androidx.room.Entity;
import androidx.room.ForeignKey;
import androidx.room.Index;

@Entity(foreignKeys = {@ForeignKey(childColumns = {"work_spec_id"}, entity = C10612lN.class, onDelete = 5, onUpdate = 5, parentColumns = {"id"})}, indices = {@Index({"work_spec_id"})}, primaryKeys = {"tag", "work_spec_id"})
@RestrictTo({C02r.LIBRARY_GROUP})
/* renamed from: X.2nA, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C11062nA {

    @NonNull
    @ColumnInfo(name = "tag")
    public final String A00;

    @NonNull
    @ColumnInfo(name = "work_spec_id")
    public final String A01;

    public C11062nA(@NonNull String tag, @NonNull String workSpecId) {
        this.A00 = tag;
        this.A01 = workSpecId;
    }
}
