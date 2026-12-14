package kotlin;

import androidx.annotation.NonNull;
import androidx.annotation.RestrictTo;
import androidx.room.ColumnInfo;
import androidx.room.Entity;
import androidx.room.ForeignKey;
import androidx.room.PrimaryKey;
import com.oculus.systemdialog.DialogProgressIndicator;

@Entity(foreignKeys = {@ForeignKey(childColumns = {"work_spec_id"}, entity = C10612lN.class, onDelete = 5, onUpdate = 5, parentColumns = {"id"})})
@RestrictTo({C02r.LIBRARY_GROUP})
/* renamed from: X.2nD, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C11072nD {

    @NonNull
    @ColumnInfo(name = DialogProgressIndicator.DIALOG_PROGRESS_INDICATOR_PROGRESS_KEY)
    public final C08842Pw A00;

    @NonNull
    @PrimaryKey
    @ColumnInfo(name = "work_spec_id")
    public final String A01;

    public C11072nD(@NonNull C08842Pw workSpecId, @NonNull String progress) {
        this.A01 = progress;
        this.A00 = workSpecId;
    }
}
