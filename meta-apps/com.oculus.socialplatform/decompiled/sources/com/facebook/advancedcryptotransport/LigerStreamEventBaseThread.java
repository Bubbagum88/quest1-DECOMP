package com.facebook.advancedcryptotransport;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import javax.annotation.Nullable;
import kotlin.C0P1;

@DoNotStrip
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes3.dex */
public class LigerStreamEventBaseThread {

    @Nullable
    public static volatile LigerStreamEventBaseThread sInstance;

    @Nullable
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
            C0P1.A01("mccw.liger", "attach_thread");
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

    static {
        AdvancedCryptoTransportPrerequisites.ensure();
    }

    @DoNotStrip
    public static void ligerStreamEventBaseAttachToThread(long j) {
        getInstance().attach(j);
    }
}
