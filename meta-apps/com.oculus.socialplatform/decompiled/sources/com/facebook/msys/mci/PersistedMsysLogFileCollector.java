package com.facebook.msys.mci;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import java.util.concurrent.ConcurrentLinkedQueue;
import javax.annotation.concurrent.ThreadSafe;
import kotlin.C1Ql;

@DoNotStrip
@ThreadSafe
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class PersistedMsysLogFileCollector {
    public static final ConcurrentLinkedQueue<MsysLogFileCollectionCallback> mMsysLogFileCollectionCallbacks;

    @DoNotStrip
    public static native void nativeCollectMsysLogFiles();

    @DoNotStrip
    public static synchronized void onCollectMsysLogFilesCallback(boolean z, String[] strArr) {
        synchronized (PersistedMsysLogFileCollector.class) {
            mMsysLogFileCollectionCallbacks.poll();
        }
    }

    static {
        C1Ql.A00();
        mMsysLogFileCollectionCallbacks = new ConcurrentLinkedQueue<>();
    }
}
