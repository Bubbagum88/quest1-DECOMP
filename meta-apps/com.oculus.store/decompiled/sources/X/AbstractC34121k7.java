package X;

/* renamed from: X.1k7, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract /* synthetic */ class AbstractC34121k7 {
    public static final int A00(InterfaceC33441ih interfaceC33441ih, String str) {
        C12060fs.A0P(interfaceC33441ih, 0);
        int columnCount = interfaceC33441ih.getColumnCount();
        int i = 0;
        while (true) {
            if (i >= columnCount) {
                break;
            }
            if (!str.equals(interfaceC33441ih.getColumnName(i))) {
                i++;
            } else if (i >= 0) {
                return i;
            }
        }
        String strA0H = AbstractC10410d4.A0H("`", str, '`');
        int columnCount2 = interfaceC33441ih.getColumnCount();
        for (int i2 = 0; i2 < columnCount2; i2++) {
            if (strA0H.equals(interfaceC33441ih.getColumnName(i2))) {
                if (i2 >= 0) {
                    return i2;
                }
                return -1;
            }
        }
        return -1;
    }
}
