package com.oculus.vrshell.panels.accessibility;

import android.graphics.Rect;
import android.view.View;
import android.view.ViewTreeObserver;
import com.oculus.vrshell.panels.accessibility.AccessibilityNodeTreeGenerator.ViewNodeGenerator;
import com.oculus.vrshell.panels.accessibility.PanelAccessibilityNode;
import java.time.Clock;
import java.util.ArrayList;
import java.util.List;

/* loaded from: classes.dex */
public final class PanelAccessibilityManager {
    AccessibilityNodeTreeGenerator accessibilityNodeTreeGenerator;
    final View rootView;
    final OnAccessibilityTreeUpdatedListener updateListener;
    private final UpdateAccessibilityInfo updateRunner = new UpdateAccessibilityInfo(this, 0);
    final Clock clock = Clock.systemUTC();

    public interface OnAccessibilityTreeUpdatedListener {
        void onAccessibilityTreeUpdated(PanelAccessibilityNode panelAccessibilityNode);
    }

    public PanelAccessibilityManager(View view, OnAccessibilityTreeUpdatedListener onAccessibilityTreeUpdatedListener) {
        this.rootView = view;
        this.updateListener = onAccessibilityTreeUpdatedListener;
    }

    public final void setAccessibilityModes(List<AccessibilityMode> list) {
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

    class UpdateAccessibilityInfo implements ViewTreeObserver.OnGlobalLayoutListener, ViewTreeObserver.OnScrollChangedListener, Runnable {
        private long nextUpdate;
        private boolean updatePending;

        private UpdateAccessibilityInfo() {
            this.nextUpdate = 0L;
            this.updatePending = false;
        }

        /* synthetic */ UpdateAccessibilityInfo(PanelAccessibilityManager panelAccessibilityManager, byte b) {
            this();
        }

        @Override // java.lang.Runnable
        public final void run() {
            PanelAccessibilityNode panelAccessibilityNode;
            this.updatePending = false;
            AccessibilityNodeTreeGenerator accessibilityNodeTreeGenerator = PanelAccessibilityManager.this.accessibilityNodeTreeGenerator;
            if (accessibilityNodeTreeGenerator == null) {
                return;
            }
            this.nextUpdate = PanelAccessibilityManager.this.clock.millis() + 1000;
            View view = PanelAccessibilityManager.this.rootView;
            List<PanelAccessibilityNode> arrayList = new ArrayList<>();
            accessibilityNodeTreeGenerator.visit(accessibilityNodeTreeGenerator.new ViewNodeGenerator(view), arrayList);
            if (arrayList.size() == 1) {
                panelAccessibilityNode = arrayList.get(0);
            } else {
                view.getGlobalVisibleRect(new Rect());
                panelAccessibilityNode = new PanelAccessibilityNode(new PanelAccessibilityNode.Info.Builder(accessibilityNodeTreeGenerator.createIdFor(accessibilityNodeTreeGenerator)).build(), arrayList);
            }
            PanelAccessibilityManager.this.updateListener.onAccessibilityTreeUpdated(panelAccessibilityNode);
        }

        private void triggerUpdate() {
            long jMillis = PanelAccessibilityManager.this.clock.millis();
            long j = 100 + jMillis;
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
        public final void onGlobalLayout() {
            triggerUpdate();
        }

        @Override // android.view.ViewTreeObserver.OnScrollChangedListener
        public final void onScrollChanged() {
            triggerUpdate();
        }
    }
}
