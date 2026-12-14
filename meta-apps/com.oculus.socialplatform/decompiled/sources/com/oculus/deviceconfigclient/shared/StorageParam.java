package com.oculus.deviceconfigclient.shared;

import com.facebook.annotations.DoNotRename;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStripAny;
import java.io.Serializable;
import java.util.Arrays;
import javax.annotation.Nullable;
import kotlin.C06Y;

@DoNotRename
@DoNotStripAny
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class StorageParam implements Serializable {
    public static final long serialVersionUID = 1;
    public final boolean mIsSessionless;

    @Nullable
    public final String mLoggingId;
    public final String mName;
    public final String mType;
    public final String mValue;

    public boolean equals(@Nullable Object obj) {
        if (this != obj) {
            if (obj == null || getClass() != obj.getClass()) {
                return false;
            }
            StorageParam storageParam = (StorageParam) obj;
            if (this.mIsSessionless != storageParam.mIsSessionless || !this.mName.equals(storageParam.mName) || !this.mType.equals(storageParam.mType) || !this.mValue.equals(storageParam.mValue) || !C06Y.A00(this.mLoggingId, storageParam.mLoggingId)) {
                return false;
            }
        }
        return true;
    }

    public int hashCode() {
        return Arrays.hashCode(new Object[]{this.mName, this.mType, this.mValue, this.mLoggingId, Boolean.valueOf(this.mIsSessionless)});
    }

    public StorageParam(String str, String str2, String str3, @Nullable String str4, boolean z) {
        this.mName = str;
        this.mType = str2;
        this.mValue = str3;
        this.mLoggingId = str4;
        this.mIsSessionless = z;
    }

    @Nullable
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
