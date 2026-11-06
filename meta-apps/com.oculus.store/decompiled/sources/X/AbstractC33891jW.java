package X;

import java.io.IOException;
import java.util.ArrayList;

/* renamed from: X.1jW, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract /* synthetic */ class AbstractC33891jW {
    public static final int A00(InterfaceC33441ih interfaceC33441ih, String str) throws IOException {
        C12060fs.A0P(interfaceC33441ih, 0);
        int iA00 = AbstractC34121k7.A00(interfaceC33441ih, str);
        if (iA00 >= 0) {
            return iA00;
        }
        int columnCount = interfaceC33441ih.getColumnCount();
        ArrayList arrayList = new ArrayList(columnCount);
        for (int i = 0; i < columnCount; i++) {
            arrayList.add(interfaceC33441ih.getColumnName(i));
        }
        String strA0A = AbstractC11420ej.A0A(", ", "", "", arrayList, null);
        StringBuilder sb = new StringBuilder("Column '");
        sb.append(str);
        sb.append("' does not exist. Available columns: [");
        sb.append(strA0A);
        sb.append(']');
        throw new IllegalArgumentException(sb.toString());
    }
}
