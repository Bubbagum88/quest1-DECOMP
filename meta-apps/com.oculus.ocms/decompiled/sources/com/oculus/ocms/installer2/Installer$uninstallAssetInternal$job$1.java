package com.oculus.ocms.installer2;

import android.content.pm.PackageManager;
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
import kotlin.AnonymousClass005;
import kotlin.AnonymousClass008;
import kotlin.AnonymousClass067;
import kotlin.C03090Yq;
import kotlin.C03310ae;
import kotlin.C03320ak;
import kotlin.C04780kz;
import kotlin.C0IB;
import kotlin.C0J7;
import kotlin.C0Z0;
import kotlin.C1SU;
import kotlin.EnumC03160a3;
import kotlin.InterfaceC03180aC;
import kotlin.Metadata;
import kotlin.coroutines.jvm.internal.DebugMetadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000\n\n\u0000\n\u0002\u0010\u0002\n\u0002\u0018\u0002\u0010\u0000\u001a\u00020\u0001*\u00020\u0002H\u008a@"}, d2 = {"<anonymous>", "", "Lkotlinx/coroutines/CoroutineScope;"}, k = 3, mv = {1, 7, 1}, xi = 48)
@DebugMetadata(c = "com.oculus.ocms.installer2.Installer$uninstallAssetInternal$job$1", f = "Installer.kt", i = {}, l = {1009}, m = "invokeSuspend", n = {}, s = {})
/* loaded from: classes2.dex */
public final class Installer$uninstallAssetInternal$job$1 extends AnonymousClass067 implements C0IB<C1SU, InterfaceC03180aC<? super C03310ae>, Object> {
    public final /* synthetic */ UninstallAssetTask $uninstallAssetTask;
    public int label;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public Installer$uninstallAssetInternal$job$1(UninstallAssetTask uninstallAssetTask, InterfaceC03180aC<? super Installer$uninstallAssetInternal$job$1> interfaceC03180aC) {
        super(interfaceC03180aC, 2);
        this.$uninstallAssetTask = uninstallAssetTask;
    }

    @Override // kotlin.AbstractC01330Ij
    @NotNull
    public final InterfaceC03180aC<C03310ae> A01(@Nullable Object obj, @NotNull InterfaceC03180aC<?> interfaceC03180aC) {
        return new Installer$uninstallAssetInternal$job$1(this.$uninstallAssetTask, interfaceC03180aC);
    }

    @Override // kotlin.AbstractC01330Ij
    @Nullable
    public final Object A00(@NotNull Object obj) throws Throwable {
        List list;
        DLCInstallData dLCInstallData;
        EnumC03160a3 enumC03160a3 = EnumC03160a3.COROUTINE_SUSPENDED;
        int i = this.label;
        if (i == 0) {
            C03320ak.A00(obj);
            UninstallAssetTask uninstallAssetTask = this.$uninstallAssetTask;
            this.label = 1;
            try {
                uninstallAssetTask.context.getPackageManager().getPackageInfo(uninstallAssetTask.packageName, 0);
                InstallData installData = uninstallAssetTask.entitlementExt.A02(uninstallAssetTask.context, uninstallAssetTask.packageName, uninstallAssetTask.installRequestId, uninstallAssetTask.requestOrigin, uninstallAssetTask.assetList).get(uninstallAssetTask.packageName);
                ArrayList arrayListA0c = AnonymousClass000.A0c();
                if (!(installData instanceof DLCInstallData) || (dLCInstallData = (DLCInstallData) installData) == null || (list = dLCInstallData.assetFileList) == null) {
                    list = C0J7.A00;
                }
                arrayListA0c.addAll(list);
                ArrayList arrayListA0y = C04780kz.A0y(arrayListA0c);
                Iterator it = arrayListA0c.iterator();
                while (it.hasNext()) {
                    arrayListA0y.add(((AssetFile) it.next()).fileName);
                }
                List listA00 = C03090Yq.A00(arrayListA0y);
                ArrayList arrayListA0y2 = C04780kz.A0y(arrayListA0c);
                Iterator it2 = arrayListA0c.iterator();
                while (it2.hasNext()) {
                    arrayListA0y2.add(((AssetFile) it2.next()).id);
                }
                List listA002 = C03090Yq.A00(arrayListA0y2);
                if (!C0Z0.A0C(AnonymousClass005.A06(uninstallAssetTask.assetList), AnonymousClass005.A06(listA00)) && !C0Z0.A0C(AnonymousClass005.A06(uninstallAssetTask.assetList), AnonymousClass005.A06(listA002))) {
                    StringBuilder sbA0Y = AnonymousClass000.A0Y("Not all requested asset(s) found: Missing asset(s)[");
                    sbA0Y.append(AnonymousClass005.A03(uninstallAssetTask.assetList, listA00));
                    sbA0Y.append("] for package ");
                    throw new UninstallException(InstallTaskStatusCode.AssetNotFound, AnonymousClass000.A0Q(uninstallAssetTask.packageName, sbA0Y));
                }
                Iterator it3 = arrayListA0c.iterator();
                while (it3.hasNext()) {
                    String str = ((AssetFile) it3.next()).fileName;
                    if (str != null && FileOp.A01(AnonymousClass008.A08(InstallEnvironment.A01(uninstallAssetTask.packageName, false), str, '/'))) {
                        it3.remove();
                    }
                }
                ArrayList arrayListA0y3 = C04780kz.A0y(arrayListA0c);
                Iterator it4 = arrayListA0c.iterator();
                while (it4.hasNext()) {
                    arrayListA0y3.add(((AssetFile) it4.next()).fileName);
                }
                List listA003 = C03090Yq.A00(arrayListA0y3);
                ArrayList arrayListA0y4 = C04780kz.A0y(arrayListA0c);
                Iterator it5 = arrayListA0c.iterator();
                while (it5.hasNext()) {
                    arrayListA0y4.add(((AssetFile) it5.next()).id);
                }
                List listA004 = C03090Yq.A00(arrayListA0y4);
                if (!arrayListA0c.isEmpty()) {
                    StringBuilder sbA0W = AnonymousClass000.A0W(listA003, "Failed to delete assets:[");
                    sbA0W.append("], deleted:[");
                    sbA0W.append(AnonymousClass005.A03(AnonymousClass005.A03(uninstallAssetTask.assetList, listA004), listA003));
                    sbA0W.append("] for package ");
                    throw new UninstallException(InstallTaskStatusCode.FailedToDeleteAsset, AnonymousClass000.A0Q(uninstallAssetTask.packageName, sbA0W));
                }
                if (C03310ae.A00 == enumC03160a3) {
                    return enumC03160a3;
                }
            } catch (PackageManager.NameNotFoundException e) {
                throw new UninstallException(InstallTaskStatusCode.PackageNotFound, AnonymousClass008.A0C("Failed to uninstall, package: ", uninstallAssetTask.packageName, " not found/installed"), e);
            }
        } else {
            if (i != 1) {
                throw C04780kz.A0i();
            }
            C03320ak.A00(obj);
        }
        return C03310ae.A00;
    }

    @Override // kotlin.C0IB
    public final /* bridge */ /* synthetic */ Object A3y(C1SU c1su, InterfaceC03180aC<? super C03310ae> interfaceC03180aC) {
        return new Installer$uninstallAssetInternal$job$1(this.$uninstallAssetTask, interfaceC03180aC).A00(C03310ae.A00);
    }
}
