package kotlin;

import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.room.Dao;
import androidx.room.Insert;
import androidx.room.Query;

@Dao
/* renamed from: X.2mD, reason: invalid class name */
/* loaded from: classes2.dex */
public interface C2mD {
    @Nullable
    @Query("SELECT long_value FROM Preference where `key`=:key")
    Long A3h(@NonNull String key);

    @Insert(onConflict = 1)
    void A54(@NonNull C2mB preference);
}
