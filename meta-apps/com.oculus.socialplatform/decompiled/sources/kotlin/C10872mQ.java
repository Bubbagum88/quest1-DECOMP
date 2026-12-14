package kotlin;

import android.database.sqlite.SQLiteDatabase;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.annotation.RestrictTo;

@RestrictTo({C02r.LIBRARY_GROUP_PREFIX})
/* renamed from: X.2mQ, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C10872mQ extends AbstractC11322og {

    @Nullable
    public C2mZ A00;

    @NonNull
    public final AbstractC11102nG A01;

    @NonNull
    public final String A02;

    @NonNull
    public final String A03;

    public C10872mQ(@NonNull C2mZ configuration, @NonNull AbstractC11102nG delegate, @NonNull String identityHash, @NonNull String legacyHash) {
        super(delegate.version);
        this.A00 = configuration;
        this.A01 = delegate;
        this.A02 = identityHash;
        this.A03 = legacyHash;
    }

    public static void A00(C10872mQ c10872mQ, C2n3 c2n3) {
        SQLiteDatabase sQLiteDatabase = ((C11342oi) c2n3).A00;
        sQLiteDatabase.execSQL("CREATE TABLE IF NOT EXISTS room_master_table (id INTEGER PRIMARY KEY,identity_hash TEXT)");
        sQLiteDatabase.execSQL(C03K.A0C("INSERT OR REPLACE INTO room_master_table (id,identity_hash) VALUES(42, '", c10872mQ.A02, "')"));
    }
}
