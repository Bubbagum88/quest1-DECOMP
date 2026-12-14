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
public class SecurityAlert implements Parcelable, SecurityAlertSpec {
    public static final Parcelable.Creator CREATOR = new Parcelable.Creator() { // from class: com.facebook.advancedcryptotransport.model.SecurityAlert.1
        @Override // android.os.Parcelable.Creator
        public SecurityAlert createFromParcel(Parcel parcel) {
            return new SecurityAlert(parcel);
        }

        @Override // android.os.Parcelable.Creator
        public SecurityAlert[] newArray(int i) {
            return new SecurityAlert[i];
        }

        @Override // android.os.Parcelable.Creator
        public /* bridge */ /* synthetic */ Object createFromParcel(Parcel parcel) {
            return new SecurityAlert(parcel);
        }

        @Override // android.os.Parcelable.Creator
        public /* bridge */ /* synthetic */ Object[] newArray(int i) {
            return new SecurityAlert[i];
        }
    };
    public static volatile DeviceChangeType DEVICE_CHANGE_TYPE_DEFAULT_VALUE;
    public static volatile DevicePlatform PLATFORM_DEFAULT_VALUE;
    public final Long mCreatedTimestampMillis;
    public final DeviceChangeType mDeviceChangeType;
    public final Integer mDeviceId;
    public final Set mExplicitlySetDefaultedFields;
    public final String mLocation;
    public final String mModel;
    public final DevicePlatform mPlatform;

    public final class Builder {
        public Long mCreatedTimestampMillis;
        public DeviceChangeType mDeviceChangeType;
        public Integer mDeviceId;
        public Set mExplicitlySetDefaultedFields;
        public String mLocation;
        public String mModel;
        public DevicePlatform mPlatform;

        private void addExplicitlySetDefaultedFields(String str) {
            if (this.mExplicitlySetDefaultedFields.contains(str)) {
                return;
            }
            HashSet hashSet = new HashSet(this.mExplicitlySetDefaultedFields);
            this.mExplicitlySetDefaultedFields = hashSet;
            hashSet.add(str);
        }

        public SecurityAlert build() {
            return new SecurityAlert(this);
        }

        public Builder setCreatedTimestampMillis(Long l) {
            this.mCreatedTimestampMillis = l;
            C02591Ed.A00(l, "createdTimestampMillis");
            return this;
        }

        public Builder setDeviceChangeType(DeviceChangeType deviceChangeType) {
            this.mDeviceChangeType = deviceChangeType;
            C02591Ed.A00(deviceChangeType, "deviceChangeType");
            addExplicitlySetDefaultedFields("deviceChangeType");
            return this;
        }

        public Builder setDeviceId(Integer num) {
            this.mDeviceId = num;
            C02591Ed.A00(num, "deviceId");
            return this;
        }

        public Builder setPlatform(DevicePlatform devicePlatform) {
            this.mPlatform = devicePlatform;
            C02591Ed.A00(devicePlatform, "platform");
            addExplicitlySetDefaultedFields("platform");
            return this;
        }

        public Builder(SecurityAlertSpec securityAlertSpec) {
            this.mExplicitlySetDefaultedFields = AnonymousClass002.A0w();
            if (securityAlertSpec == null) {
                throw null;
            }
            if (!(securityAlertSpec instanceof SecurityAlert)) {
                setCreatedTimestampMillis(securityAlertSpec.getCreatedTimestampMillis());
                setDeviceChangeType(securityAlertSpec.getDeviceChangeType());
                setDeviceId(securityAlertSpec.getDeviceId());
                this.mLocation = securityAlertSpec.getLocation();
                this.mModel = securityAlertSpec.getModel();
                setPlatform(securityAlertSpec.getPlatform());
                return;
            }
            SecurityAlert securityAlert = (SecurityAlert) securityAlertSpec;
            this.mCreatedTimestampMillis = securityAlert.mCreatedTimestampMillis;
            this.mDeviceChangeType = securityAlert.mDeviceChangeType;
            this.mDeviceId = securityAlert.mDeviceId;
            this.mLocation = securityAlert.mLocation;
            this.mModel = securityAlert.mModel;
            this.mPlatform = securityAlert.mPlatform;
            this.mExplicitlySetDefaultedFields = new HashSet(securityAlert.mExplicitlySetDefaultedFields);
        }

        public Builder setLocation(String str) {
            this.mLocation = str;
            return this;
        }

        public Builder setModel(String str) {
            this.mModel = str;
            return this;
        }

        public Builder() {
            this.mExplicitlySetDefaultedFields = AnonymousClass002.A0w();
            this.mCreatedTimestampMillis = 0L;
            this.mDeviceId = 0;
        }
    }

    @Override // android.os.Parcelable
    public int describeContents() {
        return 0;
    }

    public boolean equals(Object obj) {
        if (this != obj) {
            if (obj instanceof SecurityAlert) {
                SecurityAlert securityAlert = (SecurityAlert) obj;
                if (!C02591Ed.A01(this.mCreatedTimestampMillis, securityAlert.mCreatedTimestampMillis) || getDeviceChangeType() != securityAlert.getDeviceChangeType() || !C02591Ed.A01(this.mDeviceId, securityAlert.mDeviceId) || !C02591Ed.A01(this.mLocation, securityAlert.mLocation) || !C02591Ed.A01(this.mModel, securityAlert.mModel) || getPlatform() != securityAlert.getPlatform()) {
                }
            }
            return false;
        }
        return true;
    }

