package kotlin;

import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.room.Dao;
import androidx.room.Insert;
import androidx.room.Query;

@Dao
/* renamed from: X.2Cc, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public interface InterfaceC10542Cc {
    @Nullable
    @Query("SELECT long_value FROM Preference where `key`=:key")
    Long A3B(@NonNull String str);

    @Insert(onConflict = 1)
    void A45(@NonNull C29V c29v);
}
