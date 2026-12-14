package com.oculus.appmanager.model;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.AnonymousClass003;
import android.os.Bundle;
import android.os.Parcel;
import android.os.Parcelable;
import android.text.TextUtils;
import com.oculus.appmanager.info.ApkUpdateInfoContract;
import java.util.HashMap;
import java.util.Iterator;
import java.util.Map;

/* loaded from: classes2.dex */
public class UpdateConfig implements Parcelable {
    public static final Parcelable.Creator CREATOR = new Parcelable.Creator() { // from class: com.oculus.appmanager.model.UpdateConfig.1
        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ Object createFromParcel(Parcel parcel) {
            return new UpdateConfig(parcel);
        }

        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ Object[] newArray(int i) {
            return new UpdateConfig[i];
        }
    };
    public static final long UNKNOWN_DOWNLOAD_SIZE = -1;
    public final String accessToken;
    public final String downloadChecksum;
    public final String downloadChecksumType;
    public final Map downloadHeaders;
    public final String downloadName;
    public final long downloadSize;
    public final String downloadUrl;
    public final String externalSignatures;
    public final Map extras;
    public final String identifier;
    public final String oculusStoreId;
    public final String signature;
    public ApkUpdateInfoContract.UpdateType updateType;
    public final long versionCode;

    @Override // android.os.Parcelable
    public final int describeContents() {
        return 0;
    }

    @Override // android.os.Parcelable
    public final void writeToParcel(Parcel parcel, int i) {
        parcel.writeString(this.identifier);
        parcel.writeLong(this.versionCode);
        parcel.writeString(this.oculusStoreId);
        parcel.writeInt(this.updateType.mCode);
        parcel.writeString(this.downloadUrl);
        parcel.writeString(this.downloadName);
        parcel.writeString(this.downloadChecksum);
        parcel.writeString(this.downloadChecksumType);
        parcel.writeLong(this.downloadSize);
        Map map = this.extras;
        Bundle bundle = new Bundle();
        if (map != null) {
            Iterator A12 = AnonymousClass000.A12(map);
            while (A12.hasNext()) {
                Map.Entry A17 = AnonymousClass000.A17(A12);
                bundle.putString(AnonymousClass003.A0T(A17), (String) A17.getValue());
            }
        }
        parcel.writeParcelable(bundle, 0);
        parcel.writeString(this.signature);
        parcel.writeString(this.externalSignatures);
        parcel.writeString(this.accessToken);
        Map map2 = this.downloadHeaders;
        Bundle bundle2 = new Bundle();
        if (map2 != null) {
            Iterator A122 = AnonymousClass000.A12(map2);
            while (A122.hasNext()) {
                Map.Entry A172 = AnonymousClass000.A17(A122);
                bundle2.putString(AnonymousClass003.A0T(A172), (String) A172.getValue());
            }
        }
        parcel.writeParcelable(bundle2, 0);
    }

    public UpdateConfig(Parcel parcel) {
        this.identifier = parcel.readString();
        this.versionCode = parcel.readLong();
        String readString = parcel.readString();
        this.oculusStoreId = TextUtils.isEmpty(readString) ? null : readString;
        int readInt = parcel.readInt();
        for (Object obj : (Enum[]) ApkUpdateInfoContract.UpdateType.class.getEnumConstants()) {
            if (((ApkUpdateInfoContract.IntegerBasedEnum) obj).A1I() == readInt) {
                this.updateType = (ApkUpdateInfoContract.UpdateType) obj;
                this.downloadUrl = parcel.readString();
                this.downloadName = parcel.readString();
                this.downloadChecksum = parcel.readString();
                this.downloadChecksumType = parcel.readString();
                this.downloadSize = parcel.readLong();
                this.extras = A00((Bundle) parcel.readParcelable(null));
                String readString2 = parcel.readString();
                this.signature = TextUtils.isEmpty(readString2) ? null : readString2;
                String readString3 = parcel.readString();
                this.externalSignatures = TextUtils.isEmpty(readString3) ? null : readString3;
                String readString4 = parcel.readString();
                this.accessToken = TextUtils.isEmpty(readString4) ? null : readString4;
                this.downloadHeaders = A00((Bundle) parcel.readParcelable(null));
                return;
            }
        }
        StringBuilder A0z = AnonymousClass001.A0z();
        A0z.append(ApkUpdateInfoContract.UpdateType.class.getSimpleName());
        throw AnonymousClass000.A0X(AnonymousClass001.A0x(" int : ", A0z, readInt));
    }

    public static Map A00(Bundle bundle) {
        HashMap A11 = AnonymousClass001.A11();
        if (bundle != null) {
            Iterator<String> it = bundle.keySet().iterator();
            while (it.hasNext()) {
                String A0y = AnonymousClass001.A0y(it);
                Object obj = bundle.get(A0y);
                if (!(obj instanceof String)) {
                    StringBuilder A0o = AnonymousClass000.A0o("Extras key is not string value: ");
                    A0o.append(A0y);
                    A0o.append(" = ");
                    throw new ClassCastException(AnonymousClass000.A0j(obj, A0o));
                }
                A11.put(A0y, obj);
            }
        }
        return A11;
    }
}
