package com.facebook.msys.mci;

import X.C0Sb;

/* loaded from: classes.dex */
public class JobScheduler {
    public static volatile boolean sInitialized;

    public static void completeScheduledJob(int i, boolean z) {
    }

    public static int createScheduledJob(int i, String str) {
        return -1;
    }

    public static synchronized boolean initialize() {
        boolean z;
        synchronized (JobScheduler.class) {
            android.os.Trace.beginSection("JobScheduler.initialize");
            try {
                z = false;
                if (!sInitialized) {
                    z = true;
                    sInitialized = true;
                }
            } finally {
                android.os.Trace.endSection();
            }
        }
        return z;
    }

    static {
        C0Sb.A00();
    }
}
