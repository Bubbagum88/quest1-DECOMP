package com.oculus.ocms.entitlements.init;

import android.app.Application;
import android.content.Context;
import com.facebook.inject.ForAppContext;
import com.facebook.inject.ScopedOn;
import com.facebook.ultralight.Inject;
import com.oculus.ocms.entitlements.data.entitlement.LocalAppData;
import com.oculus.ocms.entitlements.data.entitlement.OculusEntitlementDatabase;
import com.oculus.ocms.entitlements.data.entitlement.OculusEntitlementDatabaseUtil;
import kotlin.C00U;
import kotlin.C0F4;
import kotlin.C0Oa;
import kotlin.C0Of;
import kotlin.C0Z0;
import kotlin.C0xV;
import kotlin.C1R6;
import kotlin.C1SU;
import kotlin.C1Yi;
import kotlin.InterfaceC005009t;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000x\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0004\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0005\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0004\n\u0002\u0010 \n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\u000e\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000b\n\u0002\b\u0003\n\u0002\u0010\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\t\n\u0002\b\t\b\u0007\u0018\u0000 62\u00020\u0001:\u000267B\u0019\b\u0007\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\b\b\u0001\u0010\u0004\u001a\u00020\u0005¢\u0006\u0002\u0010\u0006J\f\u0010\u0018\u001a\b\u0012\u0004\u0012\u00020\u001a0\u0019J\u0010\u0010\u001b\u001a\u0004\u0018\u00010\u001a2\u0006\u0010\u001c\u001a\u00020\u001dJ\u0012\u0010\u001e\u001a\u0004\u0018\u00010\u001f2\u0006\u0010\u001c\u001a\u00020\u001dH\u0002J\u001c\u0010 \u001a\u00020!2\b\u0010\"\u001a\u0004\u0018\u00010\u001a2\b\u0010#\u001a\u0004\u0018\u00010\u001aH\u0002J\u0010\u0010$\u001a\u00020%2\u0006\u0010&\u001a\u00020\u001aH\u0002J\u001e\u0010$\u001a\u00020!2\u0006\u0010\u001c\u001a\u00020\u001d2\u0006\u0010'\u001a\u00020(2\u0006\u0010)\u001a\u00020*J/\u0010+\u001a\u00020%2\u0006\u0010\u001c\u001a\u00020\u001d2\u0006\u0010,\u001a\u00020-2\b\u0010.\u001a\u0004\u0018\u00010/2\b\u00100\u001a\u0004\u0018\u00010/¢\u0006\u0002\u00101J\u0016\u00102\u001a\u00020%2\u0006\u0010\u001c\u001a\u00020\u001d2\u0006\u00103\u001a\u00020!J\u001a\u00104\u001a\b\u0012\u0004\u0012\u00020\u001a0\u00192\f\u00105\u001a\b\u0012\u0004\u0012\u00020(0\u0019R\u0011\u0010\u0004\u001a\u00020\u0005¢\u0006\b\n\u0000\u001a\u0004\b\u0007\u0010\bR\u000e\u0010\t\u001a\u00020\nX\u0082\u0004¢\u0006\u0002\n\u0000R\u001b\u0010\u000b\u001a\u00020\f8BX\u0082\u0084\u0002¢\u0006\f\n\u0004\b\u000f\u0010\u0010\u001a\u0004\b\r\u0010\u000eR\u000e\u0010\u0002\u001a\u00020\u0003X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0011\u001a\u00020\u0012X\u0082\u0004¢\u0006\u0002\n\u0000R\u001b\u0010\u0013\u001a\u00020\u00148BX\u0082\u0084\u0002¢\u0006\f\n\u0004\b\u0017\u0010\u0010\u001a\u0004\b\u0015\u0010\u0016¨\u00068"}, d2 = {"Lcom/oculus/ocms/entitlements/init/LocalAppManager;", "", "kinjector", "Lcom/facebook/kinject/KInjector;", "context", "Landroid/content/Context;", "(Lcom/facebook/kinject/KInjector;Landroid/content/Context;)V", "getContext", "()Landroid/content/Context;", "coroutineScope", "Lkotlinx/coroutines/CoroutineScope;", "eventHub", "Lcom/oculus/ocms/eventhub/EventHub;", "getEventHub", "()Lcom/oculus/ocms/eventhub/EventHub;", "eventHub$delegate", "Lcom/facebook/kinject/Lazy;", "localAppDB", "Lcom/oculus/ocms/entitlements/data/entitlement/OculusEntitlementDatabase;", "localAppManagerListener", "Lcom/oculus/ocms/entitlements/init/LocalAppManager$Listener;", "getLocalAppManagerListener", "()Lcom/oculus/ocms/entitlements/init/LocalAppManager$Listener;", "localAppManagerListener$delegate", "getAll", "", "Lcom/oculus/ocms/entitlements/data/entitlement/LocalAppData;", "getByPackageName", "packageName", "", "getPackageInfoFromPM", "Landroid/content/pm/PackageInfo;", "shouldSyncAppWithServer", "", "newApp", "oldApp", C1R6.UPDATE_CMD, "", "localAppData", "entitlement", "Lcom/oculus/ocms/entitlements/data/entitlement/Entitlement;", "contentValues", "Landroid/content/ContentValues;", "updateAppStatus", "status", "Lcom/oculus/library/model/AppStatus;", "downloadProgressCompleted", "", "downloadProgressTotal", "(Ljava/lang/String;Lcom/oculus/library/model/AppStatus;Ljava/lang/Long;Ljava/lang/Long;)V", "updateCloudBackupStatus", "cloudBackupInProgress", "updateLocalApps", "entitlements", "Companion", "Listener", "fbandroid.java.com.oculus.ocms.entitlements.init.init"}, k = 1, mv = {1, 7, 1}, xi = 48)
@ScopedOn(allowAtInject = true, allowUnscopedInjector = true, value = Application.class)
/* loaded from: classes2.dex */
public final class LocalAppManager {
    public static final /* synthetic */ InterfaceC005009t<Object>[] $$delegatedProperties = {new C00U(LocalAppManager.class, "eventHub", "getEventHub()Lcom/oculus/ocms/eventhub/EventHub;"), new C00U(LocalAppManager.class, "localAppManagerListener", "getLocalAppManagerListener()Lcom/oculus/ocms/entitlements/init/LocalAppManager$Listener;")};

