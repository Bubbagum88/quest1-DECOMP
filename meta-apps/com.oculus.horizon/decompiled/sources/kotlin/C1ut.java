package kotlin;

import androidx.annotation.RestrictTo;
import com.google.gson.annotations.SerializedName;
import java.util.List;

/* JADX WARN: Unexpected interfaces in signature: [androidx.room.migration.bundle.SchemaEquality<X.1ut>] */
@RestrictTo({C02h.LIBRARY_GROUP_PREFIX})
/* renamed from: X.1ut, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1ut {

    @SerializedName("contentTable")
    public final String A00;

    @SerializedName("languageIdColumnName")
    public final String A01;

    @SerializedName("matchInfo")
    public final String A02;

    @SerializedName("preferredOrder")
    public final String A03;

    @SerializedName("tokenizer")
    public final String A04;

    @SerializedName("notIndexedColumns")
    public final List<String> A05;

    @SerializedName("prefixSizes")
    public final List<Integer> A06;

    @SerializedName("tokenizerArgs")
    public final List<String> A07;
}
