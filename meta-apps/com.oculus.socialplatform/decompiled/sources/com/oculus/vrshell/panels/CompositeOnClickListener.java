package com.oculus.vrshell.panels;

import android.view.View;
import com.facebook.infer.annotation.Nullsafe;
import java.util.Iterator;
import java.util.List;
import kotlin.AnonymousClass001;

@Nullsafe(Nullsafe.Mode.LOCAL)
@Deprecated
/* loaded from: classes2.dex */
public final class CompositeOnClickListener implements View.OnClickListener {
    public final List<View.OnClickListener> listeners = AnonymousClass001.A0m();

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
