package X;

import android.window.BackEvent;
import android.window.OnBackAnimationCallback;
import android.window.OnBackInvokedCallback;

/* renamed from: X.2LE, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C2LE {
    /* JADX WARN: Incorrect types in method signature: (LX/2O1<-LX/2LG;LX/2RN;>;LX/2O1<-LX/2LG;LX/2RN;>;LX/1Hd<LX/2RN;>;LX/1Hd<LX/2RN;>;)Landroid/window/OnBackInvokedCallback; */
    public static final OnBackInvokedCallback A00(final C1Hd c1Hd, final C1Hd c1Hd2, final C2O1 c2o1, final C2O1 c2o12) {
        return new OnBackAnimationCallback() { // from class: X.2LF
            @Override // android.window.OnBackAnimationCallback
            public final void onBackCancelled() {
                c1Hd2.ABD();
            }

            @Override // android.window.OnBackInvokedCallback
            public final void onBackInvoked() {
                c1Hd.ABD();
            }

            @Override // android.window.OnBackAnimationCallback
            public final void onBackProgressed(BackEvent backEvent) {
                C12060fs.A0P(backEvent, 0);
                c2o12.ABE(new C2LG(backEvent));
            }

            @Override // android.window.OnBackAnimationCallback
            public final void onBackStarted(BackEvent backEvent) {
                C12060fs.A0P(backEvent, 0);
                c2o1.ABE(new C2LG(backEvent));
            }
        };
    }
}
