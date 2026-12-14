package com.oculus.deviceconfigclient.shared;

import java.io.Serializable;
import java.util.Arrays;

/* loaded from: classes2.dex */
public class StorageParam implements Serializable {
    public static final long serialVersionUID = 1;
    public final boolean mIsSessionless;
    public final String mLoggingId;
    public final String mName;
    public final String mType;
    public final String mValue;

    public boolean equals(Object obj) {
        if (this != obj) {
            if (obj == null || getClass() != obj.getClass()) {
                return false;
            }
            StorageParam storageParam = (StorageParam) obj;
            if (this.mIsSessionless != storageParam.mIsSessionless || !this.mName.equals(storageParam.mName) || !this.mType.equals(storageParam.mType) || !this.mValue.equals(storageParam.mValue)) {
                return false;
            }
            String str = this.mLoggingId;
            String str2 = storageParam.mLoggingId;
            if (str != str2 && (str == null || !str.equals(str2))) {
                return false;
            }
        }
        return true;
    }

    public int hashCode() {
        return Arrays.hashCode(new Object[]{this.mName, this.mType, this.mValue, this.mLoggingId, Boolean.valueOf(this.mIsSessionless)});
    }

    public StorageParam(String str, String str2, String str3, String str4, boolean z) {
        this.mName = str;
        this.mType = str2;
        this.mValue = str3;
        this.mLoggingId = str4;
        this.mIsSessionless = z;
    }

    public String getLoggingId() {
        return this.mLoggingId;
    }

    public String getName() {
        return this.mName;
    }

    public String getType() {
        return this.mType;
    }

    public String getValue() {
        return this.mValue;
    }

    public boolean isSessionless() {
        return this.mIsSessionless;
    }
}
