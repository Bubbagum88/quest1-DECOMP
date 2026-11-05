package com.oculus.vrshell.panels;

import android.view.View;
import com.facebook.infer.annotation.Nullsafe;
import java.util.ArrayList;
import java.util.Iterator;
import java.util.List;

@Nullsafe(Nullsafe.Mode.LOCAL)
@Deprecated
/* loaded from: classes.dex */
public final class CompositeOnClickListener implements View.OnClickListener {
    final List<View.OnClickListener> listeners = new ArrayList();

    public void addListener(View.OnClickListener onClickListener) {
        this.listeners.add(onClickListener);
    }

    public void clearListeners() {
        this.listeners.clear();
    }

    @Override // android.view.View.OnClickListener
    public void onClick(View view) {
        Iterator<View.OnClickListener> it = this.listeners.iterator();
        while (it.hasNext()) {
            it.next().onClick(view);
        }
    }
}
