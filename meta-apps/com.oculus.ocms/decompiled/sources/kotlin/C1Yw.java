package kotlin;

import android.annotation.SuppressLint;
import androidx.annotation.NonNull;
import androidx.room.Dao;
import androidx.room.Query;
import java.util.List;

@Dao
@SuppressLint({"UnknownNullness"})
/* renamed from: X.1Yw, reason: invalid class name */
/* loaded from: classes2.dex */
public interface C1Yw {
    @Query("SELECT * FROM workspec WHERE state=0 ORDER BY period_start_time LIMIT :maxLimit")
    List<C1Y4> A2a(int i);

    @Query("SELECT * FROM workspec WHERE state=1")
    List<C1Y4> A3K();

    @Query("SELECT * FROM workspec WHERE state=0 AND schedule_requested_at<>-1")
    List<C1Y4> A3L();

    @Query("SELECT state FROM workspec WHERE id=:id")
    C1ZI A3T(String str);

    @Query("SELECT * FROM workspec WHERE id=:id")
    C1Y4 A3h(String str);

    @Query("UPDATE workspec SET schedule_requested_at=:startTime WHERE id=:id")
    int A4I(@NonNull String str, long j);

    @Query("UPDATE workspec SET output=:output WHERE id=:id")
    void A6B(C1Y6 c1y6, String str);

    @Query("UPDATE workspec SET state=:state WHERE id IN (:ids)")
    int A6H(C1ZI c1zi, String... strArr);
}
