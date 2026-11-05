package com.oculus.tablet.utils.backtotop;

/* loaded from: classes.dex */
public interface ScrollCallback {
    void addPendingScrollToPosition(int i);

    void onUpdate();

    void smoothScrollToPosition(int i);
}
