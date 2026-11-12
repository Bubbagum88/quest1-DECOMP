package kotlin;

import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.room.Dao;
import androidx.room.Insert;
import androidx.room.Query;

@Dao
/* renamed from: X.1eC, reason: invalid class name */
/* loaded from: classes2.dex */
public interface C1eC {
    @Nullable
    @Query("SELECT * FROM SystemIdInfo WHERE work_spec_id=:workSpecId")
    C05641Yy A3X(@NonNull String str);

    @Insert(onConflict = 1)
    void A3s(@NonNull C05641Yy c05641Yy);

    @Query("DELETE FROM SystemIdInfo where work_spec_id=:workSpecId")
    void A5l(@NonNull String str);
}
