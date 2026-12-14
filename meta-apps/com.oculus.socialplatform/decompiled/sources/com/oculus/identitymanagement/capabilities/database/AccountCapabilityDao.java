package com.oculus.identitymanagement.capabilities.database;

import android.database.Cursor;
import androidx.room.Dao;
import androidx.room.Insert;
import androidx.room.Query;
import androidx.room.Update;

@Dao
/* loaded from: classes2.dex */
public interface AccountCapabilityDao {
    @Query("SELECT COUNT(*) FROM account_capabilities")
    int count();

    @Query("DELETE FROM account_capabilities WHERE account_id = :accountId AND capability_id = :capabilityId")
    int delete(long j, long j2);

    @Query("DELETE FROM capabilities WHERE _id IN (:ids)")
    int deleteByIds(Long[] lArr);

    @Insert(onConflict = 1)
    long insert(AccountCapability accountCapability);

    @Insert(onConflict = 1)
    long[] insertAll(AccountCapability[] accountCapabilityArr);

    @Query("SELECT   ac2.account_id as account_id,   c1._id as capability_id,   c1.name as capability_name,   c1.description as capability_description,  COALESCE(ac2.is_enabled, c1.default_value) as is_enabled,   ac2.expiration_time as expiration_time,   COALESCE(ac2.reason_code, 'REASON_UNKNOWN') as reason_code,  ac2.reason_notes as reason_notes FROM   capabilities c1  LEFT JOIN ( account_capabilities ac2 INNER JOIN active_user a3 ON ac2.account_id  = a3.account_id )  ON   c1._id = ac2.capability_id  AND  ac2.expiration_time > CAST(strftime('%s', 'now') AS INT)  ORDER BY c1._id ")
    Cursor selectAllForActiveUser();

    @Query("SELECT DISTINCT _id FROM capabilities")
    Long[] selectAllIds();

    @Query("SELECT  ac2.account_id as account_id,  c1._id as capability_id,  c1.name as capability_name,  c1.description as capability_description,  COALESCE(ac2.is_enabled, c1.default_value) as is_enabled,  ac2.expiration_time as expiration_time,  COALESCE(ac2.reason_code, 'REASON_UNKNOWN') as reason_code,  ac2.reason_notes as reason_notes FROM  capabilities c1 LEFT JOIN ( account_capabilities ac2 INNER JOIN active_user a3 ON ac2.account_id  = a3.account_id ) ON  c1._id = ac2.capability_id  AND  ac2.expiration_time > CAST(strftime('%s', 'now') AS INT) WHERE   c1._id = :capabilityId  ORDER BY c1._id ")
    Cursor selectByCapabilityIdForActiveUser(long j);

    @Query("SELECT  ac2.account_id as account_id,  c1._id as capability_id,  c1.name as capability_name,  c1.description as capability_description,  COALESCE(ac2.is_enabled, c1.default_value) as is_enabled,  ac2.expiration_time as expiration_time,  COALESCE(ac2.reason_code, 'REASON_UNKNOWN') as reason_code,  ac2.reason_notes as reason_notes FROM  capabilities c1 LEFT JOIN ( account_capabilities ac2 INNER JOIN active_user a3 ON ac2.account_id  = a3.account_id ) ON  c1._id = ac2.capability_id  AND  ac2.expiration_time > CAST(strftime('%s', 'now') AS INT) WHERE   c1.name = :capabilityName  ORDER BY c1._id ")
    Cursor selectByCapabilityNameForActiveUser(String str);

    @Query("SELECT   ac2.account_id as account_id,   c1._id as capability_id,   c1.name as capability_name,   c1.description as capability_description,  COALESCE(ac2.is_enabled, c1.default_value) as is_enabled,   ac2.expiration_time as expiration_time,   COALESCE(ac2.reason_code, 'REASON_UNKNOWN') as reason_code,  ac2.reason_notes as reason_notes FROM   capabilities c1  LEFT JOIN ( account_capabilities ac2 INNER JOIN active_user a3 ON ac2.account_id  = a3.account_id )  ON   c1._id = ac2.capability_id  AND  ac2.expiration_time > CAST(strftime('%s', 'now') AS INT) WHERE  c1._id IN (SELECT DISTINCT ct4.capability_id FROM capabilities_tags ct4 WHERE ct4.tag IN (:tags)) ORDER BY c1._id ")
    Cursor selectByTagsForActiveUser(String[] strArr);

    @Update
    int update(AccountCapability accountCapability);
}
