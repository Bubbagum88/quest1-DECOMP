package X;

import android.database.sqlite.SQLiteProgram;
import android.database.sqlite.SQLiteStatement;
import java.io.Closeable;

/* renamed from: X.1ic, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C33391ic implements Closeable, InterfaceC35061lf {
    public final SQLiteProgram A00;
    public final SQLiteStatement A01;

    public C33391ic(SQLiteStatement sQLiteStatement) {
        this.A00 = sQLiteStatement;
        this.A01 = sQLiteStatement;
    }

    @Override // java.io.Closeable, java.lang.AutoCloseable
    public final void close() {
        this.A00.close();
    }
}
