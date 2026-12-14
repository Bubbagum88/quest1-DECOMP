package androidx.core.app;

import android.app.Service;

/* loaded from: classes.dex */
public final class ServiceCompat {
    public static final int START_STICKY = 1;
    public static final int STOP_FOREGROUND_DETACH = 2;
    public static final int STOP_FOREGROUND_REMOVE = 1;

    public static void stopForeground(Service service, int i) {
        service.stopForeground(i);
    }
}