    public static Builder builderFrom(SecurityAlertSpec securityAlertSpec) {
        return new Builder(securityAlertSpec);
    }

    public static Builder builderFromOrNew(SecurityAlertSpec securityAlertSpec) {
        return securityAlertSpec != null ? new Builder(securityAlertSpec) : new Builder();
    }

    public static Builder newBuilder() {
        return new Builder();
    }

    public static Builder newCompleteObjectBuilderForUnitTestsOnly() {
        Builder builder = new Builder();
        builder.setCreatedTimestampMillis(2L);
        builder.setDeviceChangeType(DeviceChangeType.values()[0]);
        builder.setDeviceId(1);
        builder.mLocation = "location";
        builder.mModel = "model";
        builder.setPlatform(DevicePlatform.values()[0]);
        return builder;
    }

    @Override // com.facebook.advancedcryptotransport.model.SecurityAlertSpec
    public Long getCreatedTimestampMillis() {
        return this.mCreatedTimestampMillis;
    }

    @Override // com.facebook.advancedcryptotransport.model.SecurityAlertSpec
    public DeviceChangeType getDeviceChangeType() {
        if (this.mExplicitlySetDefaultedFields.contains("deviceChangeType")) {
            return this.mDeviceChangeType;
        }
        if (DEVICE_CHANGE_TYPE_DEFAULT_VALUE == null) {
            synchronized (this) {
                if (DEVICE_CHANGE_TYPE_DEFAULT_VALUE == null) {
                    DEVICE_CHANGE_TYPE_DEFAULT_VALUE = DeviceChangeType.UNKNOWN;
                }
            }
        }
        return DEVICE_CHANGE_TYPE_DEFAULT_VALUE;
    }

    @Override // com.facebook.advancedcryptotransport.model.SecurityAlertSpec
    public Integer getDeviceId() {
        return this.mDeviceId;
    }

    @Override // com.facebook.advancedcryptotransport.model.SecurityAlertSpec
    public String getLocation() {
        return this.mLocation;
    }

    @Override // com.facebook.advancedcryptotransport.model.SecurityAlertSpec
    public String getModel() {
        return this.mModel;
    }

    @Override // com.facebook.advancedcryptotransport.model.SecurityAlertSpec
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

    public int hashCode() {
        int A06 = AnonymousClass001.A06(this.mCreatedTimestampMillis) + 31;
        DeviceChangeType deviceChangeType = getDeviceChangeType();
        int ordinal = (((((((A06 * 31) + (deviceChangeType == null ? -1 : deviceChangeType.ordinal())) * 31) + AnonymousClass001.A06(this.mDeviceId)) * 31) + AnonymousClass001.A06(this.mLocation)) * 31) + AnonymousClass001.A06(this.mModel);
        DevicePlatform platform = getPlatform();
        return (ordinal * 31) + (platform != null ? platform.ordinal() : -1);
    }

    @Override // android.os.Parcelable
    public void writeToParcel(Parcel parcel, int i) {
        parcel.writeLong(this.mCreatedTimestampMillis.longValue());
        if (this.mDeviceChangeType == null) {
            parcel.writeInt(0);
        } else {
            parcel.writeInt(1);
            parcel.writeInt(this.mDeviceChangeType.ordinal());
        }
        parcel.writeInt(this.mDeviceId.intValue());
        if (this.mLocation == null) {
            parcel.writeInt(0);
        } else {
            parcel.writeInt(1);
            parcel.writeString(this.mLocation);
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
        parcel.writeInt(this.mExplicitlySetDefaultedFields.size());
        Iterator it = this.mExplicitlySetDefaultedFields.iterator();
        while (it.hasNext()) {
            parcel.writeString(AnonymousClass001.A0y(it));
        }
    }

    public SecurityAlert(Parcel parcel) {
        getClass().getClassLoader();
        this.mCreatedTimestampMillis = Long.valueOf(parcel.readLong());
        if (parcel.readInt() == 0) {
            this.mDeviceChangeType = null;
        } else {
            this.mDeviceChangeType = DeviceChangeType.values()[parcel.readInt()];
        }
        this.mDeviceId = Integer.valueOf(parcel.readInt());
        if (parcel.readInt() == 0) {
            this.mLocation = null;
        } else {
            this.mLocation = parcel.readString();
        }
        if (parcel.readInt() == 0) {
            this.mModel = null;
        } else {
            this.mModel = parcel.readString();
        }
        this.mPlatform = parcel.readInt() != 0 ? DevicePlatform.values()[parcel.readInt()] : null;
        HashSet A0w = AnonymousClass002.A0w();
        int readInt = parcel.readInt();
        for (int i = 0; i < readInt; i++) {
            A0w.add(parcel.readString());
        }
        this.mExplicitlySetDefaultedFields = Collections.unmodifiableSet(A0w);
    }

    public SecurityAlert(Builder builder) {
        Long l = builder.mCreatedTimestampMillis;
        C02591Ed.A00(l, "createdTimestampMillis");
        this.mCreatedTimestampMillis = l;
        this.mDeviceChangeType = builder.mDeviceChangeType;
        Integer num = builder.mDeviceId;
        C02591Ed.A00(num, "deviceId");
        this.mDeviceId = num;
        this.mLocation = builder.mLocation;
        this.mModel = builder.mModel;
        this.mPlatform = builder.mPlatform;
        this.mExplicitlySetDefaultedFields = Collections.unmodifiableSet(builder.mExplicitlySetDefaultedFields);
    }
}
