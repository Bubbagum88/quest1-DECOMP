package com.facebook.xplat.fbglog;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import kotlin.C02220Od;
import kotlin.C05650kE;
import kotlin.C0Qr;

@DoNotStrip
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class FbGlog {
    public static C02220Od sCallback;

    public static native void setLogLevel(int i);

    static {
        C05650kE.A02("fb");
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Type inference failed for: r2v0, types: [X.0Od, java.lang.Object] */
    @DoNotStrip
    public static synchronized void ensureSubscribedToBLogLevelChanges() {
        if (sCallback == null) {
            ?? r2 = new Object() { // from class: X.0Od
            };
            sCallback = r2;
            synchronized (C0Qr.class) {
                C0Qr.A00.add(r2);
            }
            setLogLevel(C0Qr.A01.A3H());
        }
    }
}
