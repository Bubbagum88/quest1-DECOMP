package com.oculus.vrshell.panels;

import android.view.MotionEvent;
import android.view.View;
import android.view.ViewParent;
import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class ViewState {

    public interface Listener {
        void onViewClick$3c7ec8c3();

        void onViewEnter$3c7ec8c3();
    }

    public static void setViewStateListeners(View view, final Listener listener, final View.OnClickListener onClickListener, View.OnHoverListener onHoverListener) {
        view.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.vrshell.panels.ViewState.1
            @Override // android.view.View.OnClickListener
            public final void onClick(View view2) {
                listener.onViewClick$3c7ec8c3();
                View.OnClickListener onClickListener2 = onClickListener;
                if (onClickListener2 != null) {
                    onClickListener2.onClick(view2);
                }
            }
        });
        final View.OnHoverListener onHoverListener2 = null;
        view.setOnHoverListener(new View.OnHoverListener() { // from class: com.oculus.vrshell.panels.ViewState.2
            @Override // android.view.View.OnHoverListener
            public final boolean onHover(View view2, MotionEvent motionEvent) {
                Listener listener2 = listener;
                if (motionEvent.getAction() == 9) {
                    listener2.onViewEnter$3c7ec8c3();
                } else {
                    motionEvent.getAction();
                }
                View.OnHoverListener onHoverListener3 = onHoverListener2;
                if (onHoverListener3 != null) {
                    return onHoverListener3.onHover(view2, motionEvent);
                }
                return false;
            }
        });
    }

    public static Listener findInParents(View view) {
        for (ViewParent parent = view.getParent(); parent != null; parent = parent.getParent()) {
            if (parent instanceof Listener) {
                return (Listener) parent;
            }
        }
        return null;
    }
}
