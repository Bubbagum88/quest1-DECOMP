package kotlin;

import android.database.Cursor;
import androidx.annotation.RestrictTo;
import java.util.ArrayList;
import java.util.Iterator;

@RestrictTo({C02r.LIBRARY_GROUP_PREFIX})
/* renamed from: X.2lc, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C10712lc {
    public static void A00(C2n3 db) {
        ArrayList A0m = AnonymousClass001.A0m();
        C11342oi c11342oi = (C11342oi) db;
        Cursor A00 = C10592lL.A00(c11342oi, "SELECT name FROM sqlite_master WHERE type = 'trigger'");
        while (A00.moveToNext()) {
            try {
                A0m.add(A00.getString(0));
            } catch (Throwable th) {
                A00.close();
                throw th;
            }
        }
        A00.close();
        Iterator it = A0m.iterator();
        while (it.hasNext()) {
            String A0d = AnonymousClass001.A0d(it);
            if (A0d.startsWith("room_fts_content_sync_")) {
                c11342oi.A00.execSQL(C03K.A05("DROP TRIGGER IF EXISTS ", A0d));
            }
        }
    }
}
