package kotlin;

import androidx.room.Dao;
import androidx.room.Query;
import java.util.List;

@Dao
/* renamed from: X.2p1, reason: invalid class name */
/* loaded from: classes2.dex */
public interface C2p1 {
    @Query("SELECT DISTINCT tag FROM worktag WHERE work_spec_id=:id")
    List<String> A4W(String id);
}
