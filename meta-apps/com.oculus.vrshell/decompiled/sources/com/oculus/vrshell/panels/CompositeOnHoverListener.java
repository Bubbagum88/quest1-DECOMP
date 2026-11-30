package com.oculus.vrshell.panels;

import android.view.MotionEvent;
import android.view.View;
import com.facebook.infer.annotation.Nullsafe;
import java.util.ArrayList;
import java.util.Iterator;
import java.util.List;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class CompositeOnHoverListener implements View.OnHoverListener {
    public final List<View.OnHoverListener> listeners = new ArrayList();

    @Override // android.view.View.OnHoverListener
    public final boolean onHover(View view, MotionEvent motionEvent) {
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
