package com.oculus.vrshell.panels;

import android.view.MotionEvent;
import android.view.View;
import com.facebook.infer.annotation.Nullsafe;
import java.util.Iterator;
import java.util.List;
import kotlin.AnonymousClass001;

@Nullsafe(Nullsafe.Mode.LOCAL)
@Deprecated
/* loaded from: classes2.dex */
public final class CompositeOnHoverListener implements View.OnHoverListener {
    public final List<View.OnHoverListener> listeners = AnonymousClass001.A0m();

    public void addListener(View.OnHoverListener onHoverListener) {
        this.listeners.add(onHoverListener);
    }

    public void clearListeners() {
        this.listeners.clear();
    }

    @Override // android.view.View.OnHoverListener
    public boolean onHover(View view, MotionEvent motionEvent) {
        boolean z;
        Iterator<View.OnHoverListener> it = this.listeners.iterator();
        while (true) {
            while (it.hasNext()) {
                z = z || it.next().onHover(view, motionEvent);
            }
            return z;
        }
    }
}
