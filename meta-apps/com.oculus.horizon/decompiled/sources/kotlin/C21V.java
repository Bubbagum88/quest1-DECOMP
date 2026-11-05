package kotlin;

import android.database.sqlite.SQLiteProgram;

/* renamed from: X.21V, reason: invalid class name */
/* loaded from: classes2.dex */
public class C21V implements C2AL {
    public final SQLiteProgram A00;

    @Override // kotlin.C2AL
    public final void A1G(int i, byte[] bArr) {
        this.A00.bindBlob(i, bArr);
    }

    @Override // kotlin.C2AL
    public final void A1H(int i, double d) {
        this.A00.bindDouble(i, d);
    }

    @Override // kotlin.C2AL
    public final void A1I(int i, long j) {
        this.A00.bindLong(i, j);
    }

    @Override // kotlin.C2AL
    public final void A1J(int i) {
        this.A00.bindNull(i);
    }

    @Override // kotlin.C2AL
    public final void A1K(int i, String str) {
        this.A00.bindString(i, str);
    }

    @Override // java.io.Closeable, java.lang.AutoCloseable
    public final void close() {
        this.A00.close();
    }

    public C21V(SQLiteProgram sQLiteProgram) {
        this.A00 = sQLiteProgram;
    }
}
