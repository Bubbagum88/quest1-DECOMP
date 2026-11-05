package com.oculus.panelapp.continuingeducation;

import android.app.Application;
import android.content.Context;
import android.os.Bundle;
import android.text.TextUtils;
import android.util.Pair;
import android.view.LayoutInflater;
import android.view.Surface;
import android.view.View;
import android.widget.TextView;
import androidx.annotation.VisibleForTesting;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.ocui.OCTheme;
import com.oculus.os.PreferencesManager;
import com.oculus.panelapp.continuingeducation.databinding.ContinuingEducationBinding;
import com.oculus.vrshell.panels.AndroidPanelApp;
import com.oculus.vrshell.panels.AndroidPanelLayer;
import com.oculus.vrshell.panels.ShellFeatureSets;
import java.util.Map;
import java.util.function.Function;

/* loaded from: classes2.dex */
public final class ContinuingEducationPanelApp extends AndroidPanelApp {
    private static final String CONTINUING_EDUCATION_TYPE_KEY = "type";
    private static final String IPC_COMMAND_VIDEO_STATUS = "videoStatus";
    private static final int MAIN_LAYER_HEIGHT = 100;
    private static final int MAIN_LAYER_WIDTH = 420;
    private static final int SCREEN_LAYER_DIALOG_HEIGHT = 1600;
    private static final int SCREEN_LAYER_DIALOG_WIDTH = 2880;
    private static final String TAG = LoggingUtil.tag(ContinuingEducationPanelApp.class);

    @VisibleForTesting
    enum ContinuingEducationType {
        RECENTER_VIEW,
        SHOW_TASKBAR
    }

    private native long nativeCreateInstance(long j, long j2);

    public ContinuingEducationPanelApp(Application application, Context context, Surface surface, Map<String, Surface> map, Bundle bundle) {
        super(application, context, surface, map, bundle);
        init(getContinuingEducationType(new Function() { // from class: com.oculus.panelapp.continuingeducation.-$$Lambda$ebd_CUpOKPyNABVPPpx-flqRqrE
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return this.f$0.getEnvironmentArg((String) obj);
            }
        }));
    }

    /* renamed from: com.oculus.panelapp.continuingeducation.ContinuingEducationPanelApp$2, reason: invalid class name */
    static /* synthetic */ class AnonymousClass2 {
        static final /* synthetic */ int[] $SwitchMap$com$oculus$panelapp$continuingeducation$ContinuingEducationPanelApp$ContinuingEducationType = new int[ContinuingEducationType.values().length];

        static {
            try {
                $SwitchMap$com$oculus$panelapp$continuingeducation$ContinuingEducationPanelApp$ContinuingEducationType[ContinuingEducationType.RECENTER_VIEW.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                $SwitchMap$com$oculus$panelapp$continuingeducation$ContinuingEducationPanelApp$ContinuingEducationType[ContinuingEducationType.SHOW_TASKBAR.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
        }
    }

    private void init(ContinuingEducationType continuingEducationType) {
        int i = AnonymousClass2.$SwitchMap$com$oculus$panelapp$continuingeducation$ContinuingEducationPanelApp$ContinuingEducationType[continuingEducationType.ordinal()];
        if (i == 1 || i == 2) {
            createToastContinuingEducation(continuingEducationType);
        }
    }

    @VisibleForTesting
    static ContinuingEducationType getContinuingEducationType(Function<String, String> function) {
        String strApply = function.apply("type");
        if (TextUtils.isEmpty(strApply)) {
            throw new IllegalArgumentException("continuing education type is missing");
        }
        try {
            return ContinuingEducationType.valueOf(strApply);
        } catch (IllegalArgumentException e) {
            throw new IllegalArgumentException("invalid continuing education type: " + strApply, e);
        }
    }

    @Override // com.oculus.vrshell.panels.AndroidPanelApp
    protected long createNativeInstance() {
        return nativeCreateInstance(0L, 0L);
    }

    private int getPanelThemeId() {
        return new OCTheme(getShellFeatureSets().hasFeature(ShellFeatureSets.FEATURE_SYSTEM_THEME_SETTING_V2)).getThemeId(getContext());
    }

    private void createToastContinuingEducation(final ContinuingEducationType continuingEducationType) {
        ensurePanelLayer("#main", new AndroidPanelLayer.Spec("#main", 420, 100, AndroidPanelLayer.ResizeBehavior.NONE, AndroidPanelLayer.HitTestingBehavior.HIT_TESTABLE, AndroidPanelLayer.Shape.Flat, getPanelThemeId()), new AndroidPanelApp.ViewCreator() { // from class: com.oculus.panelapp.continuingeducation.ContinuingEducationPanelApp.1
            @Override // com.oculus.vrshell.panels.AndroidPanelApp.ViewCreator
            public String name() {
                return "continuing_education#main";
            }

            @Override // com.oculus.vrshell.panels.AndroidPanelApp.ViewCreator
            public View createView(Context context) {
                ContinuingEducationBinding continuingEducationBindingInflate = ContinuingEducationBinding.inflate(LayoutInflater.from(context));
                ContinuingEducationPanelApp.configureToastContinuingEducationView(continuingEducationType, continuingEducationBindingInflate.text, new PreferencesManager());
                return continuingEducationBindingInflate.getRoot();
            }
        });
    }

    @VisibleForTesting
    static void configureToastContinuingEducationView(ContinuingEducationType continuingEducationType, TextView textView, PreferencesManager preferencesManager) {
        int i;
        int i2;
        Pair pair = preferencesManager.getBoolean("hand_tracking_enabled");
        boolean z = ((Boolean) pair.first).booleanValue() && ((Boolean) pair.second).booleanValue();
        int i3 = AnonymousClass2.$SwitchMap$com$oculus$panelapp$continuingeducation$ContinuingEducationPanelApp$ContinuingEducationType[continuingEducationType.ordinal()];
        if (i3 == 1) {
            if (z) {
                i = R.string.view_recenter_continuing_education_description_hands;
            } else {
                i = R.string.view_recenter_continuing_education_description;
            }
            textView.setText(i);
            return;
        }
        if (i3 != 2) {
            return;
        }
        if (z) {
            i2 = R.string.show_taskbar_continuing_education_description_hands;
        } else {
            i2 = R.string.show_taskbar_continuing_education_description;
        }
        textView.setText(i2);
    }
}
