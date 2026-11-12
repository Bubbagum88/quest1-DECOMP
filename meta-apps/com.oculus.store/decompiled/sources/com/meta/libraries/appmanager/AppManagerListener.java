package com.meta.libraries.appmanager;

import X.AbstractC10410d4;
import X.C12060fs;
import X.C18D;
import X.C1CU;
import X.C1UK;
import X.C1Uh;
import X.C1VU;
import com.facebook.common.dextricks.StringTreeSet;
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
import com.oculus.react.library.LibraryModule$fetchEntitlementsWithIdAMC$listener$1;
import java.util.List;

/* loaded from: classes.dex */
public class AppManagerListener extends IAppManagerListenerOneway.Stub {
    public static void A00(AppManagerListener appManagerListener, InstallJobResult installJobResult, C1UK c1uk) {
        Integer num;
        int i = installJobResult.A00;
        if (i != 19) {
            switch (i) {
                case 0:
                    num = C1VU.A00;
                    break;
                case 1:
                    num = C1VU.A01;
                    break;
                case 2:
                    num = C1VU.A0C;
                    break;
                case 3:
                    num = C1VU.A0N;
                    break;
                case 4:
                    num = C1VU.A0W;
                    break;
                case 5:
                    num = C1VU.A0X;
                    break;
                case StringTreeSet.BITS_PER_PAYLOAD_UNIT /* 6 */:
                    num = C1VU.A0Y;
                    break;
                case 7:
                    num = C1VU.A0Z;
                    break;
                case StringTreeSet.FLAG_NO_PAYLOAD /* 8 */:
                    num = C1VU.A0a;
                    break;
                case 9:
                    num = C1VU.A0b;
                    break;
                case 10:
                    num = C1VU.A02;
                    break;
                case 11:
                    num = C1VU.A03;
                    break;
                default:
                    num = C1VU.A05;
                    break;
            }
        } else {
            num = C1VU.A04;
        }
        c1uk.AGq(num);
        C1Uh.A01.A0C(appManagerListener);
    }

    @Override // com.meta.libraries.appmanager.aidl.IAppManagerListenerOneway
    public final void ADD() {
    }

    @Override // com.meta.libraries.appmanager.aidl.IAppManagerListenerOneway
    public final void ADE() {
    }

    @Override // com.meta.libraries.appmanager.aidl.IAppManagerListenerOneway
    public final void ADs(String str, List<CloudBackupInfo> list) {
    }

    @Override // com.meta.libraries.appmanager.aidl.IAppManagerListenerOneway
    public final void ADx(PackageInfoLite packageInfoLite, String str) {
    }

    @Override // com.meta.libraries.appmanager.aidl.IAppManagerListenerOneway
    public final void AEi(List<? extends Group> list) {
    }

    @Override // com.meta.libraries.appmanager.aidl.IAppManagerListenerOneway
    public final void AEj(ImageChangedResult imageChangedResult, String str) {
    }

    @Override // com.meta.libraries.appmanager.aidl.IAppManagerListenerOneway
    public final void AEp(InstallJobResult installJobResult) {
        String str;
        String str2;
        String str3;
        if (this instanceof AppManagerClient$uninstall$1$1) {
            AppManagerClient$uninstall$1$1 appManagerClient$uninstall$1$1 = (AppManagerClient$uninstall$1$1) this;
            if (installJobResult == null || !C12060fs.areEqual(installJobResult.A02, appManagerClient$uninstall$1$1.A01)) {
                return;
            }
            A00(appManagerClient$uninstall$1$1, installJobResult, appManagerClient$uninstall$1$1.A00);
            return;
        }
        if (this instanceof AppManagerClient$install$4) {
            AppManagerClient$install$4 appManagerClient$install$4 = (AppManagerClient$install$4) this;
            if (installJobResult == null || (str3 = appManagerClient$install$4.A01.element) == null || !C12060fs.areEqual(installJobResult.A02, str3)) {
                return;
            }
            A00(appManagerClient$install$4, installJobResult, appManagerClient$install$4.A00);
            return;
        }
        if (this instanceof AppManagerClient$forceUninstall$2) {
            AppManagerClient$forceUninstall$2 appManagerClient$forceUninstall$2 = (AppManagerClient$forceUninstall$2) this;
            if (installJobResult == null || (str2 = appManagerClient$forceUninstall$2.A01.element) == null || !C12060fs.areEqual(installJobResult.A02, str2)) {
                return;
            }
            A00(appManagerClient$forceUninstall$2, installJobResult, appManagerClient$forceUninstall$2.A00);
            return;
        }
        if (this instanceof AppManagerClient$cancelDownload$1) {
            AppManagerClient$cancelDownload$1 appManagerClient$cancelDownload$1 = (AppManagerClient$cancelDownload$1) this;
            if (installJobResult == null || (str = appManagerClient$cancelDownload$1.A01.element) == null || !C12060fs.areEqual(installJobResult.A02, str)) {
                return;
            }
            A00(appManagerClient$cancelDownload$1, installJobResult, appManagerClient$cancelDownload$1.A00);
        }
    }

