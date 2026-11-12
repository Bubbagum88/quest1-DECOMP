package kotlin;

import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.room.Dao;
import androidx.room.Insert;
import androidx.room.Query;

@Dao
/* renamed from: X.1eB, reason: invalid class name */
/* loaded from: classes2.dex */
public interface C1eB {
    @Nullable
    @Query("SELECT long_value FROM Preference where `key`=:key")
    Long A35(@NonNull String str);

    @Insert(onConflict = 1)
    void A3r(@NonNull C1ZQ c1zq);
}
