package X;

import android.database.sqlite.SQLiteDatabase;
import java.lang.reflect.Method;

/* renamed from: X.1iY, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C33361iY implements InterfaceC33241iM {
    public static final InterfaceC16980pn<Method> A01;
    public static final InterfaceC16980pn<Method> A02;
    public static final String[] A03 = {"", " OR ROLLBACK ", " OR ABORT ", " OR FAIL ", " OR IGNORE ", " OR REPLACE "};
    public static final String[] A04 = new String[0];
    public final SQLiteDatabase A00;

    static {
        Integer num = C1VU.A01;
        A02 = AbstractC36071nI.A00(num, new C03970Gw(9));
        A01 = AbstractC36071nI.A00(num, new C03970Gw(10));
    }

    public C33361iY(SQLiteDatabase sQLiteDatabase) {
        this.A00 = sQLiteDatabase;
    }

    @Override // java.io.Closeable, java.lang.AutoCloseable
    public final void close() {
        this.A00.close();
    }
}
