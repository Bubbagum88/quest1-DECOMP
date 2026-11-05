package com.oculus.ocms.entitlements.data.entitlement;

import android.content.Context;
import com.oculus.aidl.OVRServiceInterface;
import kotlin.AnonymousClass296;
import kotlin.C097521w;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000\f\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0002\b\u0003\u0018\u0000 \u00032\u00020\u0001:\u0001\u0003B\u0005¢\u0006\u0002\u0010\u0002¨\u0006\u0004"}, d2 = {"Lcom/oculus/ocms/entitlements/data/entitlement/OculusEntitlementDatabaseUtil;", "", "()V", "Companion", "fbandroid.java.com.oculus.ocms.entitlements.data.entitlement.entitlement"}, k = 1, mv = {1, 7, 1}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
/* loaded from: classes2.dex */
public final class OculusEntitlementDatabaseUtil {

    /* renamed from: Companion, reason: from kotlin metadata */
    @NotNull
    public static final Companion INSTANCE = new Companion();

    @Nullable
    public static volatile OculusEntitlementDatabase dbInstance;

    @Metadata(d1 = {"\u0000\u001c\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0006\n\u0002\u0018\u0002\n\u0002\b\u0002\b\u0086\u0003\u0018\u00002\u00020\u0001B\u0007\b\u0002¢\u0006\u0002\u0010\u0002J\u0010\u0010\t\u001a\u00020\u00042\u0006\u0010\n\u001a\u00020\u000bH\u0002J\u000e\u0010\f\u001a\u00020\u00042\u0006\u0010\n\u001a\u00020\u000bR\u001c\u0010\u0003\u001a\u0004\u0018\u00010\u0004X\u0086\u000e¢\u0006\u000e\n\u0000\u001a\u0004\b\u0005\u0010\u0006\"\u0004\b\u0007\u0010\b¨\u0006\r"}, d2 = {"Lcom/oculus/ocms/entitlements/data/entitlement/OculusEntitlementDatabaseUtil$Companion;", "", "()V", "dbInstance", "Lcom/oculus/ocms/entitlements/data/entitlement/OculusEntitlementDatabase;", "getDbInstance", "()Lcom/oculus/ocms/entitlements/data/entitlement/OculusEntitlementDatabase;", "setDbInstance", "(Lcom/oculus/ocms/entitlements/data/entitlement/OculusEntitlementDatabase;)V", "buildDb", "context", "Landroid/content/Context;", "getDb", "fbandroid.java.com.oculus.ocms.entitlements.data.entitlement.entitlement"}, k = 1, mv = {1, 7, 1}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
    public static final class Companion {
        @NotNull
        public final OculusEntitlementDatabase A00(@NotNull Context context) {
            OculusEntitlementDatabase oculusEntitlementDatabase = OculusEntitlementDatabaseUtil.dbInstance;
            if (oculusEntitlementDatabase == null) {
                synchronized (this) {
                    oculusEntitlementDatabase = OculusEntitlementDatabaseUtil.dbInstance;
                    if (oculusEntitlementDatabase == null) {
                        AnonymousClass296 anonymousClass296A00 = C097521w.A00(context.getApplicationContext(), OculusEntitlementDatabase.class, "oculus-entitlement-db");
                        anonymousClass296A00.A05 = true;
                        anonymousClass296A00.A01(OculusEntitlement.MIGRATION_1_2, OculusEntitlement.MIGRATION_2_3, OculusEntitlement.MIGRATION_3_4, OculusEntitlement.MIGRATION_4_5, OculusEntitlement.MIGRATION_5_6, OculusEntitlement.MIGRATION_6_7, OculusEntitlement.MIGRATION_7_8, OculusEntitlement.MIGRATION_8_9);
                        anonymousClass296A00.A06 = true;
                        anonymousClass296A00.A04 = true;
                        oculusEntitlementDatabase = (OculusEntitlementDatabase) anonymousClass296A00.A00();
                        OculusEntitlementDatabaseUtil.dbInstance = oculusEntitlementDatabase;
                    }
                }
            }
            return oculusEntitlementDatabase;
        }
    }
}
