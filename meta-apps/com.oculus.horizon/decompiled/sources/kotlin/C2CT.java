package kotlin;

import androidx.annotation.RestrictTo;
import androidx.room.Entity;
import androidx.room.ForeignKey;

@Entity(foreignKeys = {@ForeignKey(childColumns = {"work_spec_id"}, entity = C2BQ.class, onDelete = 5, onUpdate = 5, parentColumns = {"id"})})
@RestrictTo({C02h.LIBRARY_GROUP})
/* renamed from: X.2CT, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C2CT {
}
