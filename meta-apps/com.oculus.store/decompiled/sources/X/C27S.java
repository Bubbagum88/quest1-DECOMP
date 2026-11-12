package X;

import android.content.Context;
import android.view.Choreographer;
import android.widget.TextView;
import java.util.Arrays;

/* renamed from: X.27S, reason: invalid class name */
/* loaded from: classes.dex */
public final class C27S extends TextView {
    public long A00;
    public final ChoreographerFrameCallbackC52632gF A01;

    public C27S(Context context) {
        super(context);
        ChoreographerFrameCallbackC52632gF choreographerFrameCallbackC52632gF = new ChoreographerFrameCallbackC52632gF(this, 1);
        this.A01 = choreographerFrameCallbackC52632gF;
        setTextSize(2, 20.0f);
        setTextColor(-1);
        setFrameNumber(0L);
        Choreographer.getInstance().postFrameCallback(choreographerFrameCallbackC52632gF);
    }

    @Override // android.view.View
    public final void onDetachedFromWindow() {
        super.onDetachedFromWindow();
        Choreographer.getInstance().removeFrameCallback(this.A01);
    }

    public final void setFrameNumber(long j) {
        setText(String.format("%06d", Arrays.copyOf(new Object[]{Long.valueOf(j)}, 1)));
    }
}
