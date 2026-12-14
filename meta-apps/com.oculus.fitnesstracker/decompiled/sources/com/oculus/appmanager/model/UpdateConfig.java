package com.oculus.appmanager.model;

import X.AnonymousClass000;
import X.C06910gm;
import X.C06920gn;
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
        public UpdateConfig createFromParcel(Parcel parcel) {
            return new UpdateConfig(parcel);
        }

        @Override // android.os.Parcelable.Creator
        public UpdateConfig[] newArray(int i) {
            return new UpdateConfig[i];
        }

        @Override // android.os.Parcelable.Creator
        public /* bridge */ /* synthetic */ Object createFromParcel(Parcel parcel) {
            return new UpdateConfig(parcel);
        }

        @Override // android.os.Parcelable.Creator
        public /* bridge */ /* synthetic */ Object[] newArray(int i) {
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
    public int describeContents() {
        return 0;
    }

    public void setUpdateType(ApkUpdateInfoContract.UpdateType updateType) {
        this.updateType = updateType;
    }

    @Override // android.os.Parcelable
    public void writeToParcel(Parcel parcel, int i) {
        parcel.writeString(this.identifier);
        parcel.writeLong(this.versionCode);
        parcel.writeString(this.oculusStoreId);
        parcel.writeInt(this.updateType.asInt());
        parcel.writeString(this.downloadUrl);
        parcel.writeString(this.downloadName);
        parcel.writeString(this.downloadChecksum);
        parcel.writeString(this.downloadChecksumType);
        parcel.writeLong(this.downloadSize);
        parcel.writeParcelable(toBundle(this.extras), 0);
        parcel.writeString(this.signature);
        parcel.writeString(this.externalSignatures);
        parcel.writeString(this.accessToken);
        parcel.writeParcelable(toBundle(this.downloadHeaders), 0);
    }

    public UpdateConfig(Parcel parcel) {
        this.identifier = parcel.readString();
        this.versionCode = parcel.readLong();
        String readString = parcel.readString();
        this.oculusStoreId = TextUtils.isEmpty(readString) ? null : readString;
        this.updateType = ApkUpdateInfoContract.UpdateType.fromInt(parcel.readInt());
        this.downloadUrl = parcel.readString();
        this.downloadName = parcel.readString();
        this.downloadChecksum = parcel.readString();
        this.downloadChecksumType = parcel.readString();
        this.downloadSize = parcel.readLong();
        this.extras = fromBundle((Bundle) parcel.readParcelable(null));
        String readString2 = parcel.readString();
        this.signature = TextUtils.isEmpty(readString2) ? null : readString2;
        String readString3 = parcel.readString();
        this.externalSignatures = TextUtils.isEmpty(readString3) ? null : readString3;
        String readString4 = parcel.readString();
        this.accessToken = TextUtils.isEmpty(readString4) ? null : readString4;
        this.downloadHeaders = fromBundle((Bundle) parcel.readParcelable(null));
    }

    public static Map fromBundle(Bundle bundle) {
        HashMap A0j = AnonymousClass000.A0j();
        if (bundle != null) {
            Iterator<String> it = bundle.keySet().iterator();
            while (it.hasNext()) {
                String A0T = AnonymousClass000.A0T(it);
                Object obj = bundle.get(A0T);
                if (!(obj instanceof String)) {
                    StringBuilder A0h = AnonymousClass000.A0h("Extras key is not string value: ");
                    A0h.append(A0T);
                    throw new ClassCastException(C06910gm.A0j(obj, " = ", A0h));
                }
                A0j.put(A0T, obj);
            }
        }
        return A0j;
    }

    public static Bundle toBundle(Map map) {
        Bundle A0G = C06920gn.A0G();
        if (map != null) {
            Iterator A0o = AnonymousClass000.A0o(map);
            while (A0o.hasNext()) {
                Map.Entry A0p = AnonymousClass000.A0p(A0o);
                A0G.putString(AnonymousClass000.A0U(A0p), (String) A0p.getValue());
            }
        }
        return A0G;
    }

    public UpdateConfig(String str, long j, ApkUpdateInfoContract.UpdateType updateType, String str2, long j2, String str3, String str4, String str5, String str6, String str7, String str8, String str9, Map map, Map map2) {
        Map map3 = map;
        Map map4 = map2;
        this.identifier = str;
        this.versionCode = j;
        this.updateType = updateType;
        this.downloadUrl = str2;
        this.downloadSize = j2;
        this.oculusStoreId = str3;
        this.accessToken = str4;
        this.downloadName = str5;
        this.downloadChecksum = str6;
        this.downloadChecksumType = str7;
        this.signature = str8;
        this.externalSignatures = str9;
        this.extras = map == null ? AnonymousClass000.A0j() : map3;
        this.downloadHeaders = map2 == null ? AnonymousClass000.A0j() : map4;
    }

    public UpdateConfig(String str, long j, ApkUpdateInfoContract.UpdateType updateType, String str2, long j2) {
        this(str, j, updateType, str2, j2, null, null, null, null, null, null, null, null, null);
    }
}
