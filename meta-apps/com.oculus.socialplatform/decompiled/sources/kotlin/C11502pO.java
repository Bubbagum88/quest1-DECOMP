package kotlin;

import android.database.sqlite.SQLiteProgram;

/* renamed from: X.2pO, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public class C11502pO implements InterfaceC10602lM {
    public final SQLiteProgram A00;

    @Override // kotlin.InterfaceC10602lM
    public final void A1K(int i, byte[] bArr) {
        this.A00.bindBlob(i, bArr);
    }

    @Override // kotlin.InterfaceC10602lM
    public final void A1L(int i, double d) {
        this.A00.bindDouble(i, d);
    }

    @Override // kotlin.InterfaceC10602lM
    public final void A1M(int i, long j) {
        this.A00.bindLong(i, j);
    }

    @Override // kotlin.InterfaceC10602lM
    public final void A1N(int i) {
        this.A00.bindNull(i);
    }

    @Override // kotlin.InterfaceC10602lM
    public final void A1O(int i, String str) {
        this.A00.bindString(i, str);
    }

    @Override // java.io.Closeable, java.lang.AutoCloseable
    public final void close() {
        this.A00.close();
    }

    public C11502pO(SQLiteProgram sQLiteProgram) {
        this.A00 = sQLiteProgram;
    }
}
