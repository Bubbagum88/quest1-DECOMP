package com.meta.libraries.appmanager.aidl;

import android.os.Binder;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import com.facebook.common.dextricks.StringTreeSet;
import java.util.List;

/* loaded from: classes.dex */
public interface IAppManagerListenerOneway extends IInterface {
    public static final String A00 = "com$meta$libraries$appmanager$aidl$IAppManagerListenerOneway".replace('$', '.');

    public abstract class Stub extends Binder implements IAppManagerListenerOneway {
        public Stub() {
            attachInterface(this, IAppManagerListenerOneway.A00);
        }

        @Override // android.os.IInterface
        public final IBinder asBinder() {
            return this;
        }

        @Override // android.os.Binder
        public final boolean onTransact(int i, Parcel parcel, Parcel parcel2, int i2) {
            String str = IAppManagerListenerOneway.A00;
            if (i >= 1) {
                if (i <= 16777215) {
                    parcel.enforceInterface(str);
                    if (i == 16777215) {
                        parcel2.writeNoException();
                        parcel2.writeInt(5);
                        return true;
                    }
                    switch (i) {
                        case 1:
                            AFa((PackageInfoLite) parcel.readTypedObject(PackageInfoLite.CREATOR), parcel.readString());
                            return true;
                        case 2:
                            ADx((PackageInfoLite) parcel.readTypedObject(PackageInfoLite.CREATOR), parcel.readString());
                            return true;
                        case 3:
                            AEr((InstallerInfo) parcel.readTypedObject(InstallerInfo.CREATOR));
                            return true;
                        case 4:
                            ADE();
                            return true;
                        case 5:
                            ADs(parcel.readString(), parcel.createTypedArrayList(CloudBackupInfo.CREATOR));
                            return true;
                        case StringTreeSet.BITS_PER_PAYLOAD_UNIT /* 6 */:
                            AEp((InstallJobResult) parcel.readTypedObject(InstallJobResult.CREATOR));
                            return true;
                        case 7:
                            AHu((PackageInfoLite) parcel.readTypedObject(PackageInfoLite.CREATOR));
                            return true;
                        case StringTreeSet.FLAG_NO_PAYLOAD /* 8 */:
                            AF2((EntitlementFetchResult) parcel.readTypedObject(EntitlementFetchResult.CREATOR));
                            return true;
                        case 9:
                            AFZ((PackageInstallSession) parcel.readTypedObject(PackageInstallSession.CREATOR));
                            return true;
                        case 10:
                            AFY((PackageInstallSession) parcel.readTypedObject(PackageInstallSession.CREATOR));
                            return true;
                        case 11:
                            AFb((PackageInfo) parcel.readTypedObject(PackageInfo.CREATOR));
                            return true;
                        case 12:
                            ADD();
                            return true;
                        case 13:
                            AEq((InstallJobSuspendedEvent) parcel.readTypedObject(InstallJobSuspendedEvent.CREATOR));
                            return true;
                        case 14:
                            AH7(parcel.readString(), parcel.createTypedArrayList(Shortcut.CREATOR));
                            return true;
                        case 15:
                            AEj((ImageChangedResult) parcel.readTypedObject(ImageChangedResult.CREATOR), parcel.readString());
                            return true;
                        case StringTreeSet.FLAG_NONTERMINAL /* 16 */:
                            AIM((WorldContentChangedResult) parcel.readTypedObject(WorldContentChangedResult.CREATOR));
                            return true;
                        case 17:
                            AHw(parcel.createTypedArrayList(UserGeneratedLinkInfo.CREATOR));
                            return true;
                        case 18:
                            AFc(parcel.createTypedArrayList(Page.CREATOR));
                            return true;
                        case 19:
                            AEi(parcel.createTypedArrayList(Group.CREATOR));
                            return true;
                    }
                }
                if (i == 1598968902) {
                    parcel2.writeString(str);
                    return true;
                }
            }
            return super.onTransact(i, parcel, parcel2, i2);
        }
    }

    void ADD();

    void ADE();

    void ADs(String str, List<CloudBackupInfo> list);

    @Deprecated
    void ADx(PackageInfoLite packageInfoLite, String str);

    void AEi(List<Group> list);

    void AEj(ImageChangedResult imageChangedResult, String str);

    void AEp(InstallJobResult installJobResult);

    void AEq(InstallJobSuspendedEvent installJobSuspendedEvent);

    void AEr(InstallerInfo installerInfo);

    void AF2(EntitlementFetchResult entitlementFetchResult);

    void AFY(PackageInstallSession packageInstallSession);

    void AFZ(PackageInstallSession packageInstallSession);

    @Deprecated
    void AFa(PackageInfoLite packageInfoLite, String str);

    void AFb(PackageInfo packageInfo);

    @Deprecated
    void AFc(List<Page> list);

    void AH7(String str, List<Shortcut> list);

    @Deprecated
    void AHu(PackageInfoLite packageInfoLite);

    void AHw(List<UserGeneratedLinkInfo> list);

    void AIM(WorldContentChangedResult worldContentChangedResult);
}
