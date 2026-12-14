package com.facebook.xplat.fbglog;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.facebook.xplat.fbglog.FbGlog;
import kotlin.AnonymousClass178;
import kotlin.C0P1;
import kotlin.C0P2;

@DoNotStrip
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class FbGlog {
    public static C0P2 sCallback;

    public static native void setLogLevel(int i);

    static {
        AnonymousClass178.A02("fb");
    }

    @DoNotStrip
    public static synchronized void ensureSubscribedToBLogLevelChanges() {
        synchronized (FbGlog.class) {
            if (sCallback == null) {
                C0P2 c0p2 = new C0P2() { // from class: X.1mD
                    @Override // kotlin.C0P2
                    public final void A6L(int i) {
                        FbGlog.setLogLevel(i);
                    }
                };
                sCallback = c0p2;
                synchronized (C0P1.class) {
                    C0P1.A00.add(c0p2);
                }
                setLogLevel(C0P1.A01.getMinimumLoggingLevel());
            }
        }
    }
}
