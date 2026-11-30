package com.oculus.panelapp.debug;

import android.content.Context;
import android.util.AttributeSet;
import android.view.KeyEvent;
import android.widget.TabHost;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.vrshell.uicommon.MainNavTabHost;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class DebugTabHost extends MainNavTabHost {

    public interface DebugTab {
        void initialize(ShellDebugPanelApp shellDebugPanelApp, DebugTabHost debugTabHost);

        void onShow();
    }

    public interface DebugTabView {
        void initialize$639187d3(ShellDebugPanelApp shellDebugPanelApp);
    }

    public DebugTabHost(Context context) {
        super(context);
        initialize();
    }

    public DebugTabHost(Context context, AttributeSet attributeSet) {
        super(context, attributeSet);
        initialize();
    }

    public DebugTabHost(Context context, AttributeSet attributeSet, int i) {
        super(context, attributeSet, i);
        initialize();
    }

    private void initialize() {
        setOnTabChangedListener(new TabHost.OnTabChangeListener() { // from class: com.oculus.panelapp.debug.-$$Lambda$DebugTabHost$fTJZUaZfy_BypMTQIw8vNbSAtW4
            @Override // android.widget.TabHost.OnTabChangeListener
            public final void onTabChanged(String str) {
                this.f$0.lambda$initialize$0$DebugTabHost(str);
            }
        });
    }

    public /* synthetic */ void lambda$initialize$0$DebugTabHost(String str) {
        KeyEvent.Callback currentView = getCurrentView();
        if (currentView == null || !(currentView instanceof DebugTab)) {
            return;
        }
        ((DebugTab) currentView).onShow();
    }
}
