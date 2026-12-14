package com.oculus.os;

import android.os.Bundle;

/* loaded from: classes.dex */
public final class IntentResult {
    public static final int CODE_CANCELED = 0;
    public static final int CODE_OK = -1;
    private final int mCode;
    private final Bundle mData;

    private IntentResult(int i, Bundle bundle) {
        this.mCode = i;
        this.mData = bundle;
    }

    public static IntentResult of(int i, Bundle bundle) {
        return new IntentResult(i, bundle);
    }

    public int code() {
        return this.mCode;
    }

    public Bundle data() {
        return this.mData;
    }

    public String toString() {
        return "IntentResult{" + this.mCode + "," + this.mData + "}";
    }
}
