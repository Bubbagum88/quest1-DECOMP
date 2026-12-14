package com.facebook.mobileconfigservice.client_base;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.mobileconfig.factory.MobileConfigValueSource;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class ValueInfo {
    private boolean mIsSessionless;

    @Nullable
    private String mLoggingId;
    private String mQueryString;
    private MobileConfigValueSource mSource;
    private int mType;

    @Nullable
    private Object mValue;

    public ValueInfo(int i, boolean z, @Nullable Object obj, @Nullable String str, String str2) {
        this(i, z, obj, str, str2, MobileConfigValueSource.UNKNOWN);
    }

    public ValueInfo(int i, boolean z, @Nullable Object obj, @Nullable String str, String str2, MobileConfigValueSource mobileConfigValueSource) {
        this.mType = i;
        this.mIsSessionless = z;
        this.mValue = obj;
        this.mLoggingId = str;
        this.mQueryString = str2;
        this.mSource = mobileConfigValueSource;
    }

    public final int getType() {
        return this.mType;
    }

    public final boolean getIsSessionless() {
        return this.mIsSessionless;
    }

    @Nullable
    public final Object getValue() {
        return this.mValue;
    }

    @Nullable
    public final String getLoggingId() {
        return this.mLoggingId;
    }

    public final String getQueryString() {
        return this.mQueryString;
    }

    public final MobileConfigValueSource getSource() {
        return this.mSource;
    }
}
