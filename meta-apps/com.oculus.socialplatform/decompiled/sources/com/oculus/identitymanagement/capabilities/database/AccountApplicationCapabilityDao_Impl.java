package com.oculus.identitymanagement.capabilities.database;

import android.database.Cursor;
import java.util.Collections;
import java.util.List;
import kotlin.AbstractC10882mR;
import kotlin.AbstractC11132nV;
import kotlin.AnonymousClass001;
import kotlin.C10732le;
import kotlin.C11492pM;
import kotlin.C1Ge;
import kotlin.C2lW;
import kotlin.C2mY;
import kotlin.C2n2;
import kotlin.C2pV;
import kotlin.InterfaceC10602lM;

/* loaded from: classes2.dex */
public final class AccountApplicationCapabilityDao_Impl implements AccountApplicationCapabilityDao {
    public final AbstractC10882mR __db;
    public final C2mY<AccountApplicationCapability> __insertionAdapterOfAccountApplicationCapability;
    public final AbstractC11132nV __preparedStmtOfDelete;
    public final C2n2<AccountApplicationCapability> __updateAdapterOfAccountApplicationCapability;

    @Override // com.oculus.identitymanagement.capabilities.database.AccountApplicationCapabilityDao
    public int count() {
        C2lW A00 = C2lW.A00("SELECT COUNT(*) FROM account_application_capabilities", 0);
        this.__db.assertNotSuspendingTransaction();
        Cursor A002 = AbstractC10882mR.A00(this.__db, A00);
        try {
            return C1Ge.A02(A002);
        } finally {
            A002.close();
            A00.A01();
        }
    }

    @Override // com.oculus.identitymanagement.capabilities.database.AccountApplicationCapabilityDao
    public int delete(long j, long j2) {
        this.__db.assertNotSuspendingTransaction();
        C2pV A00 = InterfaceC10602lM.A00(this.__preparedStmtOfDelete, j);
        A00.A1M(2, j2);
        this.__db.beginTransaction();
        try {
            int A002 = C11492pM.A00(A00);
            this.__db.setTransactionSuccessful();
            return A002;
        } finally {
            this.__db.endTransaction();
            this.__preparedStmtOfDelete.release(A00);
        }
    }

    @Override // com.oculus.identitymanagement.capabilities.database.AccountApplicationCapabilityDao
    public long insert(AccountApplicationCapability accountApplicationCapability) {
        this.__db.assertNotSuspendingTransaction();
        this.__db.beginTransaction();
        try {
            long insertAndReturnId = this.__insertionAdapterOfAccountApplicationCapability.insertAndReturnId(accountApplicationCapability);
            this.__db.setTransactionSuccessful();
            return insertAndReturnId;
        } finally {
            this.__db.endTransaction();
        }
    }

    @Override // com.oculus.identitymanagement.capabilities.database.AccountApplicationCapabilityDao
    public long[] insertAll(AccountApplicationCapability[] accountApplicationCapabilityArr) {
        this.__db.assertNotSuspendingTransaction();
        this.__db.beginTransaction();
        try {
            long[] insertAndReturnIdsArray = this.__insertionAdapterOfAccountApplicationCapability.insertAndReturnIdsArray(accountApplicationCapabilityArr);
            this.__db.setTransactionSuccessful();
            return insertAndReturnIdsArray;
        } finally {
            this.__db.endTransaction();
        }
    }

    @Override // com.oculus.identitymanagement.capabilities.database.AccountApplicationCapabilityDao
    public Cursor selectAllForApplication(long j) {
        return AbstractC10882mR.A00(this.__db, C1Ge.A0K("SELECT    COALESCE(aac4.account_id, ac2.account_id) as account_id,    aac4.application_id as application_id,    c1._id as capability_id,    c1.name as capability_name,    c1.description as capability_description,    COALESCE(aac4.is_enabled, ac2.is_enabled, c1.default_value) as is_enabled,    COALESCE(aac4.expiration_time, ac2.expiration_time) as expiration_time,    COALESCE(aac4.reason_code, ac2.reason_code, 'REASON_UNKNOWN') as reason_code,    COALESCE(aac4.reason_notes, ac2.reason_notes) as reason_notes FROM    capabilities c1 LEFT JOIN ( account_capabilities ac2 INNER JOIN active_user au3 ON ac2.account_id  = au3.account_id ) ON    c1._id = ac2.capability_id    AND ac2.expiration_time > CAST(strftime('%s', 'now') AS INT) LEFT JOIN ( account_application_capabilities aac4 INNER JOIN active_user au5 ON aac4.account_id  = au5.account_id ) ON    c1._id = aac4.capability_id   AND aac4.expiration_time > CAST(strftime('%s', 'now') AS INT)  AND aac4.application_id = ?  ORDER BY c1._id ", j));
    }

