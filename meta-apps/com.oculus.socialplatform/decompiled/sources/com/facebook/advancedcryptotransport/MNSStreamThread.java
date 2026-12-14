package com.facebook.advancedcryptotransport;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import javax.annotation.Nullable;
import kotlin.C0P1;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes3.dex */
public class MNSStreamThread {

    @Nullable
    public static volatile MNSStreamThread sInstance;

    @Nullable
    public Thread mThread = null;

    private synchronized void attach(final long j) {
        if (this.mThread == null) {
            Thread thread = new Thread() { // from class: com.facebook.advancedcryptotransport.MNSStreamThread.1
                @Override // java.lang.Thread, java.lang.Runnable
                public void run() {
                    MNSStreamThread.nativeMNSStreamThreadRun(j);
                }
            };
            this.mThread = thread;
            thread.setPriority(5);
            this.mThread.start();
        } else {
            C0P1.A01("mccw.mns", "attach_thread");
        }
    }

    public static native void nativeMNSStreamThreadRun(long j);

    public static synchronized MNSStreamThread getInstance() {
        MNSStreamThread mNSStreamThread;
        synchronized (MNSStreamThread.class) {
            if (sInstance == null) {
                sInstance = new MNSStreamThread();
            }
            mNSStreamThread = sInstance;
        }
        return mNSStreamThread;
    }

    static {
        AdvancedCryptoTransportPrerequisites.ensure();
    }

    @DoNotStrip
    public static void mnsStreamAttachLoopToThread(long j) {
        getInstance().attach(j);
    }
}
