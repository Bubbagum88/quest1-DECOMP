package com.facebook.advancedcryptotransport.model;

import X.AnonymousClass001;
import X.AnonymousClass002;
import X.C02591Ed;
import android.os.Parcel;
import android.os.Parcelable;
import java.util.Collections;
import java.util.HashSet;
import java.util.Iterator;
import java.util.Set;

/* loaded from: classes2.dex */
public class PeerDevice implements Parcelable, PeerDeviceSpec {
    public static final Parcelable.Creator CREATOR = new Parcelable.Creator() { // from class: com.facebook.advancedcryptotransport.model.PeerDevice.1
        @Override // android.os.Parcelable.Creator
        public PeerDevice createFromParcel(Parcel parcel) {
            return new PeerDevice(parcel);
        }

        @Override // android.os.Parcelable.Creator
        public PeerDevice[] newArray(int i) {
            return new PeerDevice[i];
        }

        @Override // android.os.Parcelable.Creator
        public /* bridge */ /* synthetic */ Object createFromParcel(Parcel parcel) {
            return new PeerDevice(parcel);
        }

        @Override // android.os.Parcelable.Creator
        public /* bridge */ /* synthetic */ Object[] newArray(int i) {
            return new PeerDevice[i];
        }
    };
    public static volatile DevicePlatform PLATFORM_DEFAULT_VALUE;
    public final String mDeviceId;
    public final Set mExplicitlySetDefaultedFields;
    public final Long mFirstSeenTimestampMillis;
    public final String mInstanceId;
    public final String mIp;
    public final boolean mIsSelf;
    public final Long mLastSeenTimestampMillis;
    public final Double mLatitude;
    public final String mLocation;
    public final Double mLongitude;
    public final String mManufacturer;
    public final String mModel;
    public final DevicePlatform mPlatform;
    public final Long mRegistrationTimestampMillis;

    public final class Builder {
        public String mDeviceId;
        public Set mExplicitlySetDefaultedFields;
        public Long mFirstSeenTimestampMillis;
        public String mInstanceId;
        public String mIp;
        public boolean mIsSelf;
        public Long mLastSeenTimestampMillis;
        public Double mLatitude;
        public String mLocation;
        public Double mLongitude;
        public String mManufacturer;
        public String mModel;
        public DevicePlatform mPlatform;
        public Long mRegistrationTimestampMillis;

        private void addExplicitlySetDefaultedFields(String str) {
            if (this.mExplicitlySetDefaultedFields.contains(str)) {
                return;
            }
            HashSet hashSet = new HashSet(this.mExplicitlySetDefaultedFields);
            this.mExplicitlySetDefaultedFields = hashSet;
            hashSet.add(str);
        }

        public PeerDevice build() {
            return new PeerDevice(this);
        }

        public Builder setFirstSeenTimestampMillis(Long l) {
            this.mFirstSeenTimestampMillis = l;
            C02591Ed.A00(l, "firstSeenTimestampMillis");
            return this;
        }

        public Builder setInstanceId(String str) {
            this.mInstanceId = str;
            C02591Ed.A00(str, "instanceId");
            return this;
        }

        public Builder setLastSeenTimestampMillis(Long l) {
            this.mLastSeenTimestampMillis = l;
            C02591Ed.A00(l, "lastSeenTimestampMillis");
            return this;
        }

        public Builder setPlatform(DevicePlatform devicePlatform) {
            this.mPlatform = devicePlatform;
            C02591Ed.A00(devicePlatform, "platform");
            addExplicitlySetDefaultedFields("platform");
            return this;
        }

        public Builder setRegistrationTimestampMillis(Long l) {
            this.mRegistrationTimestampMillis = l;
            C02591Ed.A00(l, "registrationTimestampMillis");
            return this;
        }

