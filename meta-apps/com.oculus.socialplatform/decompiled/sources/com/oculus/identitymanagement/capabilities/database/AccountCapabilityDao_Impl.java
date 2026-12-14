package com.oculus.identitymanagement.capabilities.database;

import android.database.Cursor;
import android.os.CancellationSignal;
import java.util.Collections;
import java.util.List;
import kotlin.AbstractC10882mR;
import kotlin.AbstractC11132nV;
import kotlin.AnonymousClass001;
import kotlin.C10732le;
import kotlin.C11492pM;
import kotlin.C1Gc;
import kotlin.C1Ge;
import kotlin.C2lW;
import kotlin.C2mY;
import kotlin.C2n2;
import kotlin.C2pV;
import kotlin.InterfaceC10602lM;

/* loaded from: classes2.dex */
public final class AccountCapabilityDao_Impl implements AccountCapabilityDao {
    public final AbstractC10882mR __db;
    public final C2mY<AccountCapability> __insertionAdapterOfAccountCapability;
    public final AbstractC11132nV __preparedStmtOfDelete;
    public final C2n2<AccountCapability> __updateAdapterOfAccountCapability;

    @Override // com.oculus.identitymanagement.capabilities.database.AccountCapabilityDao
    public int count() {
        C2lW A00 = C2lW.A00("SELECT COUNT(*) FROM account_capabilities", 0);
        this.__db.assertNotSuspendingTransaction();
        Cursor A002 = AbstractC10882mR.A00(this.__db, A00);
        try {
            return C1Ge.A02(A002);
        } finally {
            A002.close();
            A00.A01();
        }
    }

    @Override // com.oculus.identitymanagement.capabilities.database.AccountCapabilityDao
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

    @Override // com.oculus.identitymanagement.capabilities.database.AccountCapabilityDao
    public int deleteByIds(Long[] lArr) {
        this.__db.assertNotSuspendingTransaction();
        StringBuilder A0j = AnonymousClass001.A0j("DELETE FROM capabilities WHERE _id IN (");
        int length = lArr.length;
        C10732le.A00(A0j, length);
        C2pV compileStatement = this.__db.compileStatement(AnonymousClass001.A0Z(")", A0j));
        int i = 1;
        for (int i2 = 0; i2 < length; i2++) {
            InterfaceC10602lM.A02(compileStatement, lArr, i2, i);
            i++;
        }
        this.__db.beginTransaction();
        try {
            int A00 = C11492pM.A00(compileStatement);
            this.__db.setTransactionSuccessful();
            return A00;
        } finally {
            this.__db.endTransaction();
        }
    }

    @Override // com.oculus.identitymanagement.capabilities.database.AccountCapabilityDao
    public long insert(AccountCapability accountCapability) {
        this.__db.assertNotSuspendingTransaction();
        this.__db.beginTransaction();
        try {
            long insertAndReturnId = this.__insertionAdapterOfAccountCapability.insertAndReturnId(accountCapability);
            this.__db.setTransactionSuccessful();
            return insertAndReturnId;
        } finally {
            this.__db.endTransaction();
        }
    }

    @Override // com.oculus.identitymanagement.capabilities.database.AccountCapabilityDao
    public long[] insertAll(AccountCapability[] accountCapabilityArr) {
        this.__db.assertNotSuspendingTransaction();
        this.__db.beginTransaction();
        try {
            long[] insertAndReturnIdsArray = this.__insertionAdapterOfAccountCapability.insertAndReturnIdsArray(accountCapabilityArr);
            this.__db.setTransactionSuccessful();
            return insertAndReturnIdsArray;
        } finally {
            this.__db.endTransaction();
        }
    }

    @Override // com.oculus.identitymanagement.capabilities.database.AccountCapabilityDao
    public Cursor selectAllForActiveUser() {
        return AbstractC10882mR.A00(this.__db, C2lW.A00("SELECT   ac2.account_id as account_id,   c1._id as capability_id,   c1.name as capability_name,   c1.description as capability_description,  COALESCE(ac2.is_enabled, c1.default_value) as is_enabled,   ac2.expiration_time as expiration_time,   COALESCE(ac2.reason_code, 'REASON_UNKNOWN') as reason_code,  ac2.reason_notes as reason_notes FROM   capabilities c1  LEFT JOIN ( account_capabilities ac2 INNER JOIN active_user a3 ON ac2.account_id  = a3.account_id )  ON   c1._id = ac2.capability_id  AND  ac2.expiration_time > CAST(strftime('%s', 'now') AS INT)  ORDER BY c1._id ", 0));
    }

    @Override // com.oculus.identitymanagement.capabilities.database.AccountCapabilityDao
    public Long[] selectAllIds() {
        C2lW A00 = C2lW.A00("SELECT DISTINCT _id FROM capabilities", 0);
        this.__db.assertNotSuspendingTransaction();
        Cursor query = this.__db.query(A00, (CancellationSignal) null);
        try {
            Long[] lArr = new Long[query.getCount()];
            int i = 0;
            while (query.moveToNext()) {
                lArr[i] = query.isNull(0) ? null : Long.valueOf(query.getLong(0));
                i++;
            }
            return lArr;
        } finally {
            query.close();
            A00.A01();
        }
    }

