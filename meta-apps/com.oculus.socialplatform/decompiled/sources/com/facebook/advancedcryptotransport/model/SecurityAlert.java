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
import kotlin.C1Gd;
import kotlin.C1Ge;
import kotlin.C1m6;

/* loaded from: classes2.dex */
public class SecurityAlert implements Parcelable, SecurityAlertSpec {
    public static final Parcelable.Creator<SecurityAlert> CREATOR = new Parcelable.Creator<SecurityAlert>() { // from class: com.facebook.advancedcryptotransport.model.SecurityAlert.1
        /* JADX WARN: Can't rename method to resolve collision */
        @Override // android.os.Parcelable.Creator
        public SecurityAlert createFromParcel(Parcel parcel) {
            return new SecurityAlert(parcel);
        }

        /* JADX WARN: Can't rename method to resolve collision */
        @Override // android.os.Parcelable.Creator
        public SecurityAlert[] newArray(int i) {
            return new SecurityAlert[i];
        }

        @Override // android.os.Parcelable.Creator
        public /* bridge */ /* synthetic */ SecurityAlert createFromParcel(Parcel parcel) {
            return new SecurityAlert(parcel);
        }

        @Override // android.os.Parcelable.Creator
        public /* bridge */ /* synthetic */ SecurityAlert[] newArray(int i) {
            return new SecurityAlert[i];
        }
    };
    public static volatile DeviceChangeType DEVICE_CHANGE_TYPE_DEFAULT_VALUE;
    public static volatile DevicePlatform PLATFORM_DEFAULT_VALUE;
    public final Long mCreatedTimestampMillis;
    public final DeviceChangeType mDeviceChangeType;
    public final Integer mDeviceId;
    public final Set<String> mExplicitlySetDefaultedFields;

    @Nullable
    public final String mLocation;

    @Nullable
    public final String mModel;
    public final DevicePlatform mPlatform;

    public static final class Builder {
        public Long mCreatedTimestampMillis;
        public DeviceChangeType mDeviceChangeType;
        public Integer mDeviceId;
        public Set<String> mExplicitlySetDefaultedFields;

        @Nullable
        public String mLocation;

        @Nullable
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
            C1m6.A00(l, "createdTimestampMillis");
            return this;
        }

        public Builder setDeviceChangeType(DeviceChangeType deviceChangeType) {
            this.mDeviceChangeType = deviceChangeType;
            C1m6.A00(deviceChangeType, "deviceChangeType");
            addExplicitlySetDefaultedFields("deviceChangeType");
            return this;
        }

        public Builder setDeviceId(Integer num) {
            this.mDeviceId = num;
            C1m6.A00(num, "deviceId");
            return this;
        }

        public Builder setLocation(@Nullable String str) {
            this.mLocation = str;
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

        public Builder(SecurityAlertSpec securityAlertSpec) {
            this.mExplicitlySetDefaultedFields = AnonymousClass001.A0q();
            if (securityAlertSpec instanceof SecurityAlert) {
                SecurityAlert securityAlert = (SecurityAlert) securityAlertSpec;
                this.mCreatedTimestampMillis = securityAlert.mCreatedTimestampMillis;
                this.mDeviceChangeType = securityAlert.mDeviceChangeType;
                this.mDeviceId = securityAlert.mDeviceId;
                this.mLocation = securityAlert.mLocation;
                this.mModel = securityAlert.mModel;
                this.mPlatform = securityAlert.mPlatform;
                this.mExplicitlySetDefaultedFields = new HashSet(securityAlert.mExplicitlySetDefaultedFields);
                return;
            }
            setCreatedTimestampMillis(securityAlertSpec.getCreatedTimestampMillis());
            setDeviceChangeType(securityAlertSpec.getDeviceChangeType());
            setDeviceId(securityAlertSpec.getDeviceId());
            this.mLocation = securityAlertSpec.getLocation();
            this.mModel = securityAlertSpec.getModel();
            setPlatform(securityAlertSpec.getPlatform());
        }

        public Builder() {
            this.mExplicitlySetDefaultedFields = AnonymousClass001.A0q();
            this.mCreatedTimestampMillis = C1Gd.A0b();
            this.mDeviceId = C1Ge.A0Y();
        }
    }

    @Override // android.os.Parcelable
    public int describeContents() {
        return 0;
    }

    public boolean equals(@Nullable Object obj) {
        if (this != obj) {
            if (obj instanceof SecurityAlert) {
                SecurityAlert securityAlert = (SecurityAlert) obj;
                if (!C1m6.A01(this.mCreatedTimestampMillis, securityAlert.mCreatedTimestampMillis) || getDeviceChangeType() != securityAlert.getDeviceChangeType() || !C1m6.A01(this.mDeviceId, securityAlert.mDeviceId) || !C1m6.A01(this.mLocation, securityAlert.mLocation) || !C1m6.A01(this.mModel, securityAlert.mModel) || getPlatform() != securityAlert.getPlatform()) {
                }
            }
            return false;
        }
        return true;
    }

    public static Builder builderFrom(SecurityAlertSpec securityAlertSpec) {
        return new Builder(securityAlertSpec);
    }

    public static Builder builderFromOrNew(@Nullable SecurityAlertSpec securityAlertSpec) {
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
    @ImmutableGetter
    public Long getCreatedTimestampMillis() {
        return this.mCreatedTimestampMillis;
    }

    @Override // com.facebook.advancedcryptotransport.model.SecurityAlertSpec
    @ImmutableGetter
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
    @ImmutableGetter
    public Integer getDeviceId() {
        return this.mDeviceId;
    }

    @Override // com.facebook.advancedcryptotransport.model.SecurityAlertSpec
    @ImmutableGetter
    @Nullable
    public String getLocation() {
        return this.mLocation;
    }

    @Override // com.facebook.advancedcryptotransport.model.SecurityAlertSpec
    @ImmutableGetter
    @Nullable
    public String getModel() {
        return this.mModel;
    }

    @Override // com.facebook.advancedcryptotransport.model.SecurityAlertSpec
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

    public int hashCode() {
        int A03 = AnonymousClass001.A03(this.mCreatedTimestampMillis) + 31;
        DeviceChangeType deviceChangeType = getDeviceChangeType();
        int ordinal = (((((((A03 * 31) + (deviceChangeType == null ? -1 : deviceChangeType.ordinal())) * 31) + AnonymousClass001.A03(this.mDeviceId)) * 31) + AnonymousClass001.A03(this.mLocation)) * 31) + AnonymousClass001.A03(this.mModel);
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
        Iterator<String> it = this.mExplicitlySetDefaultedFields.iterator();
        while (it.hasNext()) {
            parcel.writeString(AnonymousClass001.A0d(it));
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
        HashSet A0q = AnonymousClass001.A0q();
        int readInt = parcel.readInt();
        for (int i = 0; i < readInt; i++) {
            A0q.add(parcel.readString());
        }
        this.mExplicitlySetDefaultedFields = Collections.unmodifiableSet(A0q);
    }

    public SecurityAlert(Builder builder) {
        Long l = builder.mCreatedTimestampMillis;
        C1m6.A00(l, "createdTimestampMillis");
        this.mCreatedTimestampMillis = l;
        this.mDeviceChangeType = builder.mDeviceChangeType;
        Integer num = builder.mDeviceId;
        C1m6.A00(num, "deviceId");
        this.mDeviceId = num;
        this.mLocation = builder.mLocation;
        this.mModel = builder.mModel;
        this.mPlatform = builder.mPlatform;
        this.mExplicitlySetDefaultedFields = Collections.unmodifiableSet(builder.mExplicitlySetDefaultedFields);
    }
}
