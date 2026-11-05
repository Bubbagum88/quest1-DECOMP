package com.oculus.vrshell.panels;

import android.view.MotionEvent;
import android.view.View;
import android.view.ViewParent;
import androidx.annotation.Nullable;

@Deprecated
/* loaded from: classes.dex */
public final class ViewState {

    public interface Listener {
        void onViewClick(View view);

        void onViewEnter(View view);

        void onViewExit(View view);
    }

    private ViewState() {
    }

    public static void setupViewStateListeners(View view) {
        Listener listenerFindInParents = findInParents(view);
        if (listenerFindInParents != null) {
            setViewStateListeners(view, listenerFindInParents, null, null);
        }
    }

    public static void setViewStateListeners(View view, final Listener listener, final View.OnClickListener onClickListener, final View.OnHoverListener onHoverListener) {
        view.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.vrshell.panels.ViewState.1
            @Override // android.view.View.OnClickListener
            public void onClick(View view2) {
                ViewState.handleOnClick(view2, listener);
                View.OnClickListener onClickListener2 = onClickListener;
                if (onClickListener2 != null) {
                    onClickListener2.onClick(view2);
                }
            }
        });
        view.setOnHoverListener(new View.OnHoverListener() { // from class: com.oculus.vrshell.panels.ViewState.2
            @Override // android.view.View.OnHoverListener
            public boolean onHover(View view2, MotionEvent motionEvent) {
                ViewState.handleOnHover(view2, listener, motionEvent);
                View.OnHoverListener onHoverListener2 = onHoverListener;
                if (onHoverListener2 != null) {
                    return onHoverListener2.onHover(view2, motionEvent);
                }
                return false;
            }
        });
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

    @Nullable
    public static Listener findInParents(View view) {
        for (ViewParent parent = view.getParent(); parent != null; parent = parent.getParent()) {
            if (parent instanceof Listener) {
                return (Listener) parent;
            }
        }
        return null;
    }
}
