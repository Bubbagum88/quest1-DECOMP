package kotlin;

import androidx.room.Dao;
import androidx.room.Query;
import java.util.List;

@Dao
/* renamed from: X.2p0, reason: invalid class name */
/* loaded from: classes2.dex */
public interface C2p0 {
    @Query("SELECT work_spec_id FROM dependency WHERE prerequisite_id=:id")
    List<String> A3C(String id);
}