        public Builder(PeerDeviceSpec peerDeviceSpec) {
            this.mExplicitlySetDefaultedFields = AnonymousClass002.A0w();
            if (peerDeviceSpec == null) {
                throw null;
            }
            if (!(peerDeviceSpec instanceof PeerDevice)) {
                this.mDeviceId = peerDeviceSpec.getDeviceId();
                setFirstSeenTimestampMillis(peerDeviceSpec.getFirstSeenTimestampMillis());
                setInstanceId(peerDeviceSpec.getInstanceId());
                this.mIp = peerDeviceSpec.getIp();
                this.mIsSelf = peerDeviceSpec.getIsSelf();
                setLastSeenTimestampMillis(peerDeviceSpec.getLastSeenTimestampMillis());
                this.mLatitude = peerDeviceSpec.getLatitude();
                this.mLocation = peerDeviceSpec.getLocation();
                this.mLongitude = peerDeviceSpec.getLongitude();
                this.mManufacturer = peerDeviceSpec.getManufacturer();
                this.mModel = peerDeviceSpec.getModel();
                setPlatform(peerDeviceSpec.getPlatform());
                setRegistrationTimestampMillis(peerDeviceSpec.getRegistrationTimestampMillis());
                return;
            }
            PeerDevice peerDevice = (PeerDevice) peerDeviceSpec;
            this.mDeviceId = peerDevice.mDeviceId;
            this.mFirstSeenTimestampMillis = peerDevice.mFirstSeenTimestampMillis;
            this.mInstanceId = peerDevice.mInstanceId;
            this.mIp = peerDevice.mIp;
            this.mIsSelf = peerDevice.mIsSelf;
            this.mLastSeenTimestampMillis = peerDevice.mLastSeenTimestampMillis;
            this.mLatitude = peerDevice.mLatitude;
            this.mLocation = peerDevice.mLocation;
            this.mLongitude = peerDevice.mLongitude;
            this.mManufacturer = peerDevice.mManufacturer;
            this.mModel = peerDevice.mModel;
            this.mPlatform = peerDevice.mPlatform;
            this.mRegistrationTimestampMillis = peerDevice.mRegistrationTimestampMillis;
            this.mExplicitlySetDefaultedFields = new HashSet(peerDevice.mExplicitlySetDefaultedFields);
        }

        public Builder setDeviceId(String str) {
            this.mDeviceId = str;
            return this;
        }

        public Builder setIp(String str) {
            this.mIp = str;
            return this;
        }

        public Builder setIsSelf(boolean z) {
            this.mIsSelf = z;
            return this;
        }

        public Builder setLatitude(Double d) {
            this.mLatitude = d;
            return this;
        }

        public Builder setLocation(String str) {
            this.mLocation = str;
            return this;
        }

        public Builder setLongitude(Double d) {
            this.mLongitude = d;
            return this;
        }

        public Builder setManufacturer(String str) {
            this.mManufacturer = str;
            return this;
        }

        public Builder setModel(String str) {
            this.mModel = str;
            return this;
        }

        public Builder() {
            this.mExplicitlySetDefaultedFields = AnonymousClass002.A0w();
            this.mFirstSeenTimestampMillis = 0L;
            this.mInstanceId = "";
            this.mLastSeenTimestampMillis = 0L;
            this.mRegistrationTimestampMillis = 0L;
        }
    }

    @Override // android.os.Parcelable
    public int describeContents() {
        return 0;
    }

    public boolean equals(Object obj) {
        if (this != obj) {
            if (obj instanceof PeerDevice) {
                PeerDevice peerDevice = (PeerDevice) obj;
                if (!C02591Ed.A01(this.mDeviceId, peerDevice.mDeviceId) || !C02591Ed.A01(this.mFirstSeenTimestampMillis, peerDevice.mFirstSeenTimestampMillis) || !C02591Ed.A01(this.mInstanceId, peerDevice.mInstanceId) || !C02591Ed.A01(this.mIp, peerDevice.mIp) || this.mIsSelf != peerDevice.mIsSelf || !C02591Ed.A01(this.mLastSeenTimestampMillis, peerDevice.mLastSeenTimestampMillis) || !C02591Ed.A01(this.mLatitude, peerDevice.mLatitude) || !C02591Ed.A01(this.mLocation, peerDevice.mLocation) || !C02591Ed.A01(this.mLongitude, peerDevice.mLongitude) || !C02591Ed.A01(this.mManufacturer, peerDevice.mManufacturer) || !C02591Ed.A01(this.mModel, peerDevice.mModel) || getPlatform() != peerDevice.getPlatform() || !C02591Ed.A01(this.mRegistrationTimestampMillis, peerDevice.mRegistrationTimestampMillis)) {
                }
            }
            return false;
        }
        return true;
    }

    public static Builder builderFrom(PeerDeviceSpec peerDeviceSpec) {
        return new Builder(peerDeviceSpec);
    }

    public static Builder builderFromOrNew(PeerDeviceSpec peerDeviceSpec) {
        return peerDeviceSpec != null ? new Builder(peerDeviceSpec) : new Builder();
    }

    public static Builder newBuilder() {
        return new Builder();
    }

