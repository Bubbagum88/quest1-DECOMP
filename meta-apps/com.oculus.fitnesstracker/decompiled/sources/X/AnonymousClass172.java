package X;

import android.database.Cursor;
import java.util.Arrays;

/* renamed from: X.172, reason: invalid class name */
/* loaded from: classes2.dex */
public final class AnonymousClass172 {
    public static int A00(Cursor c, String name) {
        int columnIndex = c.getColumnIndex(name);
        if (columnIndex >= 0) {
            return columnIndex;
        }
        int columnIndex2 = c.getColumnIndex(C000200j.A0H("`", name, "`"));
        if (columnIndex2 < 0) {
            return -1;
        }
        return columnIndex2;
    }

    public static int A01(Cursor c, String name) {
        String str;
        int A00 = A00(c, name);
        if (A00 >= 0) {
            return A00;
        }
        try {
            str = Arrays.toString(c.getColumnNames());
        } catch (Exception unused) {
            str = "";
        }
        throw AnonymousClass000.A0E(C000200j.A0J("column '", name, "' does not exist. Available columns: ", str));
    }
}
