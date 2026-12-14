package X;

import android.database.sqlite.SQLiteProgram;

/* renamed from: X.1MX, reason: invalid class name */
/* loaded from: classes2.dex */
public class C1MX implements C1LS {
    public final SQLiteProgram A00;

    public static void A00(C1Me c1Me, Object obj) {
        ((C1MY) obj).A00.executeUpdateDelete();
        c1Me.A04();
    }

    @Override // X.C1LS
    public final void A1M(int i, byte[] bArr) {
        this.A00.bindBlob(i, bArr);
    }

    @Override // X.C1LS
    public final void A1N(int i, double d) {
        this.A00.bindDouble(i, d);
    }

    @Override // X.C1LS
    public final void A1O(int i, long j) {
        this.A00.bindLong(i, j);
    }

    @Override // X.C1LS
    public final void A1P(int i) {
        this.A00.bindNull(i);
    }

    @Override // X.C1LS
    public final void A1Q(int i, String str) {
        this.A00.bindString(i, str);
    }

    @Override // java.io.Closeable, java.lang.AutoCloseable
    public final void close() {
        this.A00.close();
    }

    public C1MX(SQLiteProgram sQLiteProgram) {
        this.A00 = sQLiteProgram;
    }
}
