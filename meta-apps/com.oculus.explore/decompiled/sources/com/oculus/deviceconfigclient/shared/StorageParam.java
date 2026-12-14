package com.oculus.deviceconfigclient.shared;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStripAny;
import com.facebook.secure.trustedapp.AppIdentity$$ExternalSyntheticBackport0;
import java.io.Serializable;
import java.util.Arrays;
import javax.annotation.Nullable;

@DoNotStripAny
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class StorageParam implements Serializable {
    private static final long serialVersionUID = 1;
    private final boolean mIsSessionless;

    @Nullable
    private final String mLoggingId;
    private final String mName;
    private final String mType;
    private final String mValue;

    public StorageParam(String str, String str2, String str3, @Nullable String str4, boolean z) {
        this.mName = str;
        this.mType = str2;
        this.mValue = str3;
        this.mLoggingId = str4;
        this.mIsSessionless = z;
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

    @Nullable
    public String getLoggingId() {
        return this.mLoggingId;
    }

    public boolean isSessionless() {
        return this.mIsSessionless;
    }

    public boolean equals(@Nullable Object obj) {
        if (this == obj) {
            return true;
        }
        if (obj != null && getClass() == obj.getClass()) {
            StorageParam storageParam = (StorageParam) obj;
            if (this.mIsSessionless == storageParam.mIsSessionless && this.mName.equals(storageParam.mName) && this.mType.equals(storageParam.mType) && this.mValue.equals(storageParam.mValue) && AppIdentity$$ExternalSyntheticBackport0.m(this.mLoggingId, storageParam.mLoggingId)) {
                return true;
            }
        }
        return false;
    }

    public int hashCode() {
        return Arrays.hashCode(new Object[]{this.mName, this.mType, this.mValue, this.mLoggingId, Boolean.valueOf(this.mIsSessionless)});
    }
}
