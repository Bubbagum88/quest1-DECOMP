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
public final class CapabilityDao_Impl implements CapabilityDao {
    public final AbstractC10882mR __db;
    public final C2mY<Capability> __insertionAdapterOfCapability;
    public final AbstractC11132nV __preparedStmtOfDeleteById;
    public final C2n2<Capability> __updateAdapterOfCapability;

    @Override // com.oculus.identitymanagement.capabilities.database.CapabilityDao
    public int count() {
        C2lW A00 = C2lW.A00("SELECT COUNT(*) FROM capabilities", 0);
        this.__db.assertNotSuspendingTransaction();
        Cursor A002 = AbstractC10882mR.A00(this.__db, A00);
        try {
            return C1Ge.A02(A002);
        } finally {
            A002.close();
            A00.A01();
        }
    }

    @Override // com.oculus.identitymanagement.capabilities.database.CapabilityDao
    public int deleteById(long j) {
        this.__db.assertNotSuspendingTransaction();
        C2pV A00 = InterfaceC10602lM.A00(this.__preparedStmtOfDeleteById, j);
        this.__db.beginTransaction();
        try {
            int A002 = C11492pM.A00(A00);
            this.__db.setTransactionSuccessful();
            return A002;
        } finally {
            this.__db.endTransaction();
            this.__preparedStmtOfDeleteById.release(A00);
        }
    }

    @Override // com.oculus.identitymanagement.capabilities.database.CapabilityDao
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

    @Override // com.oculus.identitymanagement.capabilities.database.CapabilityDao
    public long insert(Capability capability) {
        this.__db.assertNotSuspendingTransaction();
        this.__db.beginTransaction();
        try {
            long insertAndReturnId = this.__insertionAdapterOfCapability.insertAndReturnId(capability);
            this.__db.setTransactionSuccessful();
            return insertAndReturnId;
        } finally {
            this.__db.endTransaction();
        }
    }

    @Override // com.oculus.identitymanagement.capabilities.database.CapabilityDao
    public long[] insertAll(Capability[] capabilityArr) {
        this.__db.assertNotSuspendingTransaction();
        this.__db.beginTransaction();
        try {
            long[] insertAndReturnIdsArray = this.__insertionAdapterOfCapability.insertAndReturnIdsArray(capabilityArr);
            this.__db.setTransactionSuccessful();
            return insertAndReturnIdsArray;
        } finally {
            this.__db.endTransaction();
        }
    }

    @Override // com.oculus.identitymanagement.capabilities.database.CapabilityDao
    public Cursor selectAll() {
        return AbstractC10882mR.A00(this.__db, C2lW.A00("SELECT * FROM capabilities", 0));
    }

    @Override // com.oculus.identitymanagement.capabilities.database.CapabilityDao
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

    @Override // com.oculus.identitymanagement.capabilities.database.CapabilityDao
    public Cursor selectById(long j) {
        return AbstractC10882mR.A00(this.__db, C1Ge.A0K("SELECT * FROM capabilities WHERE _id = ?", j));
    }

    @Override // com.oculus.identitymanagement.capabilities.database.CapabilityDao
    public Cursor selectByName(String str) {
        return AbstractC10882mR.A00(this.__db, C1Gc.A0P("SELECT * FROM capabilities WHERE name = ?", str));
    }

    @Override // com.oculus.identitymanagement.capabilities.database.CapabilityDao
    public Cursor selectByTags(String[] strArr) {
        StringBuilder A0j = AnonymousClass001.A0j("SELECT * FROM capabilities c1 WHERE c1._id IN (  SELECT DISTINCT c2.capability_id FROM capabilities_tags c2 WHERE c2.tag IN (");
        int length = strArr.length;
        C10732le.A00(A0j, length);
        C2lW A00 = C2lW.A00(AnonymousClass001.A0Z(") ) ORDER BY c1._id ", A0j), length);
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

    @Override // com.oculus.identitymanagement.capabilities.database.CapabilityDao
    public int update(Capability capability) {
        this.__db.assertNotSuspendingTransaction();
        this.__db.beginTransaction();
        try {
            int handle = this.__updateAdapterOfCapability.handle(capability);
            this.__db.setTransactionSuccessful();
            return handle;
        } finally {
            this.__db.endTransaction();
        }
    }

    public CapabilityDao_Impl(AbstractC10882mR abstractC10882mR) {
        this.__db = abstractC10882mR;
        this.__insertionAdapterOfCapability = new C2mY<Capability>(abstractC10882mR) { // from class: com.oculus.identitymanagement.capabilities.database.CapabilityDao_Impl.1
            @Override // kotlin.AbstractC11132nV
            public String createQuery() {
                return "INSERT OR REPLACE INTO `capabilities` (`_id`,`name`,`description`,`default_value`) VALUES (?,?,?,?)";
            }

            @Override // kotlin.C2mY
            public void bind(C2pV c2pV, Capability capability) {
                c2pV.A1M(1, capability.id);
                InterfaceC10602lM.A01(c2pV, capability.name, 2);
                InterfaceC10602lM.A01(c2pV, capability.description, 3);
                c2pV.A1M(4, capability.defaultValue ? 1L : 0L);
            }
        };
        this.__updateAdapterOfCapability = new C2n2<Capability>(abstractC10882mR) { // from class: com.oculus.identitymanagement.capabilities.database.CapabilityDao_Impl.2
            @Override // kotlin.C2n2, kotlin.AbstractC11132nV
            public String createQuery() {
                return "UPDATE OR ABORT `capabilities` SET `_id` = ?,`name` = ?,`description` = ?,`default_value` = ? WHERE `_id` = ?";
            }

            @Override // kotlin.C2n2
            public void bind(C2pV c2pV, Capability capability) {
                c2pV.A1M(1, capability.id);
                InterfaceC10602lM.A01(c2pV, capability.name, 2);
                InterfaceC10602lM.A01(c2pV, capability.description, 3);
                c2pV.A1M(4, capability.defaultValue ? 1L : 0L);
                c2pV.A1M(5, capability.id);
            }
        };
        this.__preparedStmtOfDeleteById = new AbstractC11132nV(abstractC10882mR) { // from class: com.oculus.identitymanagement.capabilities.database.CapabilityDao_Impl.3
            @Override // kotlin.AbstractC11132nV
            public String createQuery() {
                return "DELETE FROM capabilities WHERE _id = ?";
            }
        };
    }

    public static List<Class<?>> getRequiredConverters() {
        return Collections.emptyList();
    }
}
