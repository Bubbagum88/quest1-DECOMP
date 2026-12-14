package com.facebook.common.errorreporting;

import com.facebook.infer.annotation.Nullsafe;
import javax.annotation.Nullable;
import javax.annotation.concurrent.NotThreadSafe;

@NotThreadSafe
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class SoftErrorBuilder {
    String mCategory;

    @Nullable
    public Throwable mCause;
    public boolean mFailHarder;
    String mMessage;
    boolean mOnlyIfEmployeeOrBetaBuild;
    public int mSamplingFrequency = 1000;

    SoftErrorBuilder() {
    }

    public final SoftError build() {
        return new SoftError(this);
    }
}
