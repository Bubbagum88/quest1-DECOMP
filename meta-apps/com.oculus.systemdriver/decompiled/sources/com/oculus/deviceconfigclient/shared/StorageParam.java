package com.oculus.deviceconfigclient.shared;

import com.facebook.annotations.DoNotRename;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStripAny;
import java.io.Serializable;
import java.util.Objects;
import javax.annotation.Nullable;

@DoNotRename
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

    public StorageParam(String name, String type, String value, @Nullable String loggingId, boolean isSessionless) {
        this.mName = name;
        this.mType = type;
        this.mValue = value;
        this.mLoggingId = loggingId;
        this.mIsSessionless = isSessionless;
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

    public boolean equals(@Nullable Object o) {
        if (this == o) {
            return true;
        }
        if (o == null || getClass() != o.getClass()) {
            return false;
        }
        StorageParam that = (StorageParam) o;
        if (this.mIsSessionless == that.mIsSessionless && this.mName.equals(that.mName) && this.mType.equals(that.mType) && this.mValue.equals(that.mValue) && Objects.equals(this.mLoggingId, that.mLoggingId)) {
            return true;
        }
        return false;
    }

    public int hashCode() {
        return Objects.hash(this.mName, this.mType, this.mValue, this.mLoggingId, Boolean.valueOf(this.mIsSessionless));
    }
}