    public static Builder newCompleteObjectBuilderForUnitTestsOnly() {
        Builder builder = new Builder();
        builder.mDeviceId = "deviceId";
        builder.setFirstSeenTimestampMillis(2L);
        builder.setInstanceId("instanceId");
        builder.mIp = "ip";
        builder.mIsSelf = true;
        builder.setLastSeenTimestampMillis(2L);
        Double valueOf = Double.valueOf(4.0d);
        builder.mLatitude = valueOf;
        builder.mLocation = "location";
        builder.mLongitude = valueOf;
        builder.mManufacturer = "manufacturer";
        builder.mModel = "model";
        builder.setPlatform(DevicePlatform.values()[0]);
        builder.setRegistrationTimestampMillis(2L);
        return builder;
    }

    @Override // com.facebook.advancedcryptotransport.model.PeerDeviceSpec
    public String getDeviceId() {
        return this.mDeviceId;
    }

    @Override // com.facebook.advancedcryptotransport.model.PeerDeviceSpec
    public Long getFirstSeenTimestampMillis() {
        return this.mFirstSeenTimestampMillis;
    }

    @Override // com.facebook.advancedcryptotransport.model.PeerDeviceSpec
    public String getInstanceId() {
        return this.mInstanceId;
    }

    @Override // com.facebook.advancedcryptotransport.model.PeerDeviceSpec
    public String getIp() {
        return this.mIp;
    }

    @Override // com.facebook.advancedcryptotransport.model.PeerDeviceSpec
    public boolean getIsSelf() {
        return this.mIsSelf;
    }

    @Override // com.facebook.advancedcryptotransport.model.PeerDeviceSpec
    public Long getLastSeenTimestampMillis() {
        return this.mLastSeenTimestampMillis;
    }

    @Override // com.facebook.advancedcryptotransport.model.PeerDeviceSpec
    public Double getLatitude() {
        return this.mLatitude;
    }

    @Override // com.facebook.advancedcryptotransport.model.PeerDeviceSpec
    public String getLocation() {
        return this.mLocation;
    }

    @Override // com.facebook.advancedcryptotransport.model.PeerDeviceSpec
    public Double getLongitude() {
        return this.mLongitude;
    }

    @Override // com.facebook.advancedcryptotransport.model.PeerDeviceSpec
    public String getManufacturer() {
        return this.mManufacturer;
    }

    @Override // com.facebook.advancedcryptotransport.model.PeerDeviceSpec
    public String getModel() {
        return this.mModel;
    }

    @Override // com.facebook.advancedcryptotransport.model.PeerDeviceSpec
    public DevicePlatform getPlatform() {
        if (this.mExplicitlySetDefaultedFields.contains("platform")) {
            return this.mPlatform;
        }
        if (PLATFORM_DEFAULT_VALUE == null) {
            synchronized (this) {
                if (PLATFORM_DEFAULT_VALUE == null) {
                    PLATFORM_DEFAULT_VALUE = DevicePlatform.UNKNOWN;
                }
            }
        }
        return PLATFORM_DEFAULT_VALUE;
    }

    @Override // com.facebook.advancedcryptotransport.model.PeerDeviceSpec
    public Long getRegistrationTimestampMillis() {
        return this.mRegistrationTimestampMillis;
    }

    public int hashCode() {
        int A06 = ((((((((((((((((((((AnonymousClass001.A06(this.mDeviceId) + 31) * 31) + AnonymousClass001.A06(this.mFirstSeenTimestampMillis)) * 31) + AnonymousClass001.A06(this.mInstanceId)) * 31) + AnonymousClass001.A06(this.mIp)) * 31) + (this.mIsSelf ? 1231 : 1237)) * 31) + AnonymousClass001.A06(this.mLastSeenTimestampMillis)) * 31) + AnonymousClass001.A06(this.mLatitude)) * 31) + AnonymousClass001.A06(this.mLocation)) * 31) + AnonymousClass001.A06(this.mLongitude)) * 31) + AnonymousClass001.A06(this.mManufacturer)) * 31) + AnonymousClass001.A06(this.mModel);
        DevicePlatform platform = getPlatform();
        return (((A06 * 31) + (platform == null ? -1 : platform.ordinal())) * 31) + AnonymousClass001.A06(this.mRegistrationTimestampMillis);
    }

