package com.oculus.ocms.installer2;

import android.content.pm.PackageManager;
import com.oculus.aidl.OVRServiceInterface;
import com.oculus.ocms.file_util.FileOp;
import com.oculus.ocms.installer2.common.InstallTaskStatusCode;
import com.oculus.ocms.installer2.configuration.InstallEnvironment;
import com.oculus.ocms.installer2.entitlement_ext.AssetFile;
import com.oculus.ocms.installer2.entitlement_ext.DLCInstallData;
import com.oculus.ocms.installer2.entitlement_ext.InstallData;
import com.oculus.ocms.installer2.exception.UninstallException;
import java.util.ArrayList;
import java.util.Iterator;
import java.util.List;
import kotlin.AnonymousClass000;
import kotlin.AnonymousClass006;
import kotlin.AnonymousClass044;
import kotlin.C003303x;
import kotlin.C03110b2;
import kotlin.C03120b7;
import kotlin.C03900dT;
import kotlin.C03960dc;
import kotlin.C08520qb;
import kotlin.C0C4;
import kotlin.C0E3;
import kotlin.C1zH;
import kotlin.EnumC03350bj;
import kotlin.InterfaceC03290bb;
import kotlin.Metadata;
import kotlin.coroutines.jvm.internal.DebugMetadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000\n\n\u0000\n\u0002\u0010\u0002\n\u0002\u0018\u0002\u0010\u0000\u001a\u00020\u0001*\u00020\u0002H\u008a@"}, d2 = {"<anonymous>", "", "Lkotlinx/coroutines/CoroutineScope;"}, k = 3, mv = {1, 7, 1}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
@DebugMetadata(c = "com.oculus.ocms.installer2.Installer$uninstallAssetInternal$job$1", f = "Installer.kt", i = {}, l = {1009}, m = "invokeSuspend", n = {}, s = {})
/* loaded from: classes2.dex */
public final class Installer$uninstallAssetInternal$job$1 extends AnonymousClass044 implements C0C4<C1zH, InterfaceC03290bb<? super C03120b7>, Object> {
    public final /* synthetic */ UninstallAssetTask $uninstallAssetTask;
    public int label;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public Installer$uninstallAssetInternal$job$1(UninstallAssetTask uninstallAssetTask, InterfaceC03290bb<? super Installer$uninstallAssetInternal$job$1> interfaceC03290bb) {
        super(interfaceC03290bb, 2);
        this.$uninstallAssetTask = uninstallAssetTask;
    }

    @Override // kotlin.C0CR
    @NotNull
    public final InterfaceC03290bb<C03120b7> A03(@Nullable Object obj, @NotNull InterfaceC03290bb<?> interfaceC03290bb) {
        return new Installer$uninstallAssetInternal$job$1(this.$uninstallAssetTask, interfaceC03290bb);
    }

    @Override // kotlin.C0CR
    @Nullable
    public final Object A02(@NotNull Object obj) throws Throwable {
        List list;
        DLCInstallData dLCInstallData;
        EnumC03350bj enumC03350bj = EnumC03350bj.COROUTINE_SUSPENDED;
        int i = this.label;
        if (i == 0) {
            C03110b2.A00(obj);
            UninstallAssetTask uninstallAssetTask = this.$uninstallAssetTask;
            this.label = 1;
            try {
                uninstallAssetTask.context.getPackageManager().getPackageInfo(uninstallAssetTask.packageName, 0);
                InstallData installData = uninstallAssetTask.entitlementExt.A02(uninstallAssetTask.context, uninstallAssetTask.packageName, uninstallAssetTask.installRequestId, uninstallAssetTask.requestOrigin, uninstallAssetTask.assetList).get(uninstallAssetTask.packageName);
                ArrayList arrayListA0j = AnonymousClass000.A0j();
                if (!(installData instanceof DLCInstallData) || (dLCInstallData = (DLCInstallData) installData) == null || (list = dLCInstallData.assetFileList) == null) {
                    list = C0E3.A00;
                }
                arrayListA0j.addAll(list);
                ArrayList arrayListA0q = C08520qb.A0q(arrayListA0j);
                Iterator it = arrayListA0j.iterator();
                while (it.hasNext()) {
                    arrayListA0q.add(((AssetFile) it.next()).fileName);
                }
                List listA00 = C03960dc.A00(arrayListA0q);
                ArrayList arrayListA0q2 = C08520qb.A0q(arrayListA0j);
                Iterator it2 = arrayListA0j.iterator();
                while (it2.hasNext()) {
                    arrayListA0q2.add(((AssetFile) it2.next()).id);
                }
                List listA002 = C03960dc.A00(arrayListA0q2);
                if (!C03900dT.A0C(AnonymousClass006.A04(uninstallAssetTask.assetList), AnonymousClass006.A04(listA00)) && !C03900dT.A0C(AnonymousClass006.A04(uninstallAssetTask.assetList), AnonymousClass006.A04(listA002))) {
                    StringBuilder sbA0f = AnonymousClass000.A0f("Not all requested asset(s) found: Missing asset(s)[");
                    sbA0f.append(A00(uninstallAssetTask.assetList, listA00));
                    sbA0f.append("] for package ");
                    throw new UninstallException(InstallTaskStatusCode.AssetNotFound, AnonymousClass000.A0U(uninstallAssetTask.packageName, sbA0f));
                }
                Iterator it3 = arrayListA0j.iterator();
                while (it3.hasNext()) {
                    String str = ((AssetFile) it3.next()).fileName;
                    if (str != null && FileOp.A01(C003303x.A04(InstallEnvironment.A01(uninstallAssetTask.packageName, false), str, '/'))) {
                        it3.remove();
                    }
                }
                ArrayList arrayListA0q3 = C08520qb.A0q(arrayListA0j);
                Iterator it4 = arrayListA0j.iterator();
                while (it4.hasNext()) {
                    arrayListA0q3.add(((AssetFile) it4.next()).fileName);
                }
                List listA003 = C03960dc.A00(arrayListA0q3);
                ArrayList arrayListA0q4 = C08520qb.A0q(arrayListA0j);
                Iterator it5 = arrayListA0j.iterator();
                while (it5.hasNext()) {
                    arrayListA0q4.add(((AssetFile) it5.next()).id);
                }
                List listA004 = C03960dc.A00(arrayListA0q4);
                if (!arrayListA0j.isEmpty()) {
                    StringBuilder sbA0d = AnonymousClass000.A0d(listA003, "Failed to delete assets:[");
                    sbA0d.append("], deleted:[");
                    sbA0d.append(A00(A00(uninstallAssetTask.assetList, listA004), listA003));
                    sbA0d.append("] for package ");
                    throw new UninstallException(InstallTaskStatusCode.FailedToDeleteAsset, AnonymousClass000.A0U(uninstallAssetTask.packageName, sbA0d));
                }
                if (C03120b7.A00 == enumC03350bj) {
                    return enumC03350bj;
                }
            } catch (PackageManager.NameNotFoundException e) {
                throw new UninstallException(InstallTaskStatusCode.PackageNotFound, C003303x.A09("Failed to uninstall, package: ", uninstallAssetTask.packageName, " not found/installed"), e);
            }
        } else {
            if (i != 1) {
                throw AnonymousClass000.A0J("call to 'resume' before 'invoke' with coroutine");
            }
            C03110b2.A00(obj);
        }
        return C03120b7.A00;
    }

