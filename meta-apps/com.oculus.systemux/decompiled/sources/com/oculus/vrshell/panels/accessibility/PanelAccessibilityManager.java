package com.oculus.vrshell.panels.accessibility;

import android.view.View;
import android.view.ViewTreeObserver;
import androidx.annotation.Nullable;
import androidx.annotation.VisibleForTesting;
import java.time.Clock;
import java.util.List;

/* loaded from: classes.dex */
public class PanelAccessibilityManager {
    static final long A11Y_UPDATE_POST_DELAY = 1000;
    static final long A11Y_UPDATE_PRE_DELAY = 100;
    private static final String TAG = "PanelAccessibilityManager";

    @Nullable
    private AccessibilityNodeTreeGenerator accessibilityNodeTreeGenerator;
    private final Clock clock;
    private final View rootView;
    private final OnAccessibilityTreeUpdatedListener updateListener;
    private final UpdateAccessibilityInfo updateRunner;

    public interface OnAccessibilityTreeUpdatedListener {
        void onAccessibilityTreeUpdated(PanelAccessibilityNode panelAccessibilityNode);
    }

    public PanelAccessibilityManager(View view, OnAccessibilityTreeUpdatedListener onAccessibilityTreeUpdatedListener) {
        this.updateRunner = new UpdateAccessibilityInfo();
        this.rootView = view;
        this.updateListener = onAccessibilityTreeUpdatedListener;
        this.clock = Clock.systemUTC();
    }

    @VisibleForTesting
    PanelAccessibilityManager(View view, OnAccessibilityTreeUpdatedListener onAccessibilityTreeUpdatedListener, Clock clock) {
        this.updateRunner = new UpdateAccessibilityInfo();
        this.rootView = view;
        this.updateListener = onAccessibilityTreeUpdatedListener;
        this.clock = clock;
    }

    public void setAccessibilityModes(List<AccessibilityMode> list) {
        this.accessibilityNodeTreeGenerator = null;
        this.rootView.getViewTreeObserver().removeOnGlobalLayoutListener(this.updateRunner);
        this.rootView.getViewTreeObserver().removeOnScrollChangedListener(this.updateRunner);
        if (list.isEmpty()) {
            return;
        }
        this.accessibilityNodeTreeGenerator = new AccessibilityNodeTreeGenerator(list);
        this.rootView.getViewTreeObserver().addOnGlobalLayoutListener(this.updateRunner);
        this.rootView.getViewTreeObserver().addOnScrollChangedListener(this.updateRunner);
    }

    private class UpdateAccessibilityInfo implements ViewTreeObserver.OnGlobalLayoutListener, ViewTreeObserver.OnScrollChangedListener, Runnable {
        private long nextUpdate;
        private boolean updatePending;

        private UpdateAccessibilityInfo() {
            this.nextUpdate = 0L;
            this.updatePending = false;
        }

        @Override // java.lang.Runnable
        public void run() {
            this.updatePending = false;
            AccessibilityNodeTreeGenerator accessibilityNodeTreeGenerator = PanelAccessibilityManager.this.accessibilityNodeTreeGenerator;
            if (accessibilityNodeTreeGenerator == null) {
                return;
            }
            this.nextUpdate = PanelAccessibilityManager.this.clock.millis() + PanelAccessibilityManager.A11Y_UPDATE_POST_DELAY;
            PanelAccessibilityManager.this.updateListener.onAccessibilityTreeUpdated(accessibilityNodeTreeGenerator.generate(PanelAccessibilityManager.this.rootView));
        }

        private void triggerUpdate() {
            long jMillis = PanelAccessibilityManager.this.clock.millis();
            long j = PanelAccessibilityManager.A11Y_UPDATE_PRE_DELAY + jMillis;
            if (j > this.nextUpdate) {
                this.nextUpdate = j;
            } else if (this.updatePending) {
                return;
            }
            if (this.updatePending) {
                PanelAccessibilityManager.this.rootView.removeCallbacks(this);
            }
            PanelAccessibilityManager.this.rootView.postDelayed(this, this.nextUpdate - jMillis);
            this.updatePending = true;
        }

        @Override // android.view.ViewTreeObserver.OnGlobalLayoutListener
        public void onGlobalLayout() {
            triggerUpdate();
        }

        @Override // android.view.ViewTreeObserver.OnScrollChangedListener
        public void onScrollChanged() {
            triggerUpdate();
        }
    }
}