    @NotNull
    public static final String TAG = "LocalAppManager";

    @NotNull
    public final Context context;

    @NotNull
    public final C1SU coroutineScope;

    @NotNull
    public final C0F4 eventHub$delegate;

    @NotNull
    public final C0Of kinjector;

    @NotNull
    public final OculusEntitlementDatabase localAppDB;

    @NotNull
    public final C0F4 localAppManagerListener$delegate;

    @Metadata(d1 = {"\u0000\u0016\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\bf\u0018\u00002\u00020\u0001J\u0010\u0010\u0002\u001a\u00020\u00032\u0006\u0010\u0004\u001a\u00020\u0005H&¨\u0006\u0006"}, d2 = {"Lcom/oculus/ocms/entitlements/init/LocalAppManager$Listener;", "", "onLocalAppDataUpdated", "", "localAppData", "Lcom/oculus/ocms/entitlements/data/entitlement/LocalAppData;", "fbandroid.java.com.oculus.ocms.entitlements.init.init"}, k = 1, mv = {1, 7, 1}, xi = 48)
    public interface Listener {
        void A4g(@NotNull LocalAppData localAppData);
    }

    @Inject
    public LocalAppManager(@NotNull C0Of c0Of, @ForAppContext @NotNull Context context) {
        C0Z0.A06(context, 2);
        this.kinjector = c0Of;
        this.context = context;
        this.localAppDB = OculusEntitlementDatabaseUtil.INSTANCE.A00(context);
        this.eventHub$delegate = C0Oa.A00(C0xV.A2B);
        this.localAppManagerListener$delegate = C0Oa.A00(C0xV.A3D);
        this.coroutineScope = C1Yi.A02();
    }

    @Nullable
    public final LocalAppData A00(@NotNull String str) {
        C0Z0.A06(str, 0);
        return this.localAppDB.A0E().A2h(str);
    }

    /* JADX WARN: Removed duplicated region for block: B:24:0x00ad  */
    /* JADX WARN: Removed duplicated region for block: B:31:0x00cd A[PHI: r9
  0x00cd: PHI (r9v2 boolean) = (r9v1 boolean), (r9v3 boolean) binds: [B:23:0x00ab, B:28:0x00c4] A[DONT_GENERATE, DONT_INLINE]] */
    /* JADX WARN: Removed duplicated region for block: B:33:0x00d0  */
    @org.jetbrains.annotations.NotNull
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final java.util.List<com.oculus.ocms.entitlements.data.entitlement.LocalAppData> A01(@org.jetbrains.annotations.NotNull java.util.List<? extends com.oculus.ocms.entitlements.data.entitlement.Entitlement> r34) throws android.content.pm.PackageManager.NameNotFoundException {
        /*
            Method dump skipped, instructions count: 244
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.ocms.entitlements.init.LocalAppManager.A01(java.util.List):java.util.List");
    }
}
