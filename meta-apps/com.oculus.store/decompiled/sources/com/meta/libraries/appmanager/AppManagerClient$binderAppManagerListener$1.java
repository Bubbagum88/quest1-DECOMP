package com.meta.libraries.appmanager;

import X.AnonymousClass001;
import X.AnonymousClass002;
import X.C12060fs;
import X.C1Uh;
import com.meta.libraries.appmanager.aidl.CloudBackupInfo;
import com.meta.libraries.appmanager.aidl.EntitlementFetchResult;
import com.meta.libraries.appmanager.aidl.Group;
import com.meta.libraries.appmanager.aidl.IAppManagerListenerOneway;
import com.meta.libraries.appmanager.aidl.ImageChangedResult;
import com.meta.libraries.appmanager.aidl.InstallJobResult;
import com.meta.libraries.appmanager.aidl.InstallJobSuspendedEvent;
import com.meta.libraries.appmanager.aidl.InstallerInfo;
import com.meta.libraries.appmanager.aidl.PackageInfo;
import com.meta.libraries.appmanager.aidl.PackageInfoLite;
import com.meta.libraries.appmanager.aidl.PackageInstallSession;
import com.meta.libraries.appmanager.aidl.Page;
import com.meta.libraries.appmanager.aidl.Shortcut;
import com.meta.libraries.appmanager.aidl.UserGeneratedLinkInfo;
import com.meta.libraries.appmanager.aidl.WorldContentChangedResult;
import java.util.Iterator;
import java.util.List;

/* loaded from: classes.dex */
public final class AppManagerClient$binderAppManagerListener$1 extends IAppManagerListenerOneway.Stub {
    public static Iterator A00(Object obj) {
        C12060fs.A0P(obj, 0);
        return C1Uh.A03.entrySet().iterator();
    }

    @Override // com.meta.libraries.appmanager.aidl.IAppManagerListenerOneway
    public final void ADD() {
        Iterator itA0u = AnonymousClass001.A0u(C1Uh.A03);
        while (itA0u.hasNext()) {
            AnonymousClass002.A1F(itA0u);
        }
    }

    @Override // com.meta.libraries.appmanager.aidl.IAppManagerListenerOneway
    public final void ADE() {
        Iterator itA0u = AnonymousClass001.A0u(C1Uh.A03);
        while (itA0u.hasNext()) {
            AnonymousClass002.A1F(itA0u);
        }
    }

    @Override // com.meta.libraries.appmanager.aidl.IAppManagerListenerOneway
    public final void ADs(String str, List<CloudBackupInfo> list) {
        C12060fs.A0T(str, list);
        Iterator itA0u = AnonymousClass001.A0u(C1Uh.A03);
        while (itA0u.hasNext()) {
            AnonymousClass002.A1F(itA0u);
        }
    }

    @Override // com.meta.libraries.appmanager.aidl.IAppManagerListenerOneway
    public final void ADx(PackageInfoLite packageInfoLite, String str) {
        C12060fs.A0T(str, packageInfoLite);
        Iterator itA0u = AnonymousClass001.A0u(C1Uh.A03);
        while (itA0u.hasNext()) {
            AnonymousClass002.A1F(itA0u);
        }
    }

    @Override // com.meta.libraries.appmanager.aidl.IAppManagerListenerOneway
    public final void AEi(List<? extends Group> list) {
        Iterator itA00 = A00(list);
        while (itA00.hasNext()) {
            AnonymousClass002.A1F(itA00);
        }
    }

    @Override // com.meta.libraries.appmanager.aidl.IAppManagerListenerOneway
    public final void AEj(ImageChangedResult imageChangedResult, String str) {
        C12060fs.A0T(str, imageChangedResult);
        Iterator itA0u = AnonymousClass001.A0u(C1Uh.A03);
        while (itA0u.hasNext()) {
            AnonymousClass002.A1F(itA0u);
        }
    }

    @Override // com.meta.libraries.appmanager.aidl.IAppManagerListenerOneway
    public final void AEp(InstallJobResult installJobResult) {
        Iterator itA0u = AnonymousClass001.A0u(C1Uh.A03);
        while (itA0u.hasNext()) {
            ((AppManagerListener) AnonymousClass002.A0h(itA0u)).AEp(installJobResult);
        }
    }

