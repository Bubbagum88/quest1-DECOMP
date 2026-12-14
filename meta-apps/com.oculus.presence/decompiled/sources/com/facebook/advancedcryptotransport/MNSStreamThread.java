package com.facebook.advancedcryptotransport;

import X.C0Ki;

/* loaded from: classes2.dex */
public class MNSStreamThread {
    public static volatile MNSStreamThread sInstance;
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
            C0Ki.A01("mccw.mns", "attach_thread");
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

    public static void mnsStreamAttachLoopToThread(long j) {
        getInstance().attach(j);
    }

    static {
        AdvancedCryptoTransportPrerequisites.ensure();
    }
}
