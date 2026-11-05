package kotlin;

import androidx.annotation.RestrictTo;
import androidx.room.migration.bundle.FieldBundle;
import androidx.room.migration.bundle.ForeignKeyBundle;
import androidx.room.migration.bundle.IndexBundle;
import com.google.gson.annotations.SerializedName;
import java.util.List;

/* JADX WARN: Unexpected interfaces in signature: [androidx.room.migration.bundle.SchemaEquality<X.1us>] */
@RestrictTo({C02h.LIBRARY_GROUP_PREFIX})
/* renamed from: X.1us, reason: invalid class name */
/* loaded from: classes2.dex */
public class C1us {

    @SerializedName("primaryKey")
    public final C1uu A00;

    @SerializedName("createSql")
    public final String A01;

    @SerializedName("tableName")
    public final String A02;

    @SerializedName("fields")
    public final List<FieldBundle> A03;

    @SerializedName("foreignKeys")
    public final List<ForeignKeyBundle> A04;

    @SerializedName("indices")
    public final List<IndexBundle> A05;
}
