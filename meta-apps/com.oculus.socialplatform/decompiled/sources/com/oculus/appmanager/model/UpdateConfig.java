package com.oculus.appmanager.model;

import android.os.Bundle;
import android.os.Parcel;
import android.os.Parcelable;
import android.text.TextUtils;
import com.oculus.appmanager.info.ApkUpdateInfoContract;
import java.util.HashMap;
import java.util.Iterator;
import java.util.Map;
import kotlin.AnonymousClass001;
import kotlin.AnonymousClass002;
import kotlin.C1Ge;

/* loaded from: classes2.dex */
public class UpdateConfig implements Parcelable {
    public static final Parcelable.Creator<UpdateConfig> CREATOR = new Parcelable.Creator<UpdateConfig>() { // from class: com.oculus.appmanager.model.UpdateConfig.1
        /* JADX WARN: Can't rename method to resolve collision */
        @Override // android.os.Parcelable.Creator
        public UpdateConfig createFromParcel(Parcel parcel) {
            return new UpdateConfig(parcel);
        }

        /* JADX WARN: Can't rename method to resolve collision */
        @Override // android.os.Parcelable.Creator
        public UpdateConfig[] newArray(int i) {
            return new UpdateConfig[i];
        }

        @Override // android.os.Parcelable.Creator
        public /* bridge */ /* synthetic */ UpdateConfig createFromParcel(Parcel parcel) {
            return new UpdateConfig(parcel);
        }

        @Override // android.os.Parcelable.Creator
        public /* bridge */ /* synthetic */ UpdateConfig[] newArray(int i) {
            return new UpdateConfig[i];
        }
    };
    public static final long UNKNOWN_DOWNLOAD_SIZE = -1;
    public final String accessToken;
    public final String downloadChecksum;
    public final String downloadChecksumType;
    public final Map<String, String> downloadHeaders;
    public final String downloadName;
    public final long downloadSize;
    public final String downloadUrl;
    public final String externalSignatures;
    public final Map<String, String> extras;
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

    public static Map<String, String> fromBundle(Bundle bundle) {
        HashMap A0p = AnonymousClass001.A0p();
        if (bundle != null) {
            Iterator<String> it = bundle.keySet().iterator();
            while (it.hasNext()) {
                String A0d = AnonymousClass001.A0d(it);
                Object obj = bundle.get(A0d);
                if (!(obj instanceof String)) {
                    StringBuilder A0j = AnonymousClass001.A0j("Extras key is not string value: ");
                    A0j.append(A0d);
                    throw new ClassCastException(AnonymousClass001.A0V(obj, " = ", A0j));
                }
                A0p.put(A0d, obj);
            }
        }
        return A0p;
    }

    public static Bundle toBundle(Map<String, String> map) {
        Bundle A00 = AnonymousClass002.A00();
        if (map != null) {
            Iterator A0t = AnonymousClass001.A0t(map);
            while (A0t.hasNext()) {
                Map.Entry A0w = AnonymousClass001.A0w(A0t);
                A00.putString(AnonymousClass001.A0f(A0w), C1Ge.A0o(A0w));
            }
        }
        return A00;
    }

    public UpdateConfig(String str, long j, ApkUpdateInfoContract.UpdateType updateType, String str2, long j2, String str3, String str4, String str5, String str6, String str7, String str8, String str9, Map<String, String> map, Map<String, String> map2) {
        Map<String, String> map3 = map;
        Map<String, String> map4 = map2;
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
        this.extras = map == null ? AnonymousClass001.A0p() : map3;
        this.downloadHeaders = map2 == null ? AnonymousClass001.A0p() : map4;
    }

    public UpdateConfig(String str, long j, ApkUpdateInfoContract.UpdateType updateType, String str2, long j2) {
        this(str, j, updateType, str2, j2, null, null, null, null, null, null, null, null, null);
    }
}
