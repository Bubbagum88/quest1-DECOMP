package com.facebook.common.errorreporting;

import java.util.Arrays;
import javax.annotation.Nullable;
import javax.annotation.concurrent.Immutable;

@Immutable
/* loaded from: classes.dex */
public class SoftError {
    public final String mCategory;
    public final Throwable mCause;
    public final boolean mFailHarder;
    public final String mMessage;
    public final boolean mOnlyIfEmployeeOrBetaBuild;
    public final int mSamplingFrequency;

    public SoftError(SoftErrorBuilder softErrorBuilder) {
        this.mCategory = softErrorBuilder.mCategory;
        this.mMessage = softErrorBuilder.mMessage;
        this.mCause = softErrorBuilder.mCause;
        this.mFailHarder = softErrorBuilder.mFailHarder;
        this.mSamplingFrequency = softErrorBuilder.mSamplingFrequency;
        this.mOnlyIfEmployeeOrBetaBuild = softErrorBuilder.mOnlyIfEmployeeOrBetaBuild;
    }

    public static boolean equal(@Nullable Object obj, @Nullable Object obj2) {
        if (obj != obj2) {
            return obj != null && obj.equals(obj2);
        }
        return true;
    }

    public boolean equals(@Nullable Object obj) {
        if (this == obj) {
            return true;
        }
        if (obj == null || getClass() != obj.getClass()) {
            return false;
        }
        SoftError softError = (SoftError) obj;
        return this.mFailHarder == softError.mFailHarder && this.mOnlyIfEmployeeOrBetaBuild == softError.mOnlyIfEmployeeOrBetaBuild && this.mSamplingFrequency == softError.mSamplingFrequency && equal(this.mCategory, softError.mCategory) && equal(this.mCause, softError.mCause) && equal(this.mMessage, softError.mMessage);
    }

    public int hashCode() {
        return Arrays.hashCode(new Object[]{this.mCategory, this.mMessage, Boolean.valueOf(this.mFailHarder), Integer.valueOf(this.mSamplingFrequency)});
    }

    public String toString() {
        return "SoftError{mCategory='" + this.mCategory + "', mMessage='" + this.mMessage + "', mCause=" + this.mCause + ", mFailHarder=" + this.mFailHarder + ", mSamplingFrequency=" + this.mSamplingFrequency + ", mOnlyIfEmployeeOrBetaBuild=" + this.mOnlyIfEmployeeOrBetaBuild + '}';
    }
}
