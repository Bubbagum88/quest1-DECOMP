package oculus.internal.ui;

import android.view.View;

/* loaded from: classes.dex */
public class VrWindowAttachedStateListener implements View.OnAttachStateChangeListener {
    private final Runnable mCallback;
    private boolean mIsWaitingForAttached;
    private final View mView;

    public VrWindowAttachedStateListener(View view, Runnable runnable) {
        this.mView = view;
        this.mCallback = runnable;
    }

    @Override // android.view.View.OnAttachStateChangeListener
    public void onViewAttachedToWindow(View view) {
        if (this.mIsWaitingForAttached) {
            this.mCallback.run();
            this.mIsWaitingForAttached = false;
            this.mView.removeOnAttachStateChangeListener(this);
        }
    }

    @Override // android.view.View.OnAttachStateChangeListener
    public void onViewDetachedFromWindow(View view) {
    }

    public void start() {
        this.mIsWaitingForAttached = true;
        this.mView.addOnAttachStateChangeListener(this);
    }

    public void stop() {
        this.mIsWaitingForAttached = false;
        this.mView.removeOnAttachStateChangeListener(this);
    }

    public boolean wasWindowAttached() {
        return !this.mIsWaitingForAttached;
    }
}
