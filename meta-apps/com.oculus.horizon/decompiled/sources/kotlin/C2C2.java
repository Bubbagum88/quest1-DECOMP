package kotlin;

import android.annotation.SuppressLint;
import androidx.annotation.NonNull;
import androidx.room.Dao;
import androidx.room.Query;
import java.util.List;

@Dao
@SuppressLint({"UnknownNullness"})
/* renamed from: X.2C2, reason: invalid class name */
/* loaded from: classes2.dex */
public interface C2C2 {
    @Query("SELECT * FROM workspec WHERE state=0 ORDER BY period_start_time LIMIT :maxLimit")
    List<C2BQ> A2Y(int i);

    @Query("SELECT * FROM workspec WHERE state=1")
    List<C2BQ> A3U();

    @Query("SELECT * FROM workspec WHERE state=0 AND schedule_requested_at<>-1")
    List<C2BQ> A3V();

    @Query("SELECT state FROM workspec WHERE id=:id")
    C2CC A3d(String str);

    @Query("SELECT * FROM workspec WHERE id=:id")
    C2BQ A3t(String str);

    @Query("UPDATE workspec SET schedule_requested_at=:startTime WHERE id=:id")
    int A4n(@NonNull String str, long j);

    @Query("UPDATE workspec SET output=:output WHERE id=:id")
    void A7h(C09321ui c09321ui, String str);

    @Query("UPDATE workspec SET state=:state WHERE id IN (:ids)")
    int A7n(C2CC c2cc, String... strArr);
}
