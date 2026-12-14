package kotlin;

import android.database.Cursor;
import androidx.annotation.NonNull;
import androidx.annotation.RestrictTo;
import java.util.Arrays;

@RestrictTo({C02r.LIBRARY_GROUP_PREFIX})
/* renamed from: X.2ld, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C10722ld {
    public static int A00(@NonNull Cursor c, @NonNull String name) {
        String str;
        int columnIndex = c.getColumnIndex(name);
        if (columnIndex >= 0 || (columnIndex = c.getColumnIndex(C03K.A0C("`", name, "`"))) >= 0) {
            return columnIndex;
        }
        try {
            str = Arrays.toString(c.getColumnNames());
        } catch (Exception unused) {
            str = "";
        }
        throw AnonymousClass001.A0M(C03K.A0E("column '", name, "' does not exist. Available columns: ", str));
    }
}
