package kotlin;

import android.annotation.SuppressLint;
import androidx.annotation.NonNull;
import androidx.room.Dao;
import androidx.room.Query;
import java.util.List;

@Dao
@SuppressLint({"UnknownNullness"})
/* renamed from: X.2m5, reason: invalid class name */
/* loaded from: classes2.dex */
public interface C2m5 {
    @Query("SELECT * FROM workspec WHERE state=0 ORDER BY period_start_time LIMIT :maxLimit")
    List<C10612lN> A2s(int maxLimit);

    @Query("SELECT * FROM workspec WHERE state=1")
    List<C10612lN> A4G();

    @Query("SELECT * FROM workspec WHERE state=0 AND schedule_requested_at<>-1")
    List<C10612lN> A4H();

    @Query("SELECT state FROM workspec WHERE id=:id")
    C2lG A4Q(String id);

    @Query("SELECT * FROM workspec WHERE id=:id")
    C10612lN A4l(String id);

    @Query("UPDATE workspec SET schedule_requested_at=:startTime WHERE id=:id")
    int A5Y(@NonNull String id, long startTime);

    @Query("UPDATE workspec SET output=:output WHERE id=:id")
    void A8n(C08842Pw id, String output);

    @Query("UPDATE workspec SET state=:state WHERE id IN (:ids)")
    int A92(C2lG state, String... ids);

    static void A00(C2lG c2lG, C2m5 c2m5, String str) {
        c2m5.A92(c2lG, str);
    }
}
