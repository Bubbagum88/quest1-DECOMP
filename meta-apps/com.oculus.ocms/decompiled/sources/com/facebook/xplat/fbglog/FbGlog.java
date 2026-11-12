package com.facebook.xplat.fbglog;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import kotlin.C0AB;
import kotlin.C0LP;
import kotlin.C0U2;

@DoNotStrip
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class FbGlog {
    public static C0U2 sCallback;

    public static native void setLogLevel(int i);

    static {
        C0AB.A01("fb");
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Type inference failed for: r2v0, types: [X.0U2, java.lang.Object] */
    @DoNotStrip
    public static synchronized void ensureSubscribedToBLogLevelChanges() {
        if (sCallback == null) {
            ?? r2 = new Object() { // from class: X.0U2
            };
            sCallback = r2;
            synchronized (C0LP.class) {
                C0LP.A00.add(r2);
            }
            setLogLevel(C0LP.A01.A3B());
        }
    }
}
