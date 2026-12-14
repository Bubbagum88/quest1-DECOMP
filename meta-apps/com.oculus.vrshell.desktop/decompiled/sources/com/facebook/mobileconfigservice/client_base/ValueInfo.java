package com.facebook.mobileconfigservice.client_base;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.mobileconfig.factory.MobileConfigValueSource;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class ValueInfo {
    public final boolean mIsSessionless;

    @Nullable
    public final String mLoggingId;
    public final String mQueryString;
    public final MobileConfigValueSource mSource;
    public final int mType;

    @Nullable
    public final Object mValue;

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
}
