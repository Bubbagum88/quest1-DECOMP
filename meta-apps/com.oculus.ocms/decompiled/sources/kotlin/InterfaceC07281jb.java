package kotlin;

import androidx.room.Dao;
import androidx.room.Query;
import java.util.List;

@Dao
/* renamed from: X.1jb, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public interface InterfaceC07281jb {
    @Query("SELECT work_spec_id FROM dependency WHERE prerequisite_id=:id")
    List<String> A2p(String str);
}
