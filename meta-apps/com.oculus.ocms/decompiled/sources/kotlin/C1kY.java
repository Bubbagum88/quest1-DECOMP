package kotlin;

import android.database.sqlite.SQLiteProgram;

/* renamed from: X.1kY, reason: invalid class name */
/* loaded from: classes2.dex */
public class C1kY implements C1Ua {
    public final SQLiteProgram A00;

    @Override // kotlin.C1Ua
    public final void A1I(int i, byte[] bArr) {
        this.A00.bindBlob(i, bArr);
    }

    @Override // kotlin.C1Ua
    public final void A1J(int i, double d) {
        this.A00.bindDouble(i, d);
    }

    @Override // kotlin.C1Ua
    public final void A1K(int i, long j) {
        this.A00.bindLong(i, j);
    }

    @Override // kotlin.C1Ua
    public final void A1L(int i) {
        this.A00.bindNull(i);
    }

    @Override // kotlin.C1Ua
    public final void A1M(int i, String str) {
        this.A00.bindString(i, str);
    }

    @Override // java.io.Closeable, java.lang.AutoCloseable
    public final void close() {
        this.A00.close();
    }

    public C1kY(SQLiteProgram sQLiteProgram) {
        this.A00 = sQLiteProgram;
    }
}