    @Override // com.oculus.identitymanagement.capabilities.database.AccountApplicationCapabilityDao
    public Cursor selectByCapabilityIdForApplication(long j, long j2) {
        C2lW A00 = C2lW.A00("SELECT    COALESCE(aac4.account_id, ac2.account_id) as account_id,    aac4.application_id as application_id,    c1._id as capability_id,    c1.name as capability_name,    c1.description as capability_description,    COALESCE(aac4.is_enabled, ac2.is_enabled, c1.default_value) as is_enabled,    COALESCE(aac4.expiration_time, ac2.expiration_time) as expiration_time,    COALESCE(aac4.reason_code, ac2.reason_code, 'REASON_UNKNOWN') as reason_code,    COALESCE(aac4.reason_notes, ac2.reason_notes) as reason_notes FROM    capabilities c1 LEFT JOIN ( account_capabilities ac2 INNER JOIN active_user au3 ON ac2.account_id  = au3.account_id ) ON    c1._id = ac2.capability_id    AND ac2.expiration_time > CAST(strftime('%s', 'now') AS INT) LEFT JOIN ( account_application_capabilities aac4 INNER JOIN active_user au5 ON aac4.account_id  = au5.account_id ) ON    c1._id = aac4.capability_id    AND aac4.application_id = ?    AND aac4.expiration_time > CAST(strftime('%s', 'now') AS INT) WHERE     c1._id = ? ORDER BY c1._id ", 2);
        A00.A1M(1, j2);
        A00.A1M(2, j);
        return AbstractC10882mR.A00(this.__db, A00);
    }

    @Override // com.oculus.identitymanagement.capabilities.database.AccountApplicationCapabilityDao
    public Cursor selectByCapabilityNameForApplication(String str, long j) {
        C2lW A00 = C2lW.A00("SELECT    COALESCE(aac4.account_id, ac2.account_id) as account_id,    aac4.application_id as application_id,    c1._id as capability_id,    c1.name as capability_name,    c1.description as capability_description,    COALESCE(aac4.is_enabled, ac2.is_enabled, c1.default_value) as is_enabled,    COALESCE(aac4.expiration_time, ac2.expiration_time) as expiration_time,    COALESCE(aac4.reason_code, ac2.reason_code, 'REASON_UNKNOWN') as reason_code,    COALESCE(aac4.reason_notes, ac2.reason_notes) as reason_notes FROM    capabilities c1 LEFT JOIN ( account_capabilities ac2 INNER JOIN active_user au3 ON ac2.account_id  = au3.account_id ) ON    c1._id = ac2.capability_id    AND ac2.expiration_time > CAST(strftime('%s', 'now') AS INT) LEFT JOIN ( account_application_capabilities aac4 INNER JOIN active_user au5 ON aac4.account_id  = au5.account_id ) ON    c1._id = aac4.capability_id    AND aac4.application_id = ?    AND aac4.expiration_time > CAST(strftime('%s', 'now') AS INT) WHERE     c1.name = ? ORDER BY c1._id ", 2);
        A00.A1M(1, j);
        if (str == null) {
            A00.A1N(2);
        } else {
            A00.A1O(2, str);
        }
        return AbstractC10882mR.A00(this.__db, A00);
    }

