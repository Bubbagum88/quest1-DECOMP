package kotlin;

import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.annotation.RestrictTo;

@RestrictTo({C02h.LIBRARY_GROUP_PREFIX})
/* renamed from: X.299, reason: invalid class name */
/* loaded from: classes2.dex */
public final class AnonymousClass299 extends C29H {

    @Nullable
    public C29A A00;

    @NonNull
    public final C29R A01;

    @NonNull
    public final String A02;

    @NonNull
    public final String A03;

    public AnonymousClass299(@NonNull C29A c29a, @NonNull C29R c29r, @NonNull String str, @NonNull String str2) {
        super(c29r.version);
        this.A00 = c29a;
        this.A01 = c29r;
        this.A02 = str;
        this.A03 = str2;
    }

    public static void A00(AnonymousClass299 anonymousClass299, C29C c29c) {
        C21S.A01(c29c, "CREATE TABLE IF NOT EXISTS room_master_table (id INTEGER PRIMARY KEY,identity_hash TEXT)").execSQL(C003303x.A09("INSERT OR REPLACE INTO room_master_table (id,identity_hash) VALUES(42, '", anonymousClass299.A02, "')"));
    }
}
