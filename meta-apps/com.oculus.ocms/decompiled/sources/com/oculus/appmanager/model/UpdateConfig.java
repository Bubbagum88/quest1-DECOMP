package com.oculus.appmanager.model;

import android.os.Bundle;
import android.os.Parcel;
import android.os.Parcelable;
import android.text.TextUtils;
import com.oculus.appmanager.info.ApkUpdateInfoContract;
import java.util.HashMap;
import java.util.Iterator;
import java.util.Map;
import kotlin.AnonymousClass000;
import kotlin.C04780kz;
import kotlin.C04790l0;

/* loaded from: classes2.dex */
public class UpdateConfig implements Parcelable {
    public static final Parcelable.Creator<UpdateConfig> CREATOR = new Parcelable.Creator<UpdateConfig>() { // from class: com.oculus.appmanager.model.UpdateConfig.1
        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ UpdateConfig createFromParcel(Parcel parcel) {
            return new UpdateConfig(parcel);
        }

        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ UpdateConfig[] newArray(int i) {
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
    public final int describeContents() {
        return 0;
    }

    @Override // android.os.Parcelable
    public final void writeToParcel(Parcel parcel, int i) {
        parcel.writeString(this.identifier);
        parcel.writeLong(this.versionCode);
        parcel.writeString(this.oculusStoreId);
        parcel.writeInt(this.updateType.asInt());
        parcel.writeString(this.downloadUrl);
        parcel.writeString(this.downloadName);
        parcel.writeString(this.downloadChecksum);
        parcel.writeString(this.downloadChecksumType);
        parcel.writeLong(this.downloadSize);
        parcel.writeParcelable(A00(this.extras), 0);
        parcel.writeString(this.signature);
        parcel.writeString(this.externalSignatures);
        parcel.writeString(this.accessToken);
        parcel.writeParcelable(A00(this.downloadHeaders), 0);
    }

    public UpdateConfig(Parcel parcel) {
        this.identifier = parcel.readString();
        this.versionCode = parcel.readLong();
        String string = parcel.readString();
        this.oculusStoreId = TextUtils.isEmpty(string) ? null : string;
        this.updateType = ApkUpdateInfoContract.UpdateType.fromInt(parcel.readInt());
        this.downloadUrl = parcel.readString();
        this.downloadName = parcel.readString();
        this.downloadChecksum = parcel.readString();
        this.downloadChecksumType = parcel.readString();
        this.downloadSize = parcel.readLong();
        this.extras = A01((Bundle) parcel.readParcelable(null));
        String string2 = parcel.readString();
        this.signature = TextUtils.isEmpty(string2) ? null : string2;
        String string3 = parcel.readString();
        this.externalSignatures = TextUtils.isEmpty(string3) ? null : string3;
        String string4 = parcel.readString();
        this.accessToken = TextUtils.isEmpty(string4) ? null : string4;
        this.downloadHeaders = A01((Bundle) parcel.readParcelable(null));
    }

    public static Bundle A00(Map<String, String> map) {
        Bundle bundleA05 = AnonymousClass000.A05();
        if (map != null) {
            Iterator itA0g = AnonymousClass000.A0g(map);
            while (itA0g.hasNext()) {
                Map.Entry entryA0h = AnonymousClass000.A0h(itA0g);
                bundleA05.putString(C04780kz.A0v(entryA0h), C04790l0.A0r(entryA0h));
            }
        }
        return bundleA05;
    }

    public static Map<String, String> A01(Bundle bundle) {
        HashMap mapA0e = AnonymousClass000.A0e();
        if (bundle != null) {
            Iterator<String> it = bundle.keySet().iterator();
            while (it.hasNext()) {
                String strA0T = AnonymousClass000.A0T(it);
                Object obj = bundle.get(strA0T);
                if (!(obj instanceof String)) {
                    StringBuilder sbA0Y = AnonymousClass000.A0Y("Extras key is not string value: ");
                    sbA0Y.append(strA0T);
                    throw new ClassCastException(AnonymousClass000.A0N(obj, " = ", sbA0Y));
                }
                mapA0e.put(strA0T, obj);
            }
        }
        return mapA0e;
    }

    /* JADX WARN: Incorrect types in method signature: (Ljava/lang/String;JLcom/oculus/appmanager/info/ApkUpdateInfoContract$UpdateType;Ljava/lang/String;JLjava/lang/String;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Ljava/util/Map<Ljava/lang/String;Ljava/lang/String;>;Ljava/util/Map<Ljava/lang/String;Ljava/lang/String;>;)V */
    public UpdateConfig(ApkUpdateInfoContract.UpdateType updateType, String str, String str2, String str3, String str4, String str5, String str6, String str7, String str8, String str9, Map map, Map map2, long j, long j2) {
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
        this.extras = map == null ? AnonymousClass000.A0e() : map;
        this.downloadHeaders = map2 == null ? AnonymousClass000.A0e() : map2;
    }
}
