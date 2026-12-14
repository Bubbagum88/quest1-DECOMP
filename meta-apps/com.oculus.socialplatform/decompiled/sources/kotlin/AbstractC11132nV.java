package kotlin;

import androidx.annotation.RestrictTo;
import com.oculus.identitymanagement.capabilities.database.AccountApplicationCapability;
import com.oculus.identitymanagement.capabilities.database.AccountCapability;
import java.util.concurrent.atomic.AtomicBoolean;

@RestrictTo({C02r.LIBRARY_GROUP_PREFIX})
/* renamed from: X.2nV, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public abstract class AbstractC11132nV {
    public final AbstractC10882mR mDatabase;
    public final AtomicBoolean mLock = C1Ge.A0q();
    public volatile C2pV mStmt;

    public abstract String createQuery();

    public static String A01(InterfaceC10602lM interfaceC10602lM, AccountCapability accountCapability) {
        interfaceC10602lM.A1M(1, accountCapability.accountId);
        interfaceC10602lM.A1M(2, accountCapability.capabilityId);
        interfaceC10602lM.A1M(3, accountCapability.expirationTime);
        interfaceC10602lM.A1M(4, accountCapability.isEnabled ? 1L : 0L);
        return accountCapability.reasonCode;
    }

    public static void A02(InterfaceC10602lM interfaceC10602lM, AccountApplicationCapability accountApplicationCapability) {
        interfaceC10602lM.A1M(1, accountApplicationCapability.accountId);
        interfaceC10602lM.A1M(2, accountApplicationCapability.applicationId);
        interfaceC10602lM.A1M(3, accountApplicationCapability.capabilityId);
        interfaceC10602lM.A1M(4, accountApplicationCapability.isEnabled ? 1L : 0L);
        interfaceC10602lM.A1M(5, accountApplicationCapability.expirationTime);
        String str = accountApplicationCapability.reasonCode;
        if (str == null) {
            interfaceC10602lM.A1N(6);
        } else {
            interfaceC10602lM.A1O(6, str);
        }
    }

    private C2pV getStmt(boolean canUseCached) {
        if (!canUseCached) {
            return createNewStatement();
        }
        if (this.mStmt == null) {
            this.mStmt = createNewStatement();
        }
        return this.mStmt;
    }

    public void assertNotMainThread() {
        this.mDatabase.assertNotMainThread();
    }

    public void release(C2pV statement) {
        if (statement == this.mStmt) {
            this.mLock.set(false);
        }
    }

    public AbstractC11132nV(AbstractC10882mR database) {
        this.mDatabase = database;
    }

    private C2pV createNewStatement() {
        return this.mDatabase.compileStatement(createQuery());
    }

    public C2pV acquire() {
        assertNotMainThread();
        return getStmt(this.mLock.compareAndSet(false, true));
    }
}
