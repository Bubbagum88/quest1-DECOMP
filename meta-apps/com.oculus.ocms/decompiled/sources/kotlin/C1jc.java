package kotlin;

import androidx.room.Dao;
import androidx.room.Query;
import java.util.List;

@Dao
/* renamed from: X.1jc, reason: invalid class name */
/* loaded from: classes2.dex */
public interface C1jc {
    @Query("SELECT DISTINCT tag FROM worktag WHERE work_spec_id=:id")
    List<String> A3Z(String str);
}
