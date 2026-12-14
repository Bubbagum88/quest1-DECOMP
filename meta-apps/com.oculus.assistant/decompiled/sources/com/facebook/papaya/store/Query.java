package com.facebook.papaya.store;

import X.C0R7;
import com.facebook.jni.HybridData;
import java.util.Set;

/* loaded from: classes2.dex */
public final class Query {
    public final HybridData mHybridData;

    public class Builder {
        public final HybridData mHybridData;

        public static native HybridData initHybrid(long j);

        public native Query nativeBuild();

        public native void nativeSetEndRecordName(String str);

        public native void nativeSetEndTime(long j);

        public native void nativeSetLimit(long j);

        public native void nativeSetOrder(int i);

        public native void nativeSetPropertyComplete(boolean z);

        public native void nativeSetPropertyIds(Set set);

        public native void nativeSetStartRecordName(String str);

        public native void nativeSetStartTime(long j);

        public native void nativeSetTimeMode(int i);

        static {
            C0R7.A05("papaya-store");
        }

        public Builder(long j) {
            this.mHybridData = initHybrid(j);
        }
    }

    static {
        C0R7.A05("papaya-store");
    }

    public Query(HybridData hybridData) {
        this.mHybridData = hybridData;
    }
}
