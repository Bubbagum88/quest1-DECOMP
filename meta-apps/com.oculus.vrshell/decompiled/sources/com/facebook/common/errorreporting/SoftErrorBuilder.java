package com.facebook.common.errorreporting;

import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class SoftErrorBuilder {
    public String mCategory;
    public Throwable mCause;
    boolean mFailHarder;
    public String mMessage;
    boolean mOnlyIfEmployeeOrBetaBuild;
    public int mSamplingFrequency = 1000;
}
