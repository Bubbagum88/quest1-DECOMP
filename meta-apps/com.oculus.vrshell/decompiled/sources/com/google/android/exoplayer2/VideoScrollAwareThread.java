package com.google.android.exoplayer2;

import android.os.Process;

/* loaded from: classes.dex */
public final class VideoScrollAwareThread extends Thread {
    public VideoScrollAwareThread() {
    }

    public VideoScrollAwareThread(Runnable runnable, String str) {
        super(runnable, str);
    }

    @Override // java.lang.Thread, java.lang.Runnable
    public final void run() {
        int iMyTid = Process.myTid();
        VideoThreadsPriorityManager.mInstance.addThreadId(Integer.valueOf(iMyTid));
        super.run();
        VideoThreadsPriorityManager.mInstance.removeThreadId(Integer.valueOf(iMyTid));
    }
}
