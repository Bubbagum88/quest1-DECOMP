package kotlin;

import android.database.sqlite.SQLiteStatement;

/* renamed from: X.2pM, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C11492pM extends C11502pO implements C2pV {
    public final SQLiteStatement A00;

    public static int A00(Object obj) {
        return ((C11492pM) obj).A00.executeUpdateDelete();
    }

    public C11492pM(SQLiteStatement sQLiteStatement) {
        super(sQLiteStatement);
        this.A00 = sQLiteStatement;
    }
}
