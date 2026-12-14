package com.oculus.os.yadi;

import android.os.Parcel;
import android.os.Parcelable;
import java.util.ArrayList;
import java.util.Collection;
import java.util.Collections;
import java.util.HashMap;
import java.util.Iterator;
import java.util.List;
import java.util.Map;

/* loaded from: classes.dex */
public class RemoteApp implements Parcelable {
    public static final Parcelable.Creator<RemoteApp> CREATOR = new Creator();
    private final int _hashCode;
    public final String appId;
    public final ApplicationType appType;
    public final List<String> assetIds;
    public final String binaryResourceId;
    public final long createdTime;
    public final long lastUpdatedTime;
    public final Map<String, String> metadata;

    public enum ApplicationType {
        ANDROID_APP
    }

    public static class Builder {
        private final String _appId;
        private ApplicationType _appType;
        private String _binaryResourceId;
        private long _createdTime;
        private long _lastUpdatedTime;
        private final List<String> _assetIds = new ArrayList();
        private final Map<String, String> _metadata = new HashMap();

        public static Builder forAppId(String str) {
            return new Builder(str);
        }

        public Builder withBinaryResourceId(String str) {
            this._binaryResourceId = str;
            return this;
        }

        public Builder withAssetId(String str) {
            this._assetIds.add(str);
            return this;
        }

        public Builder withAssetIds(Collection<String> collection) {
            this._assetIds.addAll(collection);
            return this;
        }

        public Builder withMetadata(String str, String str2) {
            this._metadata.put(str, str2);
            return this;
        }

        public Builder withMetadata(Map<String, String> map) {
            this._metadata.putAll(map);
            return this;
        }

        public Builder ofType(ApplicationType applicationType) {
            this._appType = applicationType;
            return this;
        }

        public Builder createdOn(long j) {
            this._createdTime = j;
            return this;
        }

        public Builder lastUpdatedOn(long j) {
            this._lastUpdatedTime = j;
            return this;
        }

        public RemoteApp build() {
            String str = this._binaryResourceId;
            if (str == null) {
                throw new NullPointerException("binaryResourceId");
            }
            ApplicationType applicationType = this._appType;
            if (applicationType == null) {
                throw new NullPointerException("appType");
            }
            long j = this._createdTime;
            if (j <= 0) {
                throw new IllegalArgumentException("createdTime");
            }
            long j2 = this._lastUpdatedTime;
            if (j2 <= 0) {
                throw new IllegalArgumentException("lastUpdatedTime");
            }
            return new RemoteApp(this._appId, str, this._assetIds, applicationType, this._metadata, j, j2);
        }

        private Builder(String str) {
            if (str == null) {
                throw new NullPointerException("appId");
            }
            this._appId = str;
        }
    }

    private static class Creator implements Parcelable.Creator<RemoteApp> {
        private Creator() {
        }

        /* JADX WARN: Can't rename method to resolve collision */
        @Override // android.os.Parcelable.Creator
        public RemoteApp[] newArray(int i) {
            return new RemoteApp[i];
        }

        /* JADX WARN: Can't rename method to resolve collision */
        @Override // android.os.Parcelable.Creator
        public RemoteApp createFromParcel(Parcel parcel) {
            String readString = parcel.readString();
            String readString2 = parcel.readString();
            ArrayList arrayList = new ArrayList();
            parcel.readStringList(arrayList);
            ApplicationType applicationType = ApplicationType.values()[parcel.readInt()];
            int readInt = parcel.readInt();
            HashMap hashMap = new HashMap(readInt);
            for (int i = 0; i < readInt; i++) {
                hashMap.put(parcel.readString(), parcel.readString());
            }
            return new RemoteApp(readString, readString2, arrayList, applicationType, hashMap, parcel.readLong(), parcel.readLong());
        }
    }

    @Override // android.os.Parcelable
    public int describeContents() {
        return 0;
    }

    @Override // android.os.Parcelable
    public void writeToParcel(Parcel parcel, int i) {
        parcel.writeString(this.appId);
        parcel.writeString(this.binaryResourceId);
        parcel.writeStringList(this.assetIds);
        parcel.writeInt(this.appType.ordinal());
        parcel.writeInt(this.metadata.size());
        for (Map.Entry<String, String> entry : this.metadata.entrySet()) {
            parcel.writeString(entry.getKey());
            parcel.writeString(entry.getValue());
        }
        parcel.writeLong(this.createdTime);
        parcel.writeLong(this.lastUpdatedTime);
    }

    public boolean equals(Object obj) {
        if (obj == this) {
            return true;
        }
        if (obj == null || RemoteApp.class != obj.getClass()) {
            return false;
        }
        RemoteApp remoteApp = (RemoteApp) obj;
        if (this.createdTime == remoteApp.createdTime && this.lastUpdatedTime == remoteApp.lastUpdatedTime && this.appType == remoteApp.appType && this.appId.equals(remoteApp.appId) && this.binaryResourceId.equals(remoteApp.binaryResourceId) && this.assetIds.equals(remoteApp.assetIds) && this.metadata.equals(remoteApp.metadata)) {
            return true;
        }
        return false;
    }

    public int hashCode() {
        return this._hashCode;
    }

    private RemoteApp(String str, String str2, List<String> list, ApplicationType applicationType, Map<String, String> map, long j, long j2) {
        this.appId = str;
        this.binaryResourceId = str2;
        this.assetIds = Collections.unmodifiableList(list);
        this.appType = applicationType;
        this.metadata = Collections.unmodifiableMap(map);
        this.createdTime = j;
        this.lastUpdatedTime = j2;
        int hashCode = ((((((((((217 + str.hashCode()) * 31) + str2.hashCode()) * 31) + ((int) (j >> 32))) * 31) + ((int) (j & 4294967295L))) * 31) + ((int) (j2 >> 32))) * 31) + ((int) (j2 & 4294967295L));
        Iterator<String> it = list.iterator();
        while (it.hasNext()) {
            hashCode = (hashCode * 31) + it.next().hashCode();
        }
        for (Map.Entry<String, String> entry : map.entrySet()) {
            hashCode = (((hashCode * 31) + entry.getKey().hashCode()) * 31) + entry.getValue().hashCode();
        }
        this._hashCode = hashCode;
    }
}