    @Override // com.meta.libraries.appmanager.aidl.IAppManagerListenerOneway
    public final void AEq(InstallJobSuspendedEvent installJobSuspendedEvent) {
    }

    @Override // com.meta.libraries.appmanager.aidl.IAppManagerListenerOneway
    public final void AEr(InstallerInfo installerInfo) {
    }

    @Override // com.meta.libraries.appmanager.aidl.IAppManagerListenerOneway
    public final void AF2(EntitlementFetchResult entitlementFetchResult) {
        String str;
        if (this instanceof LibraryModule$fetchEntitlementsWithIdAMC$listener$1) {
            LibraryModule$fetchEntitlementsWithIdAMC$listener$1 libraryModule$fetchEntitlementsWithIdAMC$listener$1 = (LibraryModule$fetchEntitlementsWithIdAMC$listener$1) this;
            if (entitlementFetchResult == null || (str = libraryModule$fetchEntitlementsWithIdAMC$listener$1.A01.element) == null || !C12060fs.areEqual(entitlementFetchResult.A02, str)) {
                return;
            }
            C1Uh.A01.A0C(libraryModule$fetchEntitlementsWithIdAMC$listener$1);
            int i = entitlementFetchResult.A01;
            if (i == 0) {
                libraryModule$fetchEntitlementsWithIdAMC$listener$1.A00.resolve(null);
                return;
            }
            String strA0C = AbstractC10410d4.A0C("Unable to fetch entitlements with given appIds. Result code: ", i);
            C18D.A00("LibraryModule", strA0C);
            libraryModule$fetchEntitlementsWithIdAMC$listener$1.A00.reject(new C1CU(strA0C, null));
        }
    }

    @Override // com.meta.libraries.appmanager.aidl.IAppManagerListenerOneway
    public final void AFY(PackageInstallSession packageInstallSession) {
    }

    @Override // com.meta.libraries.appmanager.aidl.IAppManagerListenerOneway
    public final void AFZ(PackageInstallSession packageInstallSession) {
    }

    @Override // com.meta.libraries.appmanager.aidl.IAppManagerListenerOneway
    public final void AFa(PackageInfoLite packageInfoLite, String str) {
    }

    @Override // com.meta.libraries.appmanager.aidl.IAppManagerListenerOneway
    public final void AFb(PackageInfo packageInfo) {
    }

    @Override // com.meta.libraries.appmanager.aidl.IAppManagerListenerOneway
    public final void AFc(List<? extends Page> list) {
    }

    @Override // com.meta.libraries.appmanager.aidl.IAppManagerListenerOneway
    public final void AH7(String str, List<Shortcut> list) {
    }

    @Override // com.meta.libraries.appmanager.aidl.IAppManagerListenerOneway
    public final void AHu(PackageInfoLite packageInfoLite) {
    }

    @Override // com.meta.libraries.appmanager.aidl.IAppManagerListenerOneway
    public final void AHw(List<UserGeneratedLinkInfo> list) {
    }

    @Override // com.meta.libraries.appmanager.aidl.IAppManagerListenerOneway
    public final void AIM(WorldContentChangedResult worldContentChangedResult) {
    }
}
