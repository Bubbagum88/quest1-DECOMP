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
import kotlin.AnonymousClass001;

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
        Map<String, String> map = this.extras;
        Bundle bundleA06 = AnonymousClass000.A06();
        if (map != null) {
            Iterator itA0n = AnonymousClass000.A0n(map);
            while (itA0n.hasNext()) {
                Map.Entry entryA0p = AnonymousClass000.A0p(itA0n);
                bundleA06.putString(AnonymousClass000.A0a(entryA0p), AnonymousClass001.A02(entryA0p));
            }
        }
        parcel.writeParcelable(bundleA06, 0);
        parcel.writeString(this.signature);
        parcel.writeString(this.externalSignatures);
        parcel.writeString(this.accessToken);
        Map<String, String> map2 = this.downloadHeaders;
        Bundle bundleA062 = AnonymousClass000.A06();
        if (map2 != null) {
            Iterator itA0n2 = AnonymousClass000.A0n(map2);
            while (itA0n2.hasNext()) {
                Map.Entry entryA0p2 = AnonymousClass000.A0p(itA0n2);
                bundleA062.putString(AnonymousClass000.A0a(entryA0p2), AnonymousClass001.A02(entryA0p2));
            }
        }
        parcel.writeParcelable(bundleA062, 0);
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
        this.extras = A00((Bundle) parcel.readParcelable(null));
        String string2 = parcel.readString();
        this.signature = TextUtils.isEmpty(string2) ? null : string2;
        String string3 = parcel.readString();
        this.externalSignatures = TextUtils.isEmpty(string3) ? null : string3;
        String string4 = parcel.readString();
        this.accessToken = TextUtils.isEmpty(string4) ? null : string4;
        this.downloadHeaders = A00((Bundle) parcel.readParcelable(null));
    }

    public static Map<String, String> A00(Bundle bundle) {
        HashMap mapA0l = AnonymousClass000.A0l();
        if (bundle != null) {
            Iterator<String> it = bundle.keySet().iterator();
            while (it.hasNext()) {
                String strA0Z = AnonymousClass000.A0Z(it);
                Object obj = bundle.get(strA0Z);
                if (!(obj instanceof String)) {
                    StringBuilder sbA0f = AnonymousClass000.A0f("Extras key is not string value: ");
                    sbA0f.append(strA0Z);
                    throw new ClassCastException(AnonymousClass000.A0R(obj, " = ", sbA0f));
                }
                mapA0l.put(strA0Z, obj);
            }
        }
        return mapA0l;
    }
}
