package com.facebook.msys.mci;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.facebook.simplejni.NativeHolder;
import java.io.IOException;
import java.util.HashMap;
import javax.annotation.Nullable;
import javax.annotation.concurrent.GuardedBy;
import javax.annotation.concurrent.ThreadSafe;
import kotlin.AnonymousClass001;
import kotlin.C1Ql;
import kotlin.C1g9;
import kotlin.C2LI;

@DoNotStrip
@ThreadSafe
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class NetworkSession {
    public final HashMap<String, ProgressObserver> mCallbackMap = AnonymousClass001.A0p();

    @Nullable
    public final DataTaskListener mDataTaskListener;

    @Nullable
    public final C1g9 mDisposer;

    @DoNotStrip
    public final NativeHolder mNativeHolder;
    public final NotificationCenter mNotificationCenter;

    @DoNotStrip
    private native NativeHolder initNativeHolder(String str, NotificationCenter notificationCenter);

    @DoNotStrip
    private native void markDataTaskAsCompleted(String str, String str2, int i, UrlResponse urlResponse, @Nullable byte[] bArr, @Nullable String str3, @Nullable Throwable th, boolean z);

    @DoNotStrip
    private native void nativeDispose();

    @DoNotStrip
    private native void registerDownloadTaskProgressObserver(String str);

    @DoNotStrip
    private native void registerUploadTaskProgressObserver(String str);

    @DoNotStrip
    private native void setNetworkStateConnectedNative(NotificationCenter notificationCenter);

    @DoNotStrip
    private native void setNetworkStateDisconnectedNative(NotificationCenter notificationCenter);

    @DoNotStrip
    @GuardedBy("this")
    public native synchronized void canHandleStreamingUploadUpdate(String str);

    @DoNotStrip
    public native int getNetworkSessionTimeoutIntervalMs();

    @DoNotStrip
    public native DataTask[] getPendingDataTasks();

    @GuardedBy("this")
    public synchronized void markDataTaskAsCompletedCallback(String str, String str2, int i, UrlResponse urlResponse, @Nullable byte[] bArr, @Nullable String str3, @Nullable IOException iOException, boolean z) {
        markDataTaskAsCompleted(str, str2, i, urlResponse, bArr, str3, iOException, false);
        if (this.mCallbackMap.containsKey(str2)) {
            this.mCallbackMap.remove(str2);
        }
    }

    @DoNotStrip
    public native void updateDataTaskDownloadProgress(String str, long j, long j2, long j3);

    @DoNotStrip
    public native void updateDataTaskUploadProgress(String str, long j, long j2, long j3);

    @DoNotStrip
    private void dispatchProgressUpdateToObserver(String str, long j, long j2, long j3) {
        if (this.mCallbackMap.containsKey(str)) {
            this.mCallbackMap.get(str);
        }
    }

    @DoNotStrip
    private void onCancelDataTask(String str) {
        DataTaskListener dataTaskListener = this.mDataTaskListener;
        if (dataTaskListener != null) {
            dataTaskListener.onCancelDataTask(str, this);
        }
    }

    @DoNotStrip
    private void onNewDataTask(DataTask dataTask) {
        DataTaskListener dataTaskListener = this.mDataTaskListener;
        if (dataTaskListener != null) {
            dataTaskListener.onNewTask(dataTask, this);
        }
    }

    @DoNotStrip
    private void onUpdateStreamingDataTask(byte[] bArr, String str) {
        DataTaskListener dataTaskListener = this.mDataTaskListener;
        if (dataTaskListener != null) {
            dataTaskListener.onUpdateStreamingDataTask(bArr, str, this);
        }
    }

    static {
        C1Ql.A00();
    }

    /* JADX WARN: Type inference failed for: r0v4, types: [X.1g9] */
    public NetworkSession(String str, NotificationCenter notificationCenter, final C2LI c2li) {
        android.os.Trace.beginSection("NetworkSession.new");
        try {
            this.mNotificationCenter = notificationCenter;
            this.mDataTaskListener = c2li.A01;
            this.mDisposer = new Object() { // from class: X.1g9
            };
            this.mNativeHolder = initNativeHolder(str, notificationCenter);
            int networkSessionTimeoutIntervalMs = getNetworkSessionTimeoutIntervalMs();
            if (networkSessionTimeoutIntervalMs > 0) {
                c2li.A00 = networkSessionTimeoutIntervalMs;
            }
        } finally {
            android.os.Trace.endSection();
        }
    }
}
