package com.oculus.ocms.updates;

import android.content.Context;
import android.content.pm.PackageInfo;
import android.content.pm.PackageManager;
import androidx.annotation.VisibleForTesting;
import java.util.ArrayList;
import java.util.Iterator;
import java.util.List;
import kotlin.AnonymousClass000;
import kotlin.AnonymousClass005;
import kotlin.C04790l0;
import kotlin.C0J7;
import kotlin.C0JE;
import kotlin.C0Z0;
import kotlin.C1SU;
import kotlin.C1Yi;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

@Metadata(d1 = {"\u0000X\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0002\b\u0002\n\u0002\u0010\u000e\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000b\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010 \n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0005\n\u0002\u0010\b\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\bÆ\u0002\u0018\u00002\u00020\u0001B\u0007\b\u0002¢\u0006\u0002\u0010\u0002J\u0016\u0010\u0007\u001a\u00020\b2\u0006\u0010\t\u001a\u00020\n2\u0006\u0010\u000b\u001a\u00020\u0004J\u0014\u0010\f\u001a\b\u0012\u0004\u0012\u00020\u00040\r2\u0006\u0010\t\u001a\u00020\nJ \u0010\u000e\u001a\b\u0012\u0004\u0012\u00020\u00040\r2\u0006\u0010\t\u001a\u00020\n2\b\b\u0002\u0010\u000f\u001a\u00020\u0010H\u0007J\u0016\u0010\u0011\u001a\b\u0012\u0004\u0012\u00020\u00040\r2\u0006\u0010\t\u001a\u00020\nH\u0007J\u0012\u0010\u0012\u001a\u0004\u0018\u00010\u00042\u0006\u0010\t\u001a\u00020\nH\u0007J.\u0010\u0013\u001a\u00020\b2\u0006\u0010\t\u001a\u00020\n2\u0006\u0010\u0014\u001a\u00020\u00042\u0006\u0010\u0015\u001a\u00020\u00162\f\u0010\u0017\u001a\b\u0012\u0004\u0012\u00020\u00040\rH\u0007J(\u0010\u0018\u001a\u00020\b2\u0006\u0010\t\u001a\u00020\n2\u0006\u0010\u0019\u001a\u00020\u001a2\u0006\u0010\u001b\u001a\u00020\u001c2\u0006\u0010\u001d\u001a\u00020\bH\u0007J\u0018\u0010\u001e\u001a\u00020\b2\u0006\u0010\t\u001a\u00020\n2\u0006\u0010\u0014\u001a\u00020\u0004H\u0007J\u0018\u0010\u001d\u001a\u00020\b2\u0006\u0010\t\u001a\u00020\n2\u0006\u0010\u0014\u001a\u00020\u0004H\u0007J\u0018\u0010\u001f\u001a\u00020 2\u0006\u0010\t\u001a\u00020\n2\b\u0010!\u001a\u0004\u0018\u00010\"J\"\u0010\u001f\u001a\u00020 2\u0006\u0010\t\u001a\u00020\n2\b\u0010!\u001a\u0004\u0018\u00010\"2\u0006\u0010\u000f\u001a\u00020\u0010H\u0007R\u000e\u0010\u0003\u001a\u00020\u0004X\u0082T¢\u0006\u0002\n\u0000R\u000e\u0010\u0005\u001a\u00020\u0006X\u0082\u0004¢\u0006\u0002\n\u0000¨\u0006#"}, d2 = {"Lcom/oculus/ocms/updates/UpdateUtils;", "", "()V", "TAG", "", "coroutineScope", "Lkotlinx/coroutines/CoroutineScope;", "areInstaller2PreconditionsMet", "", "context", "Landroid/content/Context;", "actionName", "getAppsWithUpdates", "", "getAppsWithUpdatesEntitlementV1", "ovrLibrary", "Lcom/oculus/libraryapi/OVRLibrary;", "getAppsWithUpdatesEntitlementV2", "getUserId", "hasNewDangerousPermissions", "packageName", "latestTargetSdkVersion", "", "latestPermissions", "hasUpdate", "localAppData", "Lcom/oculus/ocms/entitlements/data/entitlement/LocalAppData;", "oculusEntitlement", "Lcom/oculus/ocms/entitlements/data/entitlement/OculusEntitlement;", "isSystemApp", "isDebugSignedSystemApp", "updateAll", "Ljava/util/concurrent/CountDownLatch;", "callback", "Lcom/oculus/library/model/InstallerCallback;", "fbandroid.java.com.oculus.ocms.updates.updates"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* loaded from: classes2.dex */
public final class UpdateUtils {

    @NotNull
    public static final String TAG = "UpdateUtils";

    @NotNull
    public static final UpdateUtils INSTANCE = new UpdateUtils();

    @NotNull
    public static final C1SU coroutineScope = C1Yi.A02();

    /* JADX WARN: Incorrect types in method signature: (Landroid/content/Context;Ljava/lang/String;ILjava/util/List<Ljava/lang/String;>;)Z */
    @VisibleForTesting(otherwise = 2)
    public static final boolean A00(@NotNull Context context, @NotNull String str, List list, @NotNull int i) throws PackageManager.NameNotFoundException {
        String[] strArr;
        int length;
        C0Z0.A06(str, 1);
        C0Z0.A06(list, 3);
        if (i < 23) {
            Iterable arrayList = C0J7.A00;
            Iterable iterable = arrayList;
            try {
                PackageInfo packageInfo = context.getPackageManager().getPackageInfo(str, 0);
                if (packageInfo != null && (strArr = packageInfo.requestedPermissions) != null && (length = strArr.length) != 0) {
                    arrayList = length != 1 ? new ArrayList(new C0JE(strArr)) : C04790l0.A0w(strArr[0]);
                }
                iterable = arrayList;
            } catch (PackageManager.NameNotFoundException unused) {
            }
            Iterator it = AnonymousClass005.A03(list, iterable).iterator();
            while (it.hasNext()) {
                if ((context.getPackageManager().getPermissionInfo(AnonymousClass000.A0T(it), 0).protectionLevel & 1) != 0) {
                    return true;
                }
            }
        }
        return false;
    }

    /* JADX WARN: Removed duplicated region for block: B:51:0x00ed  */
    /* JADX WARN: Removed duplicated region for block: B:56:0x00f6  */
    /* JADX WARN: Removed duplicated region for block: B:90:0x00da A[SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:96:0x004d A[SYNTHETIC] */
    @org.jetbrains.annotations.NotNull
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final java.util.List<java.lang.String> A01(@org.jetbrains.annotations.NotNull android.content.Context r13) throws android.content.pm.PackageManager.NameNotFoundException {
        /*
            Method dump skipped, instructions count: 357
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.ocms.updates.UpdateUtils.A01(android.content.Context):java.util.List");
    }
}