    @Override // com.meta.libraries.appmanager.aidl.IAppManagerListenerOneway
    public final void AEq(InstallJobSuspendedEvent installJobSuspendedEvent) {
        Iterator itA00 = A00(installJobSuspendedEvent);
        while (itA00.hasNext()) {
            AnonymousClass002.A1F(itA00);
        }
    }

    @Override // com.meta.libraries.appmanager.aidl.IAppManagerListenerOneway
    public final void AEr(InstallerInfo installerInfo) {
        Iterator itA00 = A00(installerInfo);
        while (itA00.hasNext()) {
            AnonymousClass002.A1F(itA00);
        }
    }

    @Override // com.meta.libraries.appmanager.aidl.IAppManagerListenerOneway
    public final void AF2(EntitlementFetchResult entitlementFetchResult) {
        Iterator itA00 = A00(entitlementFetchResult);
        while (itA00.hasNext()) {
            ((AppManagerListener) AnonymousClass002.A0h(itA00)).AF2(entitlementFetchResult);
        }
    }

    @Override // com.meta.libraries.appmanager.aidl.IAppManagerListenerOneway
    public final void AFY(PackageInstallSession packageInstallSession) {
        Iterator itA00 = A00(packageInstallSession);
        while (itA00.hasNext()) {
            AnonymousClass002.A1F(itA00);
        }
    }

    @Override // com.meta.libraries.appmanager.aidl.IAppManagerListenerOneway
    public final void AFZ(PackageInstallSession packageInstallSession) {
        Iterator itA00 = A00(packageInstallSession);
        while (itA00.hasNext()) {
            AnonymousClass002.A1F(itA00);
        }
    }

    @Override // com.meta.libraries.appmanager.aidl.IAppManagerListenerOneway
    public final void AFa(PackageInfoLite packageInfoLite, String str) {
        C12060fs.A0T(str, packageInfoLite);
        Iterator itA0u = AnonymousClass001.A0u(C1Uh.A03);
        while (itA0u.hasNext()) {
            AnonymousClass002.A1F(itA0u);
        }
    }

    @Override // com.meta.libraries.appmanager.aidl.IAppManagerListenerOneway
    public final void AFb(PackageInfo packageInfo) {
        Iterator itA00 = A00(packageInfo);
        while (itA00.hasNext()) {
            AnonymousClass002.A1F(itA00);
        }
    }

    @Override // com.meta.libraries.appmanager.aidl.IAppManagerListenerOneway
    public final void AFc(List<? extends Page> list) {
        Iterator itA00 = A00(list);
        while (itA00.hasNext()) {
            AnonymousClass002.A1F(itA00);
        }
    }

    @Override // com.meta.libraries.appmanager.aidl.IAppManagerListenerOneway
    public final void AH7(String str, List<Shortcut> list) {
        C12060fs.A0T(str, list);
        Iterator itA0u = AnonymousClass001.A0u(C1Uh.A03);
        while (itA0u.hasNext()) {
            AnonymousClass002.A1F(itA0u);
        }
    }

    @Override // com.meta.libraries.appmanager.aidl.IAppManagerListenerOneway
    public final void AHu(PackageInfoLite packageInfoLite) {
        Iterator itA00 = A00(packageInfoLite);
        while (itA00.hasNext()) {
            AnonymousClass002.A1F(itA00);
        }
    }

    @Override // com.meta.libraries.appmanager.aidl.IAppManagerListenerOneway
    public final void AHw(List<UserGeneratedLinkInfo> list) {
        Iterator itA00 = A00(list);
        while (itA00.hasNext()) {
            AnonymousClass002.A1F(itA00);
        }
    }

    @Override // com.meta.libraries.appmanager.aidl.IAppManagerListenerOneway
    public final void AIM(WorldContentChangedResult worldContentChangedResult) {
        Iterator itA00 = A00(worldContentChangedResult);
        while (itA00.hasNext()) {
            AnonymousClass002.A1F(itA00);
        }
    }
}
