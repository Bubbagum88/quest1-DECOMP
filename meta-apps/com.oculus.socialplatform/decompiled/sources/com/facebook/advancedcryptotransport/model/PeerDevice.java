package com.facebook.advancedcryptotransport.model;

import android.os.Parcel;
import android.os.Parcelable;
import com.facebook.redex.annotations.ImmutableGetter;
import java.util.Collections;
import java.util.HashSet;
import java.util.Iterator;
import java.util.Set;
import javax.annotation.Nullable;
import kotlin.AnonymousClass001;
import kotlin.C1Gc;
import kotlin.C1Gd;
import kotlin.C1m6;

/* loaded from: classes2.dex */
public class PeerDevice implements Parcelable, PeerDeviceSpec {
    public static final Parcelable.Creator<PeerDevice> CREATOR = new Parcelable.Creator<PeerDevice>() { // from class: com.facebook.advancedcryptotransport.model.PeerDevice.1
        /* JADX WARN: Can't rename method to resolve collision */
        @Override // android.os.Parcelable.Creator
        public PeerDevice createFromParcel(Parcel parcel) {
            return new PeerDevice(parcel);
        }

        /* JADX WARN: Can't rename method to resolve collision */
        @Override // android.os.Parcelable.Creator
        public PeerDevice[] newArray(int i) {
            return new PeerDevice[i];
        }

        @Override // android.os.Parcelable.Creator
        public /* bridge */ /* synthetic */ PeerDevice createFromParcel(Parcel parcel) {
            return new PeerDevice(parcel);
        }

        @Override // android.os.Parcelable.Creator
        public /* bridge */ /* synthetic */ PeerDevice[] newArray(int i) {
            return new PeerDevice[i];
        }
    };
    public static volatile DevicePlatform PLATFORM_DEFAULT_VALUE;

    @Nullable
    public final String mDeviceId;
    public final Set<String> mExplicitlySetDefaultedFields;
    public final Long mFirstSeenTimestampMillis;
    public final String mInstanceId;

    @Nullable
    public final String mIp;
    public final boolean mIsSelf;
    public final Long mLastSeenTimestampMillis;

    @Nullable
    public final Double mLatitude;

    @Nullable
    public final String mLocation;

    @Nullable
    public final Double mLongitude;

    @Nullable
    public final String mManufacturer;

    @Nullable
    public final String mModel;
    public final DevicePlatform mPlatform;
    public final Long mRegistrationTimestampMillis;

    public static final class Builder {

        @Nullable
        public String mDeviceId;
        public Set<String> mExplicitlySetDefaultedFields;
        public Long mFirstSeenTimestampMillis;
        public String mInstanceId;

        @Nullable
        public String mIp;
        public boolean mIsSelf;
        public Long mLastSeenTimestampMillis;

        @Nullable
        public Double mLatitude;

        @Nullable
        public String mLocation;

        @Nullable
        public Double mLongitude;

        @Nullable
        public String mManufacturer;

        @Nullable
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

        public Builder setDeviceId(@Nullable String str) {
            this.mDeviceId = str;
            return this;
        }

        public Builder setFirstSeenTimestampMillis(Long l) {
            this.mFirstSeenTimestampMillis = l;
            C1m6.A00(l, "firstSeenTimestampMillis");
            return this;
        }

        public Builder setInstanceId(String str) {
            this.mInstanceId = str;
            C1m6.A00(str, "instanceId");
            return this;
        }

        public Builder setIp(@Nullable String str) {
            this.mIp = str;
            return this;
        }

        public Builder setIsSelf(boolean z) {
            this.mIsSelf = z;
            return this;
        }

        public Builder setLastSeenTimestampMillis(Long l) {
            this.mLastSeenTimestampMillis = l;
            C1m6.A00(l, "lastSeenTimestampMillis");
            return this;
        }

        public Builder setLatitude(@Nullable Double d) {
            this.mLatitude = d;
            return this;
        }

        public Builder setLocation(@Nullable String str) {
            this.mLocation = str;
            return this;
        }

