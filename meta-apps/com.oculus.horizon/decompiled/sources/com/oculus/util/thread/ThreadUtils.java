package com.oculus.util.thread;

import android.os.Looper;
import com.facebook.ultralight.Dependencies;
import javax.inject.Inject;
import kotlin.AnonymousClass000;

@Dependencies({})
/* loaded from: classes2.dex */
public class ThreadUtils {
    public static final String CANT_BE_UI_THREAD = "This operation must not be run on UI thread.";
    public static final String MUST_BE_UI_THREAD = "This operation must be run on UI thread.";

    @Deprecated
    public static void A00() {
        if (!(!A01())) {
            throw AnonymousClass000.A0J(CANT_BE_UI_THREAD);
        }
    }

    public final void A02() {
        if (!(!A01())) {
            throw AnonymousClass000.A0J(CANT_BE_UI_THREAD);
        }
    }

    @Inject
    public ThreadUtils() {
    }

    public static boolean A01() {
        return AnonymousClass000.A1Y(Looper.getMainLooper().getThread(), Thread.currentThread());
    }
}
