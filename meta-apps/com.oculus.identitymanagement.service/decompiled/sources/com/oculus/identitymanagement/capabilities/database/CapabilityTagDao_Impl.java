package com.oculus.identitymanagement.capabilities.database;

import androidx.room.EntityDeletionOrUpdateAdapter;
import androidx.room.EntityInsertionAdapter;
import androidx.room.RoomDatabase;
import androidx.room.SharedSQLiteStatement;
import androidx.sqlite.db.SupportSQLiteStatement;
import java.util.Collections;
import java.util.List;

/* loaded from: classes.dex */
public final class CapabilityTagDao_Impl implements CapabilityTagDao {
    private final RoomDatabase __db;
    private final EntityInsertionAdapter<CapabilityTag> __insertionAdapterOfCapabilityTag;
    private final SharedSQLiteStatement __preparedStmtOfDeleteById;
    private final EntityDeletionOrUpdateAdapter<CapabilityTag> __updateAdapterOfCapabilityTag;

    public CapabilityTagDao_Impl(RoomDatabase roomDatabase) {
        this.__db = roomDatabase;
        this.__insertionAdapterOfCapabilityTag = new EntityInsertionAdapter<CapabilityTag>(roomDatabase) { // from class: com.oculus.identitymanagement.capabilities.database.CapabilityTagDao_Impl.1
            @Override // androidx.room.SharedSQLiteStatement
            public final String createQuery() {
                return "INSERT OR REPLACE INTO `capabilities_tags` (`capability_id`,`tag`) VALUES (?,?)";
            }

            @Override // androidx.room.EntityInsertionAdapter
            public final /* bridge */ /* synthetic */ void bind(SupportSQLiteStatement supportSQLiteStatement, CapabilityTag capabilityTag) {
                CapabilityTag capabilityTag2 = capabilityTag;
                supportSQLiteStatement.bindLong(1, capabilityTag2.capabilityId);
                if (capabilityTag2.tag == null) {
                    supportSQLiteStatement.bindNull(2);
                } else {
                    supportSQLiteStatement.bindString(2, capabilityTag2.tag);
                }
            }
        };
        this.__updateAdapterOfCapabilityTag = new EntityDeletionOrUpdateAdapter<CapabilityTag>(roomDatabase) { // from class: com.oculus.identitymanagement.capabilities.database.CapabilityTagDao_Impl.2
            @Override // androidx.room.EntityDeletionOrUpdateAdapter, androidx.room.SharedSQLiteStatement
            public final String createQuery() {
                return "UPDATE OR ABORT `capabilities_tags` SET `capability_id` = ?,`tag` = ? WHERE `capability_id` = ? AND `tag` = ?";
            }
        };
        this.__preparedStmtOfDeleteById = new SharedSQLiteStatement(roomDatabase) { // from class: com.oculus.identitymanagement.capabilities.database.CapabilityTagDao_Impl.3
            @Override // androidx.room.SharedSQLiteStatement
            public final String createQuery() {
                return "DELETE FROM capabilities_tags WHERE capability_id = ?";
            }
        };
    }

    @Override // com.oculus.identitymanagement.capabilities.database.CapabilityTagDao
    public final long[] insertAll(CapabilityTag[] capabilityTagArr) {
        this.__db.assertNotSuspendingTransaction();
        this.__db.beginTransaction();
        try {
            long[] insertAndReturnIdsArray = this.__insertionAdapterOfCapabilityTag.insertAndReturnIdsArray(capabilityTagArr);
            this.__db.setTransactionSuccessful();
            return insertAndReturnIdsArray;
        } finally {
            this.__db.endTransaction();
        }
    }

    public static List<Class<?>> getRequiredConverters() {
        return Collections.emptyList();
    }
}