    @Override // com.oculus.identitymanagement.capabilities.database.AccountApplicationCapabilityDao
    public Cursor selectByTagsForApplication(long j, String[] strArr) {
        StringBuilder A0j = AnonymousClass001.A0j("SELECT    COALESCE(aac4.account_id, ac2.account_id) as account_id,    aac4.application_id as application_id,    c1._id as capability_id,    c1.name as capability_name,    c1.description as capability_description,    COALESCE(aac4.is_enabled, ac2.is_enabled, c1.default_value) as is_enabled,    COALESCE(aac4.expiration_time, ac2.expiration_time) as expiration_time,    COALESCE(aac4.reason_code, ac2.reason_code, 'REASON_UNKNOWN') as reason_code,    COALESCE(aac4.reason_notes, ac2.reason_notes) as reason_notes FROM    capabilities c1 LEFT JOIN ( account_capabilities ac2 INNER JOIN active_user au3 ON ac2.account_id  = au3.account_id ) ON    c1._id = ac2.capability_id    AND ac2.expiration_time > CAST(strftime('%s', 'now') AS INT) LEFT JOIN ( account_application_capabilities aac4 INNER JOIN active_user au5 ON aac4.account_id  = au5.account_id ) ON    c1._id = aac4.capability_id   AND aac4.expiration_time > CAST(strftime('%s', 'now') AS INT)  AND aac4.application_id = ");
        A0j.append("?");
        A0j.append(" WHERE  c1._id IN (SELECT DISTINCT ct5.capability_id FROM capabilities_tags ct5 WHERE ct5.tag IN (");
        int length = strArr.length;
        C10732le.A00(A0j, length);
        C2lW A00 = C2lW.A00(AnonymousClass001.A0Z(")) ORDER BY c1._id ", A0j), length + 1);
        A00.A1M(1, j);
        int i = 2;
        for (String str : strArr) {
            if (str == null) {
                A00.A1N(i);
            } else {
                A00.A1O(i, str);
            }
            i++;
        }
        return AbstractC10882mR.A00(this.__db, A00);
    }

    @Override // com.oculus.identitymanagement.capabilities.database.AccountApplicationCapabilityDao
    public int update(AccountApplicationCapability accountApplicationCapability) {
        this.__db.assertNotSuspendingTransaction();
        this.__db.beginTransaction();
        try {
            int handle = this.__updateAdapterOfAccountApplicationCapability.handle(accountApplicationCapability);
            this.__db.setTransactionSuccessful();
            return handle;
        } finally {
            this.__db.endTransaction();
        }
    }

    public AccountApplicationCapabilityDao_Impl(AbstractC10882mR abstractC10882mR) {
        this.__db = abstractC10882mR;
        this.__insertionAdapterOfAccountApplicationCapability = new C2mY<AccountApplicationCapability>(abstractC10882mR) { // from class: com.oculus.identitymanagement.capabilities.database.AccountApplicationCapabilityDao_Impl.1
            @Override // kotlin.AbstractC11132nV
            public String createQuery() {
                return "INSERT OR REPLACE INTO `account_application_capabilities` (`account_id`,`application_id`,`capability_id`,`is_enabled`,`expiration_time`,`reason_code`,`reason_notes`) VALUES (?,?,?,?,?,?,?)";
            }

            @Override // kotlin.C2mY
            public void bind(C2pV c2pV, AccountApplicationCapability accountApplicationCapability) {
                AbstractC11132nV.A02(c2pV, accountApplicationCapability);
                InterfaceC10602lM.A01(c2pV, accountApplicationCapability.reasonNotes, 7);
            }
        };
        this.__updateAdapterOfAccountApplicationCapability = new C2n2<AccountApplicationCapability>(abstractC10882mR) { // from class: com.oculus.identitymanagement.capabilities.database.AccountApplicationCapabilityDao_Impl.2
            @Override // kotlin.C2n2, kotlin.AbstractC11132nV
            public String createQuery() {
                return "UPDATE OR ABORT `account_application_capabilities` SET `account_id` = ?,`application_id` = ?,`capability_id` = ?,`is_enabled` = ?,`expiration_time` = ?,`reason_code` = ?,`reason_notes` = ? WHERE `account_id` = ? AND `application_id` = ? AND `capability_id` = ?";
            }

            @Override // kotlin.C2n2
            public void bind(C2pV c2pV, AccountApplicationCapability accountApplicationCapability) {
                AbstractC11132nV.A02(c2pV, accountApplicationCapability);
                InterfaceC10602lM.A01(c2pV, accountApplicationCapability.reasonNotes, 7);
                c2pV.A1M(8, accountApplicationCapability.accountId);
                c2pV.A1M(9, accountApplicationCapability.applicationId);
                c2pV.A1M(10, accountApplicationCapability.capabilityId);
            }
        };
        this.__preparedStmtOfDelete = new AbstractC11132nV(abstractC10882mR) { // from class: com.oculus.identitymanagement.capabilities.database.AccountApplicationCapabilityDao_Impl.3
            @Override // kotlin.AbstractC11132nV
            public String createQuery() {
                return "DELETE FROM account_application_capabilities WHERE account_id = ? AND capability_id = ?";
            }
        };
    }

    public static List<Class<?>> getRequiredConverters() {
        return Collections.emptyList();
    }
}
