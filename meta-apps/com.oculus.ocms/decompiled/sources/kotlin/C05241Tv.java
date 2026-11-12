package kotlin;

import android.content.Context;
import androidx.annotation.NonNull;
import com.oculus.library.q4b.Q4BAppDatabase;

/* renamed from: X.1Tv, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C05241Tv {
    public static Q4BAppDatabase A01(Context context) {
        C1XY c1xyA00 = A00(context.getApplicationContext(), Q4BAppDatabase.class, "q4b_update_info");
        c1xyA00.A06 = false;
        c1xyA00.A04 = true;
        return (Q4BAppDatabase) c1xyA00.A00();
    }

    @NonNull
    public static <T extends C1XZ> C1XY<T> A00(@NonNull Context context, @NonNull Class<T> cls, @NonNull String str) {
        if (str == null || str.trim().length() == 0) {
            throw AnonymousClass000.A0G("Cannot build a database with null or empty name. If you are trying to create an in memory database, use Room.inMemoryDatabaseBuilder");
        }
        return new C1XY<>(context, cls, str);
    }
}