    @Override // com.oculus.identitymanagement.capabilities.database.AccountCapabilityDao
    public Cursor selectByCapabilityIdForActiveUser(long j) {
        return AbstractC10882mR.A00(this.__db, C1Ge.A0K("SELECT  ac2.account_id as account_id,  c1._id as capability_id,  c1.name as capability_name,  c1.description as capability_description,  COALESCE(ac2.is_enabled, c1.default_value) as is_enabled,  ac2.expiration_time as expiration_time,  COALESCE(ac2.reason_code, 'REASON_UNKNOWN') as reason_code,  ac2.reason_notes as reason_notes FROM  capabilities c1 LEFT JOIN ( account_capabilities ac2 INNER JOIN active_user a3 ON ac2.account_id  = a3.account_id ) ON  c1._id = ac2.capability_id  AND  ac2.expiration_time > CAST(strftime('%s', 'now') AS INT) WHERE   c1._id = ?  ORDER BY c1._id ", j));
    }

    @Override // com.oculus.identitymanagement.capabilities.database.AccountCapabilityDao
    public Cursor selectByCapabilityNameForActiveUser(String str) {
        return AbstractC10882mR.A00(this.__db, C1Gc.A0P("SELECT  ac2.account_id as account_id,  c1._id as capability_id,  c1.name as capability_name,  c1.description as capability_description,  COALESCE(ac2.is_enabled, c1.default_value) as is_enabled,  ac2.expiration_time as expiration_time,  COALESCE(ac2.reason_code, 'REASON_UNKNOWN') as reason_code,  ac2.reason_notes as reason_notes FROM  capabilities c1 LEFT JOIN ( account_capabilities ac2 INNER JOIN active_user a3 ON ac2.account_id  = a3.account_id ) ON  c1._id = ac2.capability_id  AND  ac2.expiration_time > CAST(strftime('%s', 'now') AS INT) WHERE   c1.name = ?  ORDER BY c1._id ", str));
    }

    @Override // com.oculus.identitymanagement.capabilities.database.AccountCapabilityDao
    public Cursor selectByTagsForActiveUser(String[] strArr) {
        StringBuilder A0j = AnonymousClass001.A0j("SELECT   ac2.account_id as account_id,   c1._id as capability_id,   c1.name as capability_name,   c1.description as capability_description,  COALESCE(ac2.is_enabled, c1.default_value) as is_enabled,   ac2.expiration_time as expiration_time,   COALESCE(ac2.reason_code, 'REASON_UNKNOWN') as reason_code,  ac2.reason_notes as reason_notes FROM   capabilities c1  LEFT JOIN ( account_capabilities ac2 INNER JOIN active_user a3 ON ac2.account_id  = a3.account_id )  ON   c1._id = ac2.capability_id  AND  ac2.expiration_time > CAST(strftime('%s', 'now') AS INT) WHERE  c1._id IN (SELECT DISTINCT ct4.capability_id FROM capabilities_tags ct4 WHERE ct4.tag IN (");
        int length = strArr.length;
        C10732le.A00(A0j, length);
        C2lW A00 = C2lW.A00(AnonymousClass001.A0Z(")) ORDER BY c1._id ", A0j), length);
        int i = 1;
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

    @Override // com.oculus.identitymanagement.capabilities.database.AccountCapabilityDao
    public int update(AccountCapability accountCapability) {
        this.__db.assertNotSuspendingTransaction();
        this.__db.beginTransaction();
        try {
            int handle = this.__updateAdapterOfAccountCapability.handle(accountCapability);
            this.__db.setTransactionSuccessful();
            return handle;
        } finally {
            this.__db.endTransaction();
        }
    }

    public AccountCapabilityDao_Impl(AbstractC10882mR abstractC10882mR) {
        this.__db = abstractC10882mR;
        this.__insertionAdapterOfAccountCapability = new C2mY<AccountCapability>(abstractC10882mR) { // from class: com.oculus.identitymanagement.capabilities.database.AccountCapabilityDao_Impl.1
            @Override // kotlin.AbstractC11132nV
            public String createQuery() {
                return "INSERT OR REPLACE INTO `account_capabilities` (`account_id`,`capability_id`,`expiration_time`,`is_enabled`,`reason_code`,`reason_notes`) VALUES (?,?,?,?,?,?)";
            }

            @Override // kotlin.C2mY
            public void bind(C2pV c2pV, AccountCapability accountCapability) {
                InterfaceC10602lM.A01(c2pV, AbstractC11132nV.A01(c2pV, accountCapability), 5);
                InterfaceC10602lM.A01(c2pV, accountCapability.reasonNotes, 6);
            }
        };
        this.__updateAdapterOfAccountCapability = new C2n2<AccountCapability>(abstractC10882mR) { // from class: com.oculus.identitymanagement.capabilities.database.AccountCapabilityDao_Impl.2
            @Override // kotlin.C2n2, kotlin.AbstractC11132nV
            public String createQuery() {
                return "UPDATE OR ABORT `account_capabilities` SET `account_id` = ?,`capability_id` = ?,`expiration_time` = ?,`is_enabled` = ?,`reason_code` = ?,`reason_notes` = ? WHERE `account_id` = ? AND `capability_id` = ?";
            }

            @Override // kotlin.C2n2
            public void bind(C2pV c2pV, AccountCapability accountCapability) {
                InterfaceC10602lM.A01(c2pV, AbstractC11132nV.A01(c2pV, accountCapability), 5);
                InterfaceC10602lM.A01(c2pV, accountCapability.reasonNotes, 6);
                c2pV.A1M(7, accountCapability.accountId);
                c2pV.A1M(8, accountCapability.capabilityId);
            }
        };
        this.__preparedStmtOfDelete = new AbstractC11132nV(abstractC10882mR) { // from class: com.oculus.identitymanagement.capabilities.database.AccountCapabilityDao_Impl.3
            @Override // kotlin.AbstractC11132nV
            public String createQuery() {
                return "DELETE FROM account_capabilities WHERE account_id = ? AND capability_id = ?";
            }
        };
    }

    public static List<Class<?>> getRequiredConverters() {
        return Collections.emptyList();
    }
}
