package X;

import android.database.sqlite.SQLiteDatabase;
import android.os.Trace;

/* renamed from: X.0kh, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C07680kh implements InterfaceC09030oV {
    public final C07670kg A00;
    public final /* synthetic */ C08240ls A01;

    public C07680kh(C07670kg c07670kg, C08240ls c08240ls) {
        this.A01 = c08240ls;
        this.A00 = c07670kg;
    }

    @Override // java.io.Closeable, java.lang.AutoCloseable
    public final void close() {
        C07670kg c07670kg = this.A00;
        try {
            SQLiteDatabase sQLiteDatabase = c07670kg.A01;
            sQLiteDatabase.endTransaction();
            boolean inTransaction = sQLiteDatabase.inTransaction();
            int A00 = C07670kg.A00(c07670kg).A00(AnonymousClass000.A0g(c07670kg.A00 ? 1 : 0));
            if (inTransaction && A00 <= 0) {
                C0LX.A0W("push/popTransaction state imbalance: newDepth=%d", C0S9.A1X(A00));
            }
        } catch (Throwable th) {
            boolean inTransaction2 = c07670kg.A01.inTransaction();
            int A002 = C07670kg.A00(c07670kg).A00(false);
            if (inTransaction2 && A002 <= 0) {
                C0LX.A0W("push/popTransaction state imbalance: newDepth=%d", C0S9.A1X(A002));
            }
            throw th;
        } finally {
            Trace.endSection();
        }
    }
}
