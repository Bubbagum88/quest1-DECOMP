package com.facebook.msys.mci;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.facebook.simplejni.NativeHolder;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;
import kotlin.C1Ql;

@DoNotStrip
@ThreadSafe
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class TaskTracker {
    public static final TaskTracker TRACKER_CRYPTO;
    public static final TaskTracker TRACKER_DECODING;
    public static final TaskTracker TRACKER_DISK_IO;
    public static final TaskTracker TRACKER_MAIN;
    public static final TaskTracker TRACKER_NETWORK;
    public static volatile boolean sInitialized;
    public final int mExecutionContext;

    @DoNotStrip
    @Nullable
    public NativeHolder mNativeHolder;
    public final String mQueueName;

    @DoNotStrip
    public static native NativeHolder[] initNativeHolders(int[] iArr, String[] strArr);

    @DoNotStrip
    private native long nativeGetLong(int i);

    @DoNotStrip
    @Nullable
    private native String nativeGetString(int i);

    @DoNotStrip
    private native int nativeGetTaskCount();

    static {
        C1Ql.A00();
        TRACKER_MAIN = new TaskTracker(1, "Main");
        TRACKER_DISK_IO = new TaskTracker(2, "Disk IO");
        TRACKER_NETWORK = new TaskTracker(3, "Network");
        TRACKER_DECODING = new TaskTracker(4, "Decoding");
        TRACKER_CRYPTO = new TaskTracker(5, "Crypto");
    }

    public TaskTracker(int i, String str) {
        this.mExecutionContext = i;
        this.mQueueName = str;
    }
}
