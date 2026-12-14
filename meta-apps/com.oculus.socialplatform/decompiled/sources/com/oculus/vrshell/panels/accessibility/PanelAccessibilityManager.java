package com.oculus.vrshell.panels.accessibility;

import android.view.View;
import android.view.ViewTreeObserver;
import androidx.annotation.Nullable;
import androidx.annotation.VisibleForTesting;
import java.time.Clock;
import java.util.List;

/* loaded from: classes2.dex */
public class PanelAccessibilityManager {
    public static final long A11Y_UPDATE_POST_DELAY = 1000;
    public static final long A11Y_UPDATE_PRE_DELAY = 100;
    public static final String TAG = "PanelAccessibilityManager";

    @Nullable
    public AccessibilityNodeTreeGenerator accessibilityNodeTreeGenerator;
    public final Clock clock;
    public final View rootView;
    public final OnAccessibilityTreeUpdatedListener updateListener;
    public final UpdateAccessibilityInfo updateRunner;

    public interface OnAccessibilityTreeUpdatedListener {
        void onAccessibilityTreeUpdated(PanelAccessibilityNode panelAccessibilityNode);
    }

    public class UpdateAccessibilityInfo implements Runnable, ViewTreeObserver.OnGlobalLayoutListener, ViewTreeObserver.OnScrollChangedListener {
        public long nextUpdate;
        public boolean updatePending;

        @Override // java.lang.Runnable
        public void run() {
            this.updatePending = false;
            PanelAccessibilityManager panelAccessibilityManager = PanelAccessibilityManager.this;
            AccessibilityNodeTreeGenerator accessibilityNodeTreeGenerator = panelAccessibilityManager.accessibilityNodeTreeGenerator;
            if (accessibilityNodeTreeGenerator != null) {
                this.nextUpdate = panelAccessibilityManager.clock.millis() + 1000;
                PanelAccessibilityManager.this.updateListener.onAccessibilityTreeUpdated(accessibilityNodeTreeGenerator.generate(PanelAccessibilityManager.this.rootView));
            }
        }

        private void triggerUpdate() {
            long millis = PanelAccessibilityManager.this.clock.millis();
            long j = 100 + millis;
            if (j > this.nextUpdate) {
                this.nextUpdate = j;
            } else if (this.updatePending) {
                return;
            }
            if (this.updatePending) {
                PanelAccessibilityManager.this.rootView.removeCallbacks(this);
            }
            PanelAccessibilityManager.this.rootView.postDelayed(this, this.nextUpdate - millis);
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

        public UpdateAccessibilityInfo() {
            this.nextUpdate = 0L;
            this.updatePending = false;
        }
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

    @VisibleForTesting
    public PanelAccessibilityManager(View view, OnAccessibilityTreeUpdatedListener onAccessibilityTreeUpdatedListener, Clock clock) {
        this.updateRunner = new UpdateAccessibilityInfo();
        this.rootView = view;
        this.updateListener = onAccessibilityTreeUpdatedListener;
        this.clock = clock;
    }

    public PanelAccessibilityManager(View view, OnAccessibilityTreeUpdatedListener onAccessibilityTreeUpdatedListener) {
        this.updateRunner = new UpdateAccessibilityInfo();
        this.rootView = view;
        this.updateListener = onAccessibilityTreeUpdatedListener;
        this.clock = Clock.systemUTC();
    }
}
