package kotlin;

import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.room.Dao;
import androidx.room.Insert;
import androidx.room.Query;

@Dao
/* renamed from: X.2mE, reason: invalid class name */
/* loaded from: classes2.dex */
public interface C2mE {
    @Nullable
    @Query("SELECT * FROM SystemIdInfo WHERE work_spec_id=:workSpecId")
    C2n8 A4U(@NonNull String workSpecId);

    @Insert(onConflict = 1)
    void A55(@NonNull C2n8 systemIdInfo);

    @Query("DELETE FROM SystemIdInfo where work_spec_id=:workSpecId")
    void A7y(@NonNull String workSpecId);
}