        public Builder setLongitude(@Nullable Double d) {
            this.mLongitude = d;
            return this;
        }

        public Builder setManufacturer(@Nullable String str) {
            this.mManufacturer = str;
            return this;
        }

        public Builder setModel(@Nullable String str) {
            this.mModel = str;
            return this;
        }

        public Builder setPlatform(DevicePlatform devicePlatform) {
            this.mPlatform = devicePlatform;
            C1m6.A00(devicePlatform, "platform");
            addExplicitlySetDefaultedFields("platform");
            return this;
        }

        public Builder setRegistrationTimestampMillis(Long l) {
            this.mRegistrationTimestampMillis = l;
            C1m6.A00(l, "registrationTimestampMillis");
            return this;
        }

        public Builder(PeerDeviceSpec peerDeviceSpec) {
            this.mExplicitlySetDefaultedFields = AnonymousClass001.A0q();
            if (peerDeviceSpec instanceof PeerDevice) {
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
                return;
            }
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
        }

        public Builder() {
            this.mExplicitlySetDefaultedFields = AnonymousClass001.A0q();
            Long A0b = C1Gd.A0b();
            this.mFirstSeenTimestampMillis = A0b;
            this.mInstanceId = "";
            this.mLastSeenTimestampMillis = A0b;
            this.mRegistrationTimestampMillis = A0b;
        }
    }

    @Override // android.os.Parcelable
    public int describeContents() {
        return 0;
    }

    public boolean equals(@Nullable Object obj) {
        if (this != obj) {
            if (obj instanceof PeerDevice) {
                PeerDevice peerDevice = (PeerDevice) obj;
                if (!C1m6.A01(this.mDeviceId, peerDevice.mDeviceId) || !C1m6.A01(this.mFirstSeenTimestampMillis, peerDevice.mFirstSeenTimestampMillis) || !C1m6.A01(this.mInstanceId, peerDevice.mInstanceId) || !C1m6.A01(this.mIp, peerDevice.mIp) || this.mIsSelf != peerDevice.mIsSelf || !C1m6.A01(this.mLastSeenTimestampMillis, peerDevice.mLastSeenTimestampMillis) || !C1m6.A01(this.mLatitude, peerDevice.mLatitude) || !C1m6.A01(this.mLocation, peerDevice.mLocation) || !C1m6.A01(this.mLongitude, peerDevice.mLongitude) || !C1m6.A01(this.mManufacturer, peerDevice.mManufacturer) || !C1m6.A01(this.mModel, peerDevice.mModel) || getPlatform() != peerDevice.getPlatform() || !C1m6.A01(this.mRegistrationTimestampMillis, peerDevice.mRegistrationTimestampMillis)) {
                }
            }
            return false;
        }
        return true;
    }

    public static Builder builderFrom(PeerDeviceSpec peerDeviceSpec) {
        return new Builder(peerDeviceSpec);
    }

