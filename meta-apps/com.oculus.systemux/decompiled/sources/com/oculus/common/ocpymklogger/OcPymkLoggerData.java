package com.oculus.common.ocpymklogger;

import com.facebook.common.identifiers.SafeUUIDGenerator;
import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class OcPymkLoggerData {
    private String mCallsiteKey;
    private Integer mPositionInFeed;
    private OcPymkLoggerSurface mSurface;
    private String mUserId;
    private String mImpressionId = SafeUUIDGenerator.randomUUID().toString();
    private String mUnitId = SafeUUIDGenerator.randomUUID().toString();

    public OcPymkLoggerData(String str, Integer num, OcPymkLoggerSurface ocPymkLoggerSurface, String str2) {
        this.mUserId = str;
        this.mPositionInFeed = num;
        this.mSurface = ocPymkLoggerSurface;
        this.mCallsiteKey = str2;
    }

    public String getUserId() {
        return this.mUserId;
    }

    public String getImpressionId() {
        return this.mImpressionId;
    }

    public String getUnitId() {
        return this.mUnitId;
    }

    public Integer getPositionInFeedId() {
        return this.mPositionInFeed;
    }

    public OcPymkLoggerSurface getSurface() {
        return this.mSurface;
    }

    public String getCallsiteKey() {
        return this.mCallsiteKey;
    }
}
