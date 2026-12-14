package com.oculus.os.yadi;

import android.net.Uri;
import android.os.Parcel;
import android.os.Parcelable;
import java.nio.ByteBuffer;
import java.util.Arrays;
import java.util.Collections;
import java.util.HashMap;
import java.util.Map;

/* loaded from: classes.dex */
public final class RemoteResource implements Parcelable {
    public static final Parcelable.Creator<RemoteResource> CREATOR = new Creator(null);
    private final byte[] _digest;
    private final int _hashCode;
    public final HashType algorithm;
    public final String appId;
    public final long createdTime;
    public final ByteBuffer digest;
    public final Uri downloadUri;
    public final Uri filename;
    public final Map<String, String> headers;
    public final long lastUpdatedTime;
    public final ServerType protocol;
    public final String resourceId;

    public enum ServerType {
        HTTP
    }

    /* synthetic */ RemoteResource(String str, String str2, HashType hashType, byte[] bArr, Uri uri, Uri uri2, ServerType serverType, Map map, long j, long j2, AnonymousClass1 anonymousClass1) {
        this(str, str2, hashType, bArr, uri, uri2, serverType, map, j, j2);
    }

    /* renamed from: com.oculus.os.yadi.RemoteResource$1, reason: invalid class name */
    static /* synthetic */ class AnonymousClass1 {
        static final /* synthetic */ int[] $SwitchMap$com$oculus$os$yadi$RemoteResource$HashType = new int[HashType.values().length];

        static {
            try {
                $SwitchMap$com$oculus$os$yadi$RemoteResource$HashType[HashType.NONE.ordinal()] = 1;
            } catch (NoSuchFieldError e) {
            }
            try {
                $SwitchMap$com$oculus$os$yadi$RemoteResource$HashType[HashType.SHA256.ordinal()] = 2;
            } catch (NoSuchFieldError e2) {
            }
        }
    }

    public enum HashType {
        NONE,
        SHA256;

        static int expectedSize(HashType hashType) {
            int i = AnonymousClass1.$SwitchMap$com$oculus$os$yadi$RemoteResource$HashType[hashType.ordinal()];
            return (i == 1 || i != 2) ? 0 : 32;
        }
    }

    public static class Builder {
        private HashType _algorithm;
        private String _appId;
        private long _createdTime;
        private byte[] _digest;
        private Uri _downloadUri;
        private Uri _filename;
        private final Map<String, String> _headers = new HashMap();
        private long _lastUpdatedTime;
        private ServerType _protocol;
        private final String _resourceId;

        public static Builder forResourceId(String str) {
            return new Builder(str);
        }

        public Builder forApp(RemoteApp remoteApp) {
            this._appId = remoteApp.appId;
            return this;
        }

        public Builder forAppId(String str) {
            this._appId = str;
            return this;
        }

        public Builder savedAs(Uri uri) {
            this._filename = uri;
            return this;
        }

        public Builder expectingUnknownContent() {
            this._algorithm = HashType.NONE;
            this._digest = null;
            return this;
        }

        public Builder expectingContent(HashType hashType, byte[] bArr) {
            if (bArr.length != HashType.expectedSize(hashType)) {
                throw new IllegalArgumentException("Invalid digest length");
            }
            this._algorithm = hashType;
            this._digest = Arrays.copyOf(bArr, bArr.length);
            return this;
        }

        public Builder expectingContent(HashType hashType, String str) {
            if (str.length() != HashType.expectedSize(hashType) * 2) {
                throw new IllegalArgumentException("Invalid digest length");
            }
            this._algorithm = hashType;
            this._digest = new byte[str.length() / 2];
            for (int i = 0; i < this._digest.length; i++) {
                int i2 = i * 2;
                int digit = Character.digit(str.charAt(i2), 16);
                int digit2 = Character.digit(str.charAt(i2 + 1), 16);
                if (digit < 0 || digit2 < 0) {
                    throw new IllegalArgumentException("Invalid character in digest");
                }
                this._digest[i] = (byte) (digit2 | (digit << 4));
            }
            return this;
        }

        public Builder downloadedFrom(Uri uri) {
            this._downloadUri = uri;
            return this;
        }

        public Builder usingProtocol(ServerType serverType) {
            this._protocol = serverType;
            return this;
        }

        public Builder withHeader(String str, String str2) {
            this._headers.put(str, str2);
            return this;
        }