    public static Builder builderFromOrNew(@Nullable PeerDeviceSpec peerDeviceSpec) {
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
    @ImmutableGetter
    @Nullable
    public String getDeviceId() {
        return this.mDeviceId;
    }

    @Override // com.facebook.advancedcryptotransport.model.PeerDeviceSpec
    @ImmutableGetter
    public Long getFirstSeenTimestampMillis() {
        return this.mFirstSeenTimestampMillis;
    }

    @Override // com.facebook.advancedcryptotransport.model.PeerDeviceSpec
    @ImmutableGetter
    public String getInstanceId() {
        return this.mInstanceId;
    }

    @Override // com.facebook.advancedcryptotransport.model.PeerDeviceSpec
    @ImmutableGetter
    @Nullable
    public String getIp() {
        return this.mIp;
    }

    @Override // com.facebook.advancedcryptotransport.model.PeerDeviceSpec
    @ImmutableGetter
    public boolean getIsSelf() {
        return this.mIsSelf;
    }

    @Override // com.facebook.advancedcryptotransport.model.PeerDeviceSpec
    @ImmutableGetter
    public Long getLastSeenTimestampMillis() {
        return this.mLastSeenTimestampMillis;
    }

    @Override // com.facebook.advancedcryptotransport.model.PeerDeviceSpec
    @ImmutableGetter
    @Nullable
    public Double getLatitude() {
        return this.mLatitude;
    }

    @Override // com.facebook.advancedcryptotransport.model.PeerDeviceSpec
    @ImmutableGetter
    @Nullable
    public String getLocation() {
        return this.mLocation;
    }

    @Override // com.facebook.advancedcryptotransport.model.PeerDeviceSpec
    @ImmutableGetter
    @Nullable
    public Double getLongitude() {
        return this.mLongitude;
    }

    @Override // com.facebook.advancedcryptotransport.model.PeerDeviceSpec
    @ImmutableGetter
    @Nullable
    public String getManufacturer() {
        return this.mManufacturer;
    }

    @Override // com.facebook.advancedcryptotransport.model.PeerDeviceSpec
    @ImmutableGetter
    @Nullable
    public String getModel() {
        return this.mModel;
    }

    @Override // com.facebook.advancedcryptotransport.model.PeerDeviceSpec
    @ImmutableGetter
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
    @ImmutableGetter
    public Long getRegistrationTimestampMillis() {
        return this.mRegistrationTimestampMillis;
    }

    public int hashCode() {
        int A03 = ((((((((((((((((((((AnonymousClass001.A03(this.mDeviceId) + 31) * 31) + AnonymousClass001.A03(this.mFirstSeenTimestampMillis)) * 31) + AnonymousClass001.A03(this.mInstanceId)) * 31) + AnonymousClass001.A03(this.mIp)) * 31) + (this.mIsSelf ? 1231 : 1237)) * 31) + AnonymousClass001.A03(this.mLastSeenTimestampMillis)) * 31) + AnonymousClass001.A03(this.mLatitude)) * 31) + AnonymousClass001.A03(this.mLocation)) * 31) + AnonymousClass001.A03(this.mLongitude)) * 31) + AnonymousClass001.A03(this.mManufacturer)) * 31) + AnonymousClass001.A03(this.mModel);
        DevicePlatform platform = getPlatform();
        return (((A03 * 31) + (platform == null ? -1 : platform.ordinal())) * 31) + AnonymousClass001.A03(this.mRegistrationTimestampMillis);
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
        Iterator<String> it = this.mExplicitlySetDefaultedFields.iterator();
        while (it.hasNext()) {
            parcel.writeString(AnonymousClass001.A0d(it));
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
        this.mIsSelf = C1Gc.A1W(parcel.readInt());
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
        HashSet A0q = AnonymousClass001.A0q();
        int readInt = parcel.readInt();
        for (int i = 0; i < readInt; i++) {
            A0q.add(parcel.readString());
        }
        this.mExplicitlySetDefaultedFields = Collections.unmodifiableSet(A0q);
    }

    public PeerDevice(Builder builder) {
        this.mDeviceId = builder.mDeviceId;
        Long l = builder.mFirstSeenTimestampMillis;
        C1m6.A00(l, "firstSeenTimestampMillis");
        this.mFirstSeenTimestampMillis = l;
        String str = builder.mInstanceId;
        C1m6.A00(str, "instanceId");
        this.mInstanceId = str;
        this.mIp = builder.mIp;
        this.mIsSelf = builder.mIsSelf;
        Long l2 = builder.mLastSeenTimestampMillis;
        C1m6.A00(l2, "lastSeenTimestampMillis");
        this.mLastSeenTimestampMillis = l2;
        this.mLatitude = builder.mLatitude;
        this.mLocation = builder.mLocation;
        this.mLongitude = builder.mLongitude;
        this.mManufacturer = builder.mManufacturer;
        this.mModel = builder.mModel;
        this.mPlatform = builder.mPlatform;
        Long l3 = builder.mRegistrationTimestampMillis;
        C1m6.A00(l3, "registrationTimestampMillis");
        this.mRegistrationTimestampMillis = l3;
        this.mExplicitlySetDefaultedFields = Collections.unmodifiableSet(builder.mExplicitlySetDefaultedFields);
    }
}