    @Override // android.os.Parcelable
    public void writeToParcel(Parcel parcel, int i) {
        if (this.mDeviceId == null) {
            parcel.writeInt(0);
        } else {
            parcel.writeInt(1);
            parcel.writeString(this.mDeviceId);
        }
        parcel.writeLong(this.mFirstSeenTimestampMillis.longValue());
        parcel.writeString(this.mInstanceId);
        if (this.mIp == null) {
            parcel.writeInt(0);
        } else {
            parcel.writeInt(1);
            parcel.writeString(this.mIp);
        }
        parcel.writeInt(this.mIsSelf ? 1 : 0);
        parcel.writeLong(this.mLastSeenTimestampMillis.longValue());
        if (this.mLatitude == null) {
            parcel.writeInt(0);
        } else {
            parcel.writeInt(1);
            parcel.writeDouble(this.mLatitude.doubleValue());
        }
        if (this.mLocation == null) {
            parcel.writeInt(0);
        } else {
            parcel.writeInt(1);
            parcel.writeString(this.mLocation);
        }
        if (this.mLongitude == null) {
            parcel.writeInt(0);
        } else {
            parcel.writeInt(1);
            parcel.writeDouble(this.mLongitude.doubleValue());
        }
        if (this.mManufacturer == null) {
            parcel.writeInt(0);
        } else {
            parcel.writeInt(1);
            parcel.writeString(this.mManufacturer);
        }
        if (this.mModel == null) {
            parcel.writeInt(0);
        } else {
            parcel.writeInt(1);
            parcel.writeString(this.mModel);
        }
        if (this.mPlatform == null) {
            parcel.writeInt(0);
        } else {
            parcel.writeInt(1);
            parcel.writeInt(this.mPlatform.ordinal());
        }
        parcel.writeLong(this.mRegistrationTimestampMillis.longValue());
        parcel.writeInt(this.mExplicitlySetDefaultedFields.size());
        Iterator it = this.mExplicitlySetDefaultedFields.iterator();
        while (it.hasNext()) {
            parcel.writeString(AnonymousClass001.A0y(it));
        }
    }

    public PeerDevice(Parcel parcel) {
        getClass().getClassLoader();
        if (parcel.readInt() == 0) {
            this.mDeviceId = null;
        } else {
            this.mDeviceId = parcel.readString();
        }
        this.mFirstSeenTimestampMillis = Long.valueOf(parcel.readLong());
        this.mInstanceId = parcel.readString();
        if (parcel.readInt() == 0) {
            this.mIp = null;
        } else {
            this.mIp = parcel.readString();
        }
        this.mIsSelf = parcel.readInt() == 1;
        this.mLastSeenTimestampMillis = Long.valueOf(parcel.readLong());
        if (parcel.readInt() == 0) {
            this.mLatitude = null;
        } else {
            this.mLatitude = Double.valueOf(parcel.readDouble());
        }
        if (parcel.readInt() == 0) {
            this.mLocation = null;
        } else {
            this.mLocation = parcel.readString();
        }
        if (parcel.readInt() == 0) {
            this.mLongitude = null;
        } else {
            this.mLongitude = Double.valueOf(parcel.readDouble());
        }
        if (parcel.readInt() == 0) {
            this.mManufacturer = null;
        } else {
            this.mManufacturer = parcel.readString();
        }
        if (parcel.readInt() == 0) {
            this.mModel = null;
        } else {
            this.mModel = parcel.readString();
        }
        this.mPlatform = parcel.readInt() != 0 ? DevicePlatform.values()[parcel.readInt()] : null;
        this.mRegistrationTimestampMillis = Long.valueOf(parcel.readLong());
        HashSet A0w = AnonymousClass002.A0w();
        int readInt = parcel.readInt();
        for (int i = 0; i < readInt; i++) {
            A0w.add(parcel.readString());
        }
        this.mExplicitlySetDefaultedFields = Collections.unmodifiableSet(A0w);
    }

    public PeerDevice(Builder builder) {
        this.mDeviceId = builder.mDeviceId;
        Long l = builder.mFirstSeenTimestampMillis;
        C02591Ed.A00(l, "firstSeenTimestampMillis");
        this.mFirstSeenTimestampMillis = l;
        String str = builder.mInstanceId;
        C02591Ed.A00(str, "instanceId");
        this.mInstanceId = str;
        this.mIp = builder.mIp;
        this.mIsSelf = builder.mIsSelf;
        Long l2 = builder.mLastSeenTimestampMillis;
        C02591Ed.A00(l2, "lastSeenTimestampMillis");
        this.mLastSeenTimestampMillis = l2;
        this.mLatitude = builder.mLatitude;
        this.mLocation = builder.mLocation;
        this.mLongitude = builder.mLongitude;
        this.mManufacturer = builder.mManufacturer;
        this.mModel = builder.mModel;
        this.mPlatform = builder.mPlatform;
        Long l3 = builder.mRegistrationTimestampMillis;
        C02591Ed.A00(l3, "registrationTimestampMillis");
        this.mRegistrationTimestampMillis = l3;
        this.mExplicitlySetDefaultedFields = Collections.unmodifiableSet(builder.mExplicitlySetDefaultedFields);
    }
}
