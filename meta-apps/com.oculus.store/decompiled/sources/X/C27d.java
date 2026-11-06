package X;

import android.content.Context;
import android.os.Handler;
import android.os.Looper;
import android.view.View;
import com.facebook.quicklog.QuickPerformanceLogger;
import com.facebook.quicklog.QuickPerformanceLoggerProvider;

/* renamed from: X.27d, reason: invalid class name */
/* loaded from: classes.dex */
public final class C27d extends View {
    public int A00;
    public QuickPerformanceLogger A01;
    public final Handler A02;

    public C27d(Context context) {
        super(context);
        this.A02 = new Handler(Looper.getMainLooper());
        this.A01 = QuickPerformanceLoggerProvider.getQPLInstance();
    }

    public final void setQPLIdentifier(int i) {
        this.A00 = i;
    }
}
