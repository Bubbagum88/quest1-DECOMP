package kotlin;

import android.content.Context;
import androidx.annotation.NonNull;

/* renamed from: X.21w, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C097521w {
    @NonNull
    public static <T extends AnonymousClass295> AnonymousClass296<T> A00(@NonNull Context context, @NonNull Class<T> cls, @NonNull String str) {
        if (str == null || str.trim().length() == 0) {
            throw AnonymousClass000.A0H("Cannot build a database with null or empty name. If you are trying to create an in memory database, use Room.inMemoryDatabaseBuilder");
        }
        return new AnonymousClass296<>(context, cls, str);
    }
}
