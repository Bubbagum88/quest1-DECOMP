package com.oculus.panelapp.gauntlettest;

import android.app.Application;
import android.content.Context;
import android.os.Bundle;
import android.view.LayoutInflater;
import android.view.Surface;
import android.view.View;
import android.view.ViewGroup;
import android.widget.Button;
import com.facebook.infer.annotation.Assertions;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.panelapp.gauntlettest.GauntletTestView.SimpleKeyboardButtonListener;
import com.oculus.vrshell.panels.AndroidPanelApp;
import com.oculus.vrshell.panels.AndroidPanelLayer;
import java.util.Map;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class GauntletTestPanelApp extends AndroidPanelApp {
    GauntletTestView mMainView;
    private static String TAG = LoggingUtil.tag(GauntletTestPanelApp.class);
    private static final AndroidPanelLayer.Spec MAIN_LAYER_SPEC = new AndroidPanelLayer.Spec("#main", 1000, 500, AndroidPanelLayer.ResizeBehavior.NONE, AndroidPanelLayer.HitTestingBehavior.HIT_TESTABLE, AndroidPanelLayer.Shape.LandscapeCylinder, com.oculus.common.vrshellutil.R.style.PanelAppTheme);

    private native long nativeCreateInstance(long j, long j2);

    public GauntletTestPanelApp(Application application, Context context, Surface surface, Map<String, Surface> map, Bundle bundle) {
        super(application, context, surface, map, bundle);
        ensurePanelLayer("#main", MAIN_LAYER_SPEC, new AndroidPanelApp.ViewCreator() { // from class: com.oculus.panelapp.gauntlettest.GauntletTestPanelApp.1
            @Override // com.oculus.vrshell.panels.AndroidPanelApp.ViewCreator
            public final View createView(Context context2) {
                if (GauntletTestPanelApp.this.mMainView != null) {
                    throw new UnsupportedOperationException("Trying to recreate main layer!");
                }
                GauntletTestPanelApp.this.mMainView = (GauntletTestView) LayoutInflater.from(context2).inflate(R.layout.gauntlet_test_panel, (ViewGroup) null);
                final GauntletTestView gauntletTestView = GauntletTestPanelApp.this.mMainView;
                final GauntletTestPanelApp gauntletTestPanelApp = GauntletTestPanelApp.this;
                gauntletTestView.mApp = gauntletTestPanelApp;
                ((Button) Assertions.assertNotNull((Button) gauntletTestView.findViewById(R.id.gauntlet_test_panel_exit_button))).setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.gauntlettest.GauntletTestView.1
                    @Override // android.view.View.OnClickListener
                    public final void onClick(View view) {
                        gauntletTestPanelApp.getCommandChannel().sendCommand("quitAndHide");
                    }
                });
                ((Button) Assertions.assertNotNull((Button) gauntletTestView.findViewById(R.id.gauntlet_test_panel_simplekeyboard))).setOnClickListener(gauntletTestView.new SimpleKeyboardButtonListener());
                GauntletTestPanelApp gauntletTestPanelApp2 = GauntletTestPanelApp.this;
                gauntletTestPanelApp2.attachDefaultKeyboardHandler(gauntletTestPanelApp2.mMainView);
                return GauntletTestPanelApp.this.mMainView;
            }
        });
    }

    @Override // com.oculus.vrshell.panels.AndroidPanelApp
    public final long createNativeInstance() {
        return nativeCreateInstance(MAIN_LAYER_SPEC.width, MAIN_LAYER_SPEC.height);
    }
}
