package androidx.room;

import androidx.annotation.RestrictTo;

@RestrictTo
/* loaded from: classes.dex */
public class RoomMasterTable {
    public static String createInsertQuery(String str) {
        return "INSERT OR REPLACE INTO room_master_table (id,identity_hash) VALUES(42, '" + str + "')";
    }

    private RoomMasterTable() {
    }
}
