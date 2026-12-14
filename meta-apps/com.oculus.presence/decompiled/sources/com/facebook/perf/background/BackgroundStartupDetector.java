package com.facebook.perf.background;

import X.AnonymousClass000;
import android.app.Application;
import android.os.Handler;
import com.facebook.errorreporting.lacrima.detector.startup.BackgroundDetector;
import java.util.ArrayList;
import java.util.concurrent.CopyOnWriteArraySet;

/* loaded from: classes.dex */
public abstract class BackgroundStartupDetector extends Handler implements Application.ActivityLifecycleCallbacks {
    public static BackgroundDetector A00;
    public static final CopyOnWriteArraySet A02 = new CopyOnWriteArraySet();
    public static ArrayList A01 = AnonymousClass000.A0v();
}
