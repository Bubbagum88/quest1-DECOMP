package kotlin;

import android.content.Context;
import android.database.SQLException;
import android.database.sqlite.SQLiteDatabase;
import android.database.sqlite.SQLiteOpenHelper;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.base.Joiner;
import java.util.concurrent.Executor;
import java.util.concurrent.TimeUnit;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.1Xv, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C05461Xv {
    public static final long A05 = TimeUnit.DAYS.toMillis(1);
    public final C0Jm A00;
    public final C05791Zt A01;
    public final C12a A02;
    public final Executor A03;
    public final Executor A04;

    /* JADX WARN: Type inference failed for: r0v1, types: [X.12a] */
    public C05461Xv(final Context context, C0Jm c0Jm, Executor executor, Executor executor2) {
        this.A00 = c0Jm;
        this.A01 = new C05791Zt(c0Jm);
        this.A02 = new SQLiteOpenHelper(context) { // from class: X.12a
            @Override // android.database.sqlite.SQLiteOpenHelper
            public final void onCreate(SQLiteDatabase sQLiteDatabase) throws SQLException {
                sQLiteDatabase.execSQL(AnonymousClass008.A06("DROP TABLE IF EXISTS ", "wps_wifi_blocklist"));
                sQLiteDatabase.execSQL(AnonymousClass008.A06("DROP TABLE IF EXISTS ", "wps_wifi_index"));
                sQLiteDatabase.execSQL(AnonymousClass008.A0G("CREATE TABLE IF NOT EXISTS", " ", "wps_wifi_index", " (", new Joiner(", ").join(new C0k7(C1el.A02, C1XM.A0F)), ")"));
            }

            @Override // android.database.sqlite.SQLiteOpenHelper
            public final void onDowngrade(SQLiteDatabase sQLiteDatabase, int i, int i2) throws SQLException {
                onCreate(sQLiteDatabase);
            }

            @Override // android.database.sqlite.SQLiteOpenHelper
            public final void onUpgrade(SQLiteDatabase sQLiteDatabase, int i, int i2) throws SQLException {
                onCreate(sQLiteDatabase);
            }
        };
        this.A04 = executor;
        this.A03 = executor2;
    }
}
