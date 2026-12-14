package com.facebook.advancedcryptotransport;

import X.C0Ki;

/* loaded from: classes2.dex */
public class LigerStreamEventBaseThread {
    public static volatile LigerStreamEventBaseThread sInstance;
    public Thread mThread = null;

    private synchronized void attach(final long j) {
        if (this.mThread == null) {
            Thread thread = new Thread() { // from class: com.facebook.advancedcryptotransport.LigerStreamEventBaseThread.1
                @Override // java.lang.Thread, java.lang.Runnable
                public void run() {
                    LigerStreamEventBaseThread.nativeLigerStreamEventBaseThreadRun(j);
                }
            };
            this.mThread = thread;
            thread.setPriority(5);
            this.mThread.start();
        } else {
            C0Ki.A01("mccw.liger", "attach_thread");
        }
    }

    public static native void nativeLigerStreamEventBaseThreadRun(long j);

    public static synchronized LigerStreamEventBaseThread getInstance() {
        LigerStreamEventBaseThread ligerStreamEventBaseThread;
        synchronized (LigerStreamEventBaseThread.class) {
            if (sInstance == null) {
                sInstance = new LigerStreamEventBaseThread();
            }
            ligerStreamEventBaseThread = sInstance;
        }
        return ligerStreamEventBaseThread;
    }

    public static void ligerStreamEventBaseAttachToThread(long j) {
        getInstance().attach(j);
    }

    static {
        AdvancedCryptoTransportPrerequisites.ensure();
    }
}
