package com.oculus.common.ocpymklogger;

import com.facebook.infer.annotation.Nullsafe;
import kotlin.C2Ii;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class OcPymkLoggerData {
    public String mCallsiteKey;
    public Integer mPositionInFeed;
    public OcPymkLoggerSurface mSurface;
    public String mUserId;
    public String mImpressionId = C2Ii.A01();
    public String mUnitId = C2Ii.A01();

    public String getCallsiteKey() {
        return this.mCallsiteKey;
    }

    public String getImpressionId() {
        return this.mImpressionId;
    }

    public Integer getPositionInFeedId() {
        return this.mPositionInFeed;
    }

    public OcPymkLoggerSurface getSurface() {
        return this.mSurface;
    }

    public String getUnitId() {
        return this.mUnitId;
    }

    public String getUserId() {
        return this.mUserId;
    }

    public OcPymkLoggerData(String str, Integer num, OcPymkLoggerSurface ocPymkLoggerSurface, String str2) {
        this.mUserId = str;
        this.mPositionInFeed = num;
        this.mSurface = ocPymkLoggerSurface;
        this.mCallsiteKey = str2;
    }
}
