package com.oculus.deviceconfigclient.shared;

import X.AnonymousClass001;
import X.AnonymousClass002;
import X.AnonymousClass003;
import X.C12060fs;
import X.C1XJ;
import com.facebook.mobileconfig.factory.MobileConfigValueSource;
import java.io.Serializable;
import java.util.Arrays;

/* loaded from: classes.dex */
public final class StorageParam implements Serializable {
    public static final C1XJ Companion = new C1XJ();
    public static final long DEFAULT_SERVER_EVAL_TIMESTAMP = 0;
    public static final long serialVersionUID = 1;
    public final boolean mIsSessionless;
    public final String mLoggingId;
    public final MobileConfigValueSource mMobileConfigValueSource;
    public final String mName;
    public final long mServerEvalTimestamp;
    public final String mType;
    public final String mValue;
    public final ValuePropagationMechanism mValuePropagationMechanism;

    public StorageParam(String str, String str2, String str3, String str4, boolean z, long j, MobileConfigValueSource mobileConfigValueSource, ValuePropagationMechanism valuePropagationMechanism) {
        C12060fs.A0P(str, 0);
        C12060fs.A0P(str2, 1);
        C12060fs.A0P(str3, 2);
        C12060fs.A0P(mobileConfigValueSource, 6);
        this.mName = str;
        this.mType = str2;
        this.mValue = str3;
        this.mLoggingId = str4;
        this.mIsSessionless = z;
        this.mServerEvalTimestamp = j;
        this.mMobileConfigValueSource = mobileConfigValueSource;
        this.mValuePropagationMechanism = valuePropagationMechanism;
    }

    public boolean equals(Object obj) {
        if (this != obj) {
            if (obj != null && AnonymousClass003.A1I(this, obj)) {
                StorageParam storageParam = (StorageParam) obj;
                if (this.mIsSessionless != storageParam.mIsSessionless || !C12060fs.areEqual(this.mName, storageParam.mName) || !C12060fs.areEqual(this.mType, storageParam.mType) || !C12060fs.areEqual(this.mValue, storageParam.mValue) || !C12060fs.areEqual(this.mLoggingId, storageParam.mLoggingId) || this.mServerEvalTimestamp != storageParam.mServerEvalTimestamp || this.mMobileConfigValueSource != storageParam.mMobileConfigValueSource || this.mValuePropagationMechanism != storageParam.mValuePropagationMechanism) {
                }
            }
            return false;
        }
        return true;
    }

    public final String getLoggingId() {
        return this.mLoggingId;
    }

    public final String getLoggingIdProperty() {
        return this.mLoggingId;
    }

    public final MobileConfigValueSource getMobileConfigValueSource() {
        MobileConfigValueSource mobileConfigValueSource = this.mMobileConfigValueSource;
        return mobileConfigValueSource == null ? MobileConfigValueSource.UNKNOWN : mobileConfigValueSource;
    }

    public final MobileConfigValueSource getMobileConfigValueSourceProperty() {
        MobileConfigValueSource mobileConfigValueSource = this.mMobileConfigValueSource;
        return mobileConfigValueSource == null ? MobileConfigValueSource.UNKNOWN : mobileConfigValueSource;
    }

    public final String getName() {
        return this.mName;
    }

    public final String getNameProperty() {
        return this.mName;
    }

    public final long getServerEvalTimestamp() {
        return this.mServerEvalTimestamp;
    }

    public final long getServerEvalTimestampProperty() {
        return this.mServerEvalTimestamp;
    }

    public final String getType() {
        return this.mType;
    }

    public final String getTypeProperty() {
        return this.mType;
    }

    public final String getValue() {
        return this.mValue;
    }

    public final ValuePropagationMechanism getValuePropagationMechanism() {
        ValuePropagationMechanism valuePropagationMechanism = this.mValuePropagationMechanism;
        return valuePropagationMechanism == null ? ValuePropagationMechanism.UNKNOWN : valuePropagationMechanism;
    }

    public final ValuePropagationMechanism getValuePropagationMechanismProperty() {
        ValuePropagationMechanism valuePropagationMechanism = this.mValuePropagationMechanism;
        return valuePropagationMechanism == null ? ValuePropagationMechanism.UNKNOWN : valuePropagationMechanism;
    }

    public final String getValueProperty() {
        return this.mValue;
    }

    public int hashCode() {
        return Arrays.hashCode(new Object[]{this.mName, this.mType, this.mValue, this.mLoggingId, Boolean.valueOf(this.mIsSessionless), Long.valueOf(this.mServerEvalTimestamp), this.mMobileConfigValueSource, this.mValuePropagationMechanism});
    }

    public final boolean isSessionless() {
        return this.mIsSessionless;
    }

    public final boolean isSessionlessProperty() {
        return this.mIsSessionless;
    }

    public String toString() {
        String str = this.mName;
        String str2 = this.mType;
        String str3 = this.mValue;
        String str4 = this.mLoggingId;
        boolean z = this.mIsSessionless;
        long j = this.mServerEvalTimestamp;
        MobileConfigValueSource mobileConfigValueSource = this.mMobileConfigValueSource;
        ValuePropagationMechanism valuePropagationMechanism = this.mValuePropagationMechanism;
        StringBuilder sbA0r = AnonymousClass001.A0r("StorageParam{mName='", str);
        sbA0r.append("', mType='");
        sbA0r.append(str2);
        sbA0r.append("', mValue='");
        sbA0r.append(str3);
        sbA0r.append("', mLoggingId='");
        sbA0r.append(str4);
        sbA0r.append("', mIsSessionless=");
        sbA0r.append(z);
        sbA0r.append(", mServerEvalTimestamp=");
        sbA0r.append(j);
        sbA0r.append(", mMobileConfigValueSource=");
        sbA0r.append(mobileConfigValueSource);
        sbA0r.append(", mValuePropagationMechanism=");
        sbA0r.append(valuePropagationMechanism);
        return AnonymousClass002.A0t(sbA0r);
    }

    public StorageParam(String str, String str2, String str3, long j, MobileConfigValueSource mobileConfigValueSource, ValuePropagationMechanism valuePropagationMechanism) {
        C12060fs.A0P(str, 0);
        C12060fs.A0P(str2, 1);
        C12060fs.A0P(mobileConfigValueSource, 4);
        C12060fs.A0P(valuePropagationMechanism, 5);
        this.mName = str;
        this.mValue = str2;
        this.mLoggingId = str3;
        this.mServerEvalTimestamp = j;
        this.mMobileConfigValueSource = mobileConfigValueSource;
        this.mType = "";
        this.mIsSessionless = false;
        this.mValuePropagationMechanism = valuePropagationMechanism;
    }
}