        public Builder withHeaders(Map<String, String> map) {
            this._headers.putAll(map);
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

        public RemoteResource build() {
            if (this._appId == null) {
                throw new NullPointerException("appId");
            }
            HashType hashType = this._algorithm;
            if (hashType == null) {
                throw new NullPointerException("algorithm");
            }
            if (hashType != HashType.NONE && this._digest == null) {
                throw new NullPointerException("digest");
            }
            Uri uri = this._downloadUri;
            if (uri == null) {
                throw new NullPointerException("downloadUri");
            }
            Uri uri2 = this._filename;
            if (uri2 == null) {
                throw new NullPointerException("filename");
            }
            ServerType serverType = this._protocol;
            if (serverType == null) {
                throw new NullPointerException("protocol");
            }
            long j = this._createdTime;
            if (j <= 0) {
                throw new IllegalArgumentException("createdTime");
            }
            long j2 = this._lastUpdatedTime;
            if (j2 <= 0) {
                throw new IllegalArgumentException("lastUpdatedTime");
            }
            return new RemoteResource(this._resourceId, this._appId, this._algorithm, this._digest, uri2, uri, serverType, this._headers, j, j2, null);
        }

        private Builder(String str) {
            if (str == null) {
                throw new NullPointerException("resourceId");
            }
            this._resourceId = str;
        }
    }

    private static class Creator implements Parcelable.Creator<RemoteResource> {
        private Creator() {
        }

        /* synthetic */ Creator(AnonymousClass1 anonymousClass1) {
            this();
        }

        /* JADX WARN: Can't rename method to resolve collision */
        @Override // android.os.Parcelable.Creator
        public RemoteResource[] newArray(int i) {
            return new RemoteResource[i];
        }

        /* JADX WARN: Can't rename method to resolve collision */
        @Override // android.os.Parcelable.Creator
        public RemoteResource createFromParcel(Parcel parcel) {
            byte[] bArr;
            String readString = parcel.readString();
            String readString2 = parcel.readString();
            HashType hashType = HashType.values()[parcel.readInt()];
            if (hashType == HashType.NONE) {
                bArr = null;
            } else {
                byte[] bArr2 = new byte[HashType.expectedSize(hashType)];
                parcel.readByteArray(bArr2);
                bArr = bArr2;
            }
            Uri parse = Uri.parse(parcel.readString());
            Uri parse2 = Uri.parse(parcel.readString());
            ServerType serverType = ServerType.values()[parcel.readInt()];
            int readInt = parcel.readInt();
            HashMap hashMap = new HashMap(readInt);
            for (int i = 0; i < readInt; i++) {
                hashMap.put(parcel.readString(), parcel.readString());
            }
            return new RemoteResource(readString, readString2, hashType, bArr, parse, parse2, serverType, hashMap, parcel.readLong(), parcel.readLong(), null);
        }
    }

    @Override // android.os.Parcelable
    public int describeContents() {
        return 0;
    }

    @Override // android.os.Parcelable
    public void writeToParcel(Parcel parcel, int i) {
        parcel.writeString(this.resourceId);
        parcel.writeString(this.appId);
        parcel.writeInt(this.algorithm.ordinal());
        if (this.algorithm != HashType.NONE) {
            parcel.writeByteArray(this._digest);
        }
        parcel.writeString(this.filename.toString());
        parcel.writeString(this.downloadUri.toString());
        parcel.writeInt(this.protocol.ordinal());
        parcel.writeInt(this.headers.size());
        for (Map.Entry<String, String> entry : this.headers.entrySet()) {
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
        if (obj == null || RemoteResource.class != obj.getClass()) {
            return false;
        }
        RemoteResource remoteResource = (RemoteResource) obj;
        if (this.createdTime == remoteResource.createdTime && this.lastUpdatedTime == remoteResource.lastUpdatedTime && this.protocol == remoteResource.protocol && this.algorithm == remoteResource.algorithm && this.resourceId.equals(remoteResource.resourceId) && this.appId.equals(remoteResource.appId) && this.filename.equals(remoteResource.filename) && this.downloadUri.equals(remoteResource.downloadUri) && Arrays.equals(this._digest, remoteResource._digest) && this.headers.equals(remoteResource.headers)) {
            return true;
        }
        return false;
    }

    public int hashCode() {
        return this._hashCode;
    }

    private RemoteResource(String str, String str2, HashType hashType, byte[] bArr, Uri uri, Uri uri2, ServerType serverType, Map<String, String> map, long j, long j2) {
        this.resourceId = str;
        this.appId = str2;
        this.algorithm = hashType;
        this.filename = uri;
        this.downloadUri = uri2;
        this.protocol = serverType;
        this.headers = Collections.unmodifiableMap(map);
        this.createdTime = j;
        this.lastUpdatedTime = j2;
        this._digest = bArr;
        this.digest = hashType != HashType.NONE ? ByteBuffer.wrap(bArr).asReadOnlyBuffer() : null;
        int hashCode = ((217 + str.hashCode()) * 31) + str2.hashCode();
        byte[] bArr2 = this._digest;
        this._hashCode = ((((((((((((((((((bArr2 != null ? (hashCode * 31) + Arrays.hashCode(bArr2) : hashCode) * 31) + uri.hashCode()) * 31) + uri2.hashCode()) * 31) + serverType.hashCode()) * 31) + map.hashCode()) * 31) + hashType.hashCode()) * 31) + ((int) (j >> 32))) * 31) + ((int) (j & 4294967295L))) * 31) + ((int) (j2 >> 32))) * 31) + ((int) (j2 & 4294967295L));
    }
}
