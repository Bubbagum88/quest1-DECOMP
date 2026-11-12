package kotlin;

import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.annotation.RestrictTo;

@RestrictTo({C02h.LIBRARY_GROUP_PREFIX})
/* renamed from: X.1XW, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1XW extends AbstractC05421Xm {

    @Nullable
    public C1XX A00;

    @NonNull
    public final AbstractC05761Zo A01;

    @NonNull
    public final String A02;

    @NonNull
    public final String A03;

    public C1XW(@NonNull C1XX c1xx, @NonNull AbstractC05761Zo abstractC05761Zo, @NonNull String str, @NonNull String str2) {
        super(abstractC05761Zo.version);
        this.A00 = c1xx;
        this.A01 = abstractC05761Zo;
        this.A02 = str;
        this.A03 = str2;
    }

    public static void A00(C1XW c1xw, C1Xg c1Xg) {
        C1XV.A01(c1Xg, "CREATE TABLE IF NOT EXISTS room_master_table (id INTEGER PRIMARY KEY,identity_hash TEXT)").execSQL(AnonymousClass008.A0C("INSERT OR REPLACE INTO room_master_table (id,identity_hash) VALUES(42, '", c1xw.A02, "')"));
    }
}
