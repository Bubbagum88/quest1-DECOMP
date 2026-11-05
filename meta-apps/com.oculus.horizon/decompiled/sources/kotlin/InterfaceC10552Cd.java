package kotlin;

import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.room.Dao;
import androidx.room.Insert;
import androidx.room.Query;

@Dao
/* renamed from: X.2Cd, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public interface InterfaceC10552Cd {
    @Nullable
    @Query("SELECT * FROM SystemIdInfo WHERE work_spec_id=:workSpecId")
    C2C3 A3i(@NonNull String str);

    @Insert(onConflict = 1)
    void A46(@NonNull C2C3 c2c3);

    @Query("DELETE FROM SystemIdInfo where work_spec_id=:workSpecId")
    void A7A(@NonNull String str);
}
