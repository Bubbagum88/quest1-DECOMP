package com.oculus.vrshell.panels;

import android.view.MotionEvent;
import android.view.View;
import android.view.ViewParent;
import androidx.annotation.Nullable;

@Deprecated
/* loaded from: classes2.dex */
public final class ViewState {

    public interface Listener {
        void onViewClick(View view);

        void onViewEnter(View view);

        void onViewExit(View view);
    }

    public static void setViewStateListeners(View view, final Listener listener, final View.OnClickListener onClickListener, final View.OnHoverListener onHoverListener) {
        view.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.vrshell.panels.ViewState.1
            @Override // android.view.View.OnClickListener
            public void onClick(View view2) {
                Listener.this.onViewClick(view2);
                View.OnClickListener onClickListener2 = onClickListener;
                if (onClickListener2 != null) {
                    onClickListener2.onClick(view2);
                }
            }
        });
        view.setOnHoverListener(new View.OnHoverListener() { // from class: com.oculus.vrshell.panels.ViewState.2
            @Override // android.view.View.OnHoverListener
            public boolean onHover(View view2, MotionEvent motionEvent) {
                ViewState.handleOnHover(view2, Listener.this, motionEvent);
                View.OnHoverListener onHoverListener2 = onHoverListener;
                if (onHoverListener2 != null) {
                    return onHoverListener2.onHover(view2, motionEvent);
                }
                return false;
            }
        });
    }

    @Nullable
    public static Listener findInParents(View view) {
        for (ViewParent parent = view.getParent(); parent != null; parent = parent.getParent()) {
            if (parent instanceof Listener) {
                return (Listener) parent;
            }
        }
        return null;
    }

    public static void handleOnClick(View view, Listener listener) {
        listener.onViewClick(view);
    }

    public static void handleOnHover(View view, Listener listener, MotionEvent motionEvent) {
        if (motionEvent.getAction() == 9) {
            listener.onViewEnter(view);
        } else if (motionEvent.getAction() == 10) {
            listener.onViewExit(view);
        }
    }

    public static void setupViewStateListeners(View view) {
        Listener findInParents = findInParents(view);
        if (findInParents != null) {
            setViewStateListeners(view, findInParents, null, null);
        }
    }
}
