package X;

import android.os.Looper;
import android.os.SystemClock;
import android.view.View;
import android.view.ViewTreeObserver;
import androidx.activity.ComponentActivity;

/* renamed from: X.2I4, reason: invalid class name */
/* loaded from: classes.dex */
public final class C2I4 implements Runnable, C2Q5, ViewTreeObserver.OnDrawListener {
    public static final String __redex_internal_original_name = "ComponentActivity$ReportFullyDrawnExecutorImpl";
    public Runnable A00;
    public boolean A01;
    public final long A02 = SystemClock.uptimeMillis() + 10000;
    public final /* synthetic */ ComponentActivity A03;

    public C2I4(ComponentActivity componentActivity) {
        this.A03 = componentActivity;
    }

    @Override // java.util.concurrent.Executor
    public final void execute(Runnable runnable) {
        C12060fs.A0P(runnable, 0);
        this.A00 = runnable;
        View decorView = this.A03.getWindow().getDecorView();
        C12060fs.A0L(decorView);
        if (!this.A01) {
            decorView.postOnAnimation(new Runnable() { // from class: X.2OV
                public static final String __redex_internal_original_name = "ComponentActivity$ReportFullyDrawnExecutorImpl$$ExternalSyntheticLambda0";

                @Override // java.lang.Runnable
                public final void run() {
                    C2I4 c2i4 = this.A00;
                    Runnable runnable2 = c2i4.A00;
                    if (runnable2 != null) {
                        runnable2.run();
                        c2i4.A00 = null;
                    }
                }
            });
        } else if (C12060fs.areEqual(Looper.myLooper(), Looper.getMainLooper())) {
            decorView.invalidate();
        } else {
            decorView.postInvalidate();
        }
    }

    @Override // android.view.ViewTreeObserver.OnDrawListener
    public final void onDraw() {
        ComponentActivity componentActivity;
        boolean z;
        Runnable runnable = this.A00;
        if (runnable != null) {
            runnable.run();
            this.A00 = null;
            componentActivity = this.A03;
            C2Ij c2Ij = (C2Ij) componentActivity.A08.getValue();
            synchronized (c2Ij.A01) {
                z = c2Ij.A00;
            }
            if (!z) {
                return;
            } else {
                this.A01 = false;
            }
        } else {
            if (SystemClock.uptimeMillis() <= this.A02) {
                return;
            }
            this.A01 = false;
            componentActivity = this.A03;
        }
        componentActivity.getWindow().getDecorView().post(this);
    }

    @Override // java.lang.Runnable
    public final void run() {
        this.A03.getWindow().getDecorView().getViewTreeObserver().removeOnDrawListener(this);
    }
}