    @Override // kotlin.C0C4
    public final /* bridge */ /* synthetic */ Object A4C(C1zH c1zH, InterfaceC03290bb<? super C03120b7> interfaceC03290bb) {
        return new Installer$uninstallAssetInternal$job$1(this.$uninstallAssetTask, interfaceC03290bb).A02(C03120b7.A00);
    }

    /* JADX WARN: Removed duplicated region for block: B:10:0x0019 A[PHI: r5
      0x0019: PHI (r5v1 java.lang.Iterable<? extends T>) = 
      (r5v0 java.lang.Iterable<? extends T>)
      (r5v4 java.lang.Iterable<? extends T>)
      (r5v5 java.lang.Iterable<? extends T>)
      (r5v0 java.lang.Iterable<? extends T>)
     binds: [B:3:0x0005, B:23:0x0046, B:30:0x005d, B:9:0x0017] A[DONT_GENERATE, DONT_INLINE]] */
    @org.jetbrains.annotations.NotNull
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static final <T> java.util.List<T> A00(@org.jetbrains.annotations.NotNull java.lang.Iterable<? extends T> r4, @org.jetbrains.annotations.NotNull java.lang.Iterable<? extends T> r5) {
        /*
            kotlin.C03900dT.A07(r4, r5)
            boolean r0 = r5 instanceof java.util.Set
            if (r0 != 0) goto L19
            boolean r0 = r5 instanceof java.util.Collection
            if (r0 == 0) goto L42
            boolean r0 = r4 instanceof java.util.Collection
            if (r0 == 0) goto L4b
            r0 = r4
            java.util.Collection r0 = (java.util.Collection) r0
            int r1 = r0.size()
            r0 = 2
            if (r1 >= r0) goto L4b
        L19:
            java.util.Collection r5 = (java.util.Collection) r5
        L1b:
            boolean r0 = r5.isEmpty()
            if (r0 == 0) goto L26
            java.util.List r3 = kotlin.AnonymousClass006.A02(r4)
        L25:
            return r3
        L26:
            java.util.ArrayList r3 = kotlin.AnonymousClass000.A0j()
            java.util.Iterator r2 = r4.iterator()
        L2e:
            boolean r0 = r2.hasNext()
            if (r0 == 0) goto L25
            java.lang.Object r1 = r2.next()
            boolean r0 = r5.contains(r1)
            if (r0 != 0) goto L2e
            r3.add(r1)
            goto L2e
        L42:
            boolean r0 = kotlin.C03200bQ.A00
            if (r0 != 0) goto L5d
            java.util.List r5 = kotlin.AnonymousClass006.A02(r5)
            goto L19
        L4b:
            r2 = r5
            java.util.Collection r2 = (java.util.Collection) r2
            boolean r0 = kotlin.C03200bQ.A00
            if (r0 == 0) goto L71
            int r1 = r2.size()
            r0 = 2
            if (r1 <= r0) goto L71
            boolean r0 = r2 instanceof java.util.ArrayList
            if (r0 == 0) goto L71
        L5d:
            r0 = 12
            int r0 = kotlin.C007006v.A07(r5, r0)
            int r1 = kotlin.C0Dp.A03(r0)
            java.util.HashSet r0 = new java.util.HashSet
            r0.<init>(r1)
            kotlin.AnonymousClass006.A05(r5, r0)
            r5 = r0
            goto L19
        L71:
            r5 = r2
            goto L1b
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.ocms.installer2.Installer$uninstallAssetInternal$job$1.A00(java.lang.Iterable, java.lang.Iterable):java.util.List");
    }
}
