package com.oculus.identitymanagement.capabilities.database;

import android.database.Cursor;
import java.util.Collections;
import java.util.List;
import kotlin.AbstractC10882mR;
import kotlin.AbstractC11132nV;
import kotlin.C11492pM;
import kotlin.C1Ge;
import kotlin.C2lW;
import kotlin.C2mY;
import kotlin.C2n2;
import kotlin.C2pV;

/* loaded from: classes2.dex */
public final class ActiveUserDao_Impl implements ActiveUserDao {
    public final AbstractC10882mR __db;
    public final C2mY<ActiveUser> __insertionAdapterOfActiveUser;
    public final AbstractC11132nV __preparedStmtOfDelete;
    public final C2n2<ActiveUser> __updateAdapterOfActiveUser;

    @Override // com.oculus.identitymanagement.capabilities.database.ActiveUserDao
    public int count() {
        C2lW A00 = C2lW.A00("SELECT COUNT(*) FROM active_user", 0);
        this.__db.assertNotSuspendingTransaction();
        Cursor A002 = AbstractC10882mR.A00(this.__db, A00);
        try {
            return C1Ge.A02(A002);
        } finally {
            A002.close();
            A00.A01();
        }
    }

    @Override // com.oculus.identitymanagement.capabilities.database.ActiveUserDao
    public int delete() {
        this.__db.assertNotSuspendingTransaction();
        C2pV acquire = this.__preparedStmtOfDelete.acquire();
        this.__db.beginTransaction();
        try {
            int A00 = C11492pM.A00(acquire);
            this.__db.setTransactionSuccessful();
            return A00;
        } finally {
            this.__db.endTransaction();
            this.__preparedStmtOfDelete.release(acquire);
        }
    }

    @Override // com.oculus.identitymanagement.capabilities.database.ActiveUserDao
    public long insert(ActiveUser activeUser) {
        this.__db.assertNotSuspendingTransaction();
        this.__db.beginTransaction();
        try {
            long insertAndReturnId = this.__insertionAdapterOfActiveUser.insertAndReturnId(activeUser);
            this.__db.setTransactionSuccessful();
            return insertAndReturnId;
        } finally {
            this.__db.endTransaction();
        }
    }

    @Override // com.oculus.identitymanagement.capabilities.database.ActiveUserDao
    public Cursor select() {
        return AbstractC10882mR.A00(this.__db, C2lW.A00("SELECT * FROM active_user WHERE _id = 0", 0));
    }

    @Override // com.oculus.identitymanagement.capabilities.database.ActiveUserDao
    public int update(ActiveUser activeUser) {
        this.__db.assertNotSuspendingTransaction();
        this.__db.beginTransaction();
        try {
            int handle = this.__updateAdapterOfActiveUser.handle(activeUser);
            this.__db.setTransactionSuccessful();
            return handle;
        } finally {
            this.__db.endTransaction();
        }
    }

    public ActiveUserDao_Impl(AbstractC10882mR abstractC10882mR) {
        this.__db = abstractC10882mR;
        this.__insertionAdapterOfActiveUser = new C2mY<ActiveUser>(abstractC10882mR) { // from class: com.oculus.identitymanagement.capabilities.database.ActiveUserDao_Impl.1
            @Override // kotlin.AbstractC11132nV
            public String createQuery() {
                return "INSERT OR REPLACE INTO `active_user` (`_id`,`account_id`,`profile_id`) VALUES (?,?,?)";
            }

            @Override // kotlin.C2mY
            public void bind(C2pV c2pV, ActiveUser activeUser) {
                c2pV.A1M(1, activeUser.id);
                c2pV.A1M(2, activeUser.accountId);
                c2pV.A1M(3, activeUser.profileId);
            }
        };
        this.__updateAdapterOfActiveUser = new C2n2<ActiveUser>(abstractC10882mR) { // from class: com.oculus.identitymanagement.capabilities.database.ActiveUserDao_Impl.2
            @Override // kotlin.C2n2, kotlin.AbstractC11132nV
            public String createQuery() {
                return "UPDATE OR ABORT `active_user` SET `_id` = ?,`account_id` = ?,`profile_id` = ? WHERE `_id` = ?";
            }

            @Override // kotlin.C2n2
            public void bind(C2pV c2pV, ActiveUser activeUser) {
                c2pV.A1M(1, activeUser.id);
                c2pV.A1M(2, activeUser.accountId);
                c2pV.A1M(3, activeUser.profileId);
                c2pV.A1M(4, activeUser.id);
            }
        };
        this.__preparedStmtOfDelete = new AbstractC11132nV(abstractC10882mR) { // from class: com.oculus.identitymanagement.capabilities.database.ActiveUserDao_Impl.3
            @Override // kotlin.AbstractC11132nV
            public String createQuery() {
                return "DELETE FROM active_user WHERE _id = 0";
            }
        };
    }

    public static List<Class<?>> getRequiredConverters() {
        return Collections.emptyList();
    }
}
