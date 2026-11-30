package com.oculus.panelapp.debug.testactions;

import android.content.Context;
import android.util.AttributeSet;
import android.util.Log;
import android.view.View;
import android.widget.Button;
import android.widget.LinearLayout;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.panelapp.debug.DebugTabHost;
import com.oculus.panelapp.debug.R;
import com.oculus.panelapp.debug.ShellDebugPanelApp;
import com.oculus.video.analytics.VideoPlayerAnalytics;
import com.oculus.vrshell.panels.AndroidPanelApp;
import com.oculus.vrshell.panels.AndroidPanelLayer;
import com.oculus.vrshell.panels.DensityUtils;
import java.util.HashMap;
import java.util.Locale;
import java.util.Map;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes.dex */
public final class LayerConfiguration extends LinearLayout implements DebugTabHost.DebugTabView {
    private static final String TAG = LoggingUtil.tag(LayerConfiguration.class);
    private final Map<String, ClippingRectangle> layerToClippingRectangle;
    private final Map<String, Point> layerToXYTranslation;
    private final int mDebugLayerTranslationIncrementInPixels;

    static class ClippingRectangle {
        public float width = 1.0f;
        public float height = 1.0f;
        public float u = 0.0f;
        public float v = 0.0f;

        ClippingRectangle() {
        }
    }

    static class Point {
        public int x = 0;
        public int y = 0;

        Point() {
        }
    }

    public LayerConfiguration(Context context, AttributeSet attributeSet) {
        super(context, attributeSet);
        this.layerToXYTranslation = new HashMap();
        this.layerToClippingRectangle = new HashMap();
        this.mDebugLayerTranslationIncrementInPixels = DensityUtils.dipToPixelsInt(50.0f, context.getResources().getDisplayMetrics());
        this.layerToXYTranslation.put("layer1", new Point());
        this.layerToXYTranslation.put("layer2", new Point());
        this.layerToXYTranslation.put("layer3", new Point());
        this.layerToClippingRectangle.put("layer1", new ClippingRectangle());
        this.layerToClippingRectangle.put("layer2", new ClippingRectangle());
        this.layerToClippingRectangle.put("layer3", new ClippingRectangle());
    }

    @Override // com.oculus.panelapp.debug.DebugTabHost.DebugTabView
    public final void initialize$639187d3(ShellDebugPanelApp shellDebugPanelApp) {
        Log.d(TAG, "Initializing layer configuration tab.");
        initializeLayerShowButton(R.id.show_layer1, "Layer 1", -1359820, shellDebugPanelApp, "layer1");
        initializeLayerTranslationButtons(R.id.layer1_increase_x, R.id.layer1_decrease_x, R.id.layer1_increase_y, R.id.layer1_decrease_y, shellDebugPanelApp, "layer1");
        initializeLayerShapeButtons(R.id.layer1_shape_flat, R.id.layer1_shape_landscape_cylinder, R.id.layer1_shape_portrait_cylinder, R.id.layer1_shape_360, R.id.layer1_shape_180, R.id.layer1_shape_hidden, shellDebugPanelApp, "layer1");
        initializeLayerClippingButtons(R.id.layer1_clipping_increase_u, R.id.layer1_clipping_decrease_u, R.id.layer1_clipping_increase_v, R.id.layer1_clipping_decrease_v, R.id.layer1_clipping_increase_width, R.id.layer1_clipping_decrease_width, R.id.layer1_clipping_increase_height, R.id.layer1_clipping_decrease_height, shellDebugPanelApp, "layer1");
        initializeLayerParentButtons(R.id.layer1_set_parent_app, R.id.layer1_set_parent_main, R.id.layer1_set_parent_2, R.id.layer1_set_parent_3, shellDebugPanelApp, "layer1", null, "#main", "layer2", "layer3");
        initializeLayerOriginButtons(R.id.layer1_set_origin_left_controller, R.id.layer1_set_origin_right_controller, R.id.layer1_set_origin_debug, shellDebugPanelApp, "layer1", "controller left", "controller right", "debug");
        initializeMakeLayerStereoButtons(R.id.layer1_make_stereo_lr, R.id.layer1_make_stereo_tb, R.id.layer1_make_stereo_mono, shellDebugPanelApp, "layer1", AndroidPanelLayer.Stereo.LeftRight, AndroidPanelLayer.Stereo.TopBottom, AndroidPanelLayer.Stereo.Mono);
        initializeLayerShowButton(R.id.show_layer2, "Layer 2", -12107800, shellDebugPanelApp, "layer2");
        initializeLayerTranslationButtons(R.id.layer2_increase_x, R.id.layer2_decrease_x, R.id.layer2_increase_y, R.id.layer2_decrease_y, shellDebugPanelApp, "layer2");
        initializeLayerShapeButtons(R.id.layer2_shape_flat, R.id.layer2_shape_landscape_cylinder, R.id.layer2_shape_portrait_cylinder, R.id.layer2_shape_360, R.id.layer2_shape_180, R.id.layer2_shape_hidden, shellDebugPanelApp, "layer2");
        initializeLayerClippingButtons(R.id.layer2_clipping_increase_u, R.id.layer2_clipping_decrease_u, R.id.layer2_clipping_increase_v, R.id.layer2_clipping_decrease_v, R.id.layer2_clipping_increase_width, R.id.layer2_clipping_decrease_width, R.id.layer2_clipping_increase_height, R.id.layer2_clipping_decrease_height, shellDebugPanelApp, "layer2");
        initializeLayerParentButtons(R.id.layer2_set_parent_app, R.id.layer2_set_parent_main, R.id.layer2_set_parent_1, R.id.layer2_set_parent_3, shellDebugPanelApp, "layer2", null, "#main", "layer1", "layer3");
        initializeLayerOriginButtons(R.id.layer2_set_origin_left_controller, R.id.layer2_set_origin_right_controller, R.id.layer2_set_origin_debug, shellDebugPanelApp, "layer2", "controller left", "controller right", "debug");
        initializeMakeLayerStereoButtons(R.id.layer2_make_stereo_lr, R.id.layer2_make_stereo_tb, R.id.layer2_make_stereo_mono, shellDebugPanelApp, "layer2", AndroidPanelLayer.Stereo.LeftRight, AndroidPanelLayer.Stereo.TopBottom, AndroidPanelLayer.Stereo.Mono);
        initializeLayerShowButton(R.id.show_layer3, "Layer 3", -3588120, shellDebugPanelApp, "layer3");
        initializeLayerTranslationButtons(R.id.layer3_increase_x, R.id.layer3_decrease_x, R.id.layer3_increase_y, R.id.layer3_decrease_y, shellDebugPanelApp, "layer3");
        initializeLayerShapeButtons(R.id.layer3_shape_flat, R.id.layer3_shape_landscape_cylinder, R.id.layer3_shape_portrait_cylinder, R.id.layer3_shape_360, R.id.layer3_shape_180, R.id.layer3_shape_hidden, shellDebugPanelApp, "layer3");
        initializeLayerClippingButtons(R.id.layer3_clipping_increase_u, R.id.layer3_clipping_decrease_u, R.id.layer3_clipping_increase_v, R.id.layer3_clipping_decrease_v, R.id.layer3_clipping_increase_width, R.id.layer3_clipping_decrease_width, R.id.layer3_clipping_increase_height, R.id.layer3_clipping_decrease_height, shellDebugPanelApp, "layer3");
        initializeLayerParentButtons(R.id.layer3_set_parent_app, R.id.layer3_set_parent_main, R.id.layer3_set_parent_1, R.id.layer3_set_parent_2, shellDebugPanelApp, "layer3", null, "#main", "layer1", "layer2");
        initializeLayerOriginButtons(R.id.layer3_set_origin_left_controller, R.id.layer3_set_origin_right_controller, R.id.layer3_set_origin_debug, shellDebugPanelApp, "layer3", "controller left", "controller right", "debug");
        initializeMakeLayerStereoButtons(R.id.layer3_make_stereo_lr, R.id.layer3_make_stereo_tb, R.id.layer3_make_stereo_mono, shellDebugPanelApp, "layer3", AndroidPanelLayer.Stereo.LeftRight, AndroidPanelLayer.Stereo.TopBottom, AndroidPanelLayer.Stereo.Mono);
    }

    private void initializeLayerShowButton(int i, final String str, final int i2, final ShellDebugPanelApp shellDebugPanelApp, final String str2) {
        ((Button) findViewById(i)).setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.debug.testactions.-$$Lambda$LayerConfiguration$pnJx_Idj0M_ib8OlxrAGmLkovW4
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                shellDebugPanelApp.showDebugLayer(str2, str, i2);
            }
        });
    }

    private void initializeLayerTranslationButtons(int i, int i2, int i3, int i4, ShellDebugPanelApp shellDebugPanelApp, String str) {
        initializeLayerTranslationButton(i, shellDebugPanelApp, str, this.mDebugLayerTranslationIncrementInPixels, 0);
        initializeLayerTranslationButton(i2, shellDebugPanelApp, str, -this.mDebugLayerTranslationIncrementInPixels, 0);
        initializeLayerTranslationButton(i3, shellDebugPanelApp, str, 0, this.mDebugLayerTranslationIncrementInPixels);
        initializeLayerTranslationButton(i4, shellDebugPanelApp, str, 0, -this.mDebugLayerTranslationIncrementInPixels);
    }

    private void initializeLayerTranslationButton(int i, final ShellDebugPanelApp shellDebugPanelApp, final String str, final int i2, final int i3) {
        ((Button) findViewById(i)).setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.debug.testactions.-$$Lambda$LayerConfiguration$3oVXtXE_SbTUbXT3y9lnW0kxymg
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                this.f$0.lambda$initializeLayerTranslationButton$1$LayerConfiguration(str, i2, i3, shellDebugPanelApp, view);
            }
        });
    }

    public /* synthetic */ void lambda$initializeLayerTranslationButton$1$LayerConfiguration(String str, int i, int i2, ShellDebugPanelApp shellDebugPanelApp, View view) {
        Point point = this.layerToXYTranslation.get(str);
        point.x += i;
        point.y += i2;
        shellDebugPanelApp.getCommandChannel().sendCommand(String.format(Locale.ROOT, "layerTranslateInPanelSpace %s %d %d", str, Integer.valueOf(-point.x), Integer.valueOf(-point.y)));
    }

    private void initializeLayerShapeButtons(int i, int i2, int i3, int i4, int i5, int i6, ShellDebugPanelApp shellDebugPanelApp, String str) {
        initializeLayerShapeButton(i, shellDebugPanelApp, str, AndroidPanelLayer.Shape.Flat);
        initializeLayerShapeButton(i2, shellDebugPanelApp, str, AndroidPanelLayer.Shape.LandscapeCylinder);
        initializeLayerShapeButton(i3, shellDebugPanelApp, str, AndroidPanelLayer.Shape.PortraitCylinder);
        initializeLayerShapeButton(i4, shellDebugPanelApp, str, AndroidPanelLayer.Shape.Equirect360);
        initializeLayerShapeButton(i5, shellDebugPanelApp, str, AndroidPanelLayer.Shape.Equirect180);
        initializeLayerShapeButton(i6, shellDebugPanelApp, str, AndroidPanelLayer.Shape.Hidden);
    }

    private void initializeLayerShapeButton(int i, final ShellDebugPanelApp shellDebugPanelApp, final String str, final AndroidPanelLayer.Shape shape) {
        ((Button) findViewById(i)).setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.debug.testactions.-$$Lambda$LayerConfiguration$bcj1p3fuK8FN8KSWjUcbFvTq5DU
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                shellDebugPanelApp.setLayerShape(str, shape);
            }
        });
    }

    private void initializeLayerClippingButtons(int i, int i2, int i3, int i4, int i5, int i6, int i7, int i8, ShellDebugPanelApp shellDebugPanelApp, String str) {
        initializeLayerClippingButton(i, shellDebugPanelApp, str, 0.1f, 0.0f, 0.0f, 0.0f);
        initializeLayerClippingButton(i2, shellDebugPanelApp, str, -0.1f, 0.0f, 0.0f, 0.0f);
        initializeLayerClippingButton(i3, shellDebugPanelApp, str, 0.0f, 0.1f, 0.0f, 0.0f);
        initializeLayerClippingButton(i4, shellDebugPanelApp, str, 0.0f, -0.1f, 0.0f, 0.0f);
        initializeLayerClippingButton(i5, shellDebugPanelApp, str, 0.0f, 0.0f, 0.1f, 0.0f);
        initializeLayerClippingButton(i6, shellDebugPanelApp, str, 0.0f, 0.0f, -0.1f, 0.0f);
        initializeLayerClippingButton(i7, shellDebugPanelApp, str, 0.0f, 0.0f, 0.0f, 0.1f);
        initializeLayerClippingButton(i8, shellDebugPanelApp, str, 0.0f, 0.0f, 0.0f, -0.1f);
    }

    private void initializeLayerClippingButton(int i, final ShellDebugPanelApp shellDebugPanelApp, final String str, final float f, final float f2, final float f3, final float f4) {
        ((Button) findViewById(i)).setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.debug.testactions.-$$Lambda$LayerConfiguration$-DuLRL7UVkl22DVEy6WwSuRBHfU
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) throws JSONException {
                this.f$0.lambda$initializeLayerClippingButton$3$LayerConfiguration(str, f, f2, f3, f4, shellDebugPanelApp, view);
            }
        });
    }

    public /* synthetic */ void lambda$initializeLayerClippingButton$3$LayerConfiguration(String str, float f, float f2, float f3, float f4, ShellDebugPanelApp shellDebugPanelApp, View view) throws JSONException {
        ClippingRectangle clippingRectangle = this.layerToClippingRectangle.get(str);
        clippingRectangle.u += f;
        clippingRectangle.v += f2;
        clippingRectangle.width += f3;
        clippingRectangle.height += f4;
        clippingRectangle.u = clamp(clippingRectangle.u, 0.0f, 1.0f);
        clippingRectangle.v = clamp(clippingRectangle.v, 0.0f, 1.0f);
        clippingRectangle.width = clamp(clippingRectangle.width, 0.0f, 1.0f - clippingRectangle.u);
        clippingRectangle.height = clamp(clippingRectangle.height, 0.0f, 1.0f - clippingRectangle.v);
        float f5 = clippingRectangle.u;
        float f6 = clippingRectangle.v;
        float f7 = clippingRectangle.width;
        float f8 = clippingRectangle.height;
        try {
            JSONObject jSONObject = new JSONObject();
            jSONObject.put("layerName", str);
            jSONObject.put("u", f5);
            jSONObject.put("v", (1.0f - f6) - f8);
            jSONObject.put(VideoPlayerAnalytics.PLAYLIST_PROFILE_ITEM_WIDTH, f7);
            jSONObject.put(VideoPlayerAnalytics.PLAYLIST_PROFILE_ITEM_HEIGHT, f8);
            shellDebugPanelApp.getCommandChannel().sendCommand(String.format(Locale.ROOT, "layerClipping %s", jSONObject.toString()));
        } catch (JSONException e) {
            throw new RuntimeException("Error configuring layer clipping JSON.", e);
        }
    }

    private static float clamp(float f, float f2, float f3) {
        return Math.max(0.0f, Math.min(f3, f));
    }

    private void initializeLayerParentButtons(int i, int i2, int i3, int i4, ShellDebugPanelApp shellDebugPanelApp, String str, String str2, String str3, String str4, String str5) {
        initializeLayerParentButton(i, shellDebugPanelApp, str, null);
        initializeLayerParentButton(i2, shellDebugPanelApp, str, str3);
        initializeLayerParentButton(i3, shellDebugPanelApp, str, str4);
        initializeLayerParentButton(i4, shellDebugPanelApp, str, str5);
    }

    private void initializeLayerOriginButtons(int i, int i2, int i3, ShellDebugPanelApp shellDebugPanelApp, String str, String str2, String str3, String str4) {
        initializeLayerOriginButton(i, shellDebugPanelApp, str, str2);
        initializeLayerOriginButton(i2, shellDebugPanelApp, str, str3);
        initializeLayerOriginButton(i3, shellDebugPanelApp, str, str4);
    }

    private void initializeMakeLayerStereoButtons(int i, int i2, int i3, ShellDebugPanelApp shellDebugPanelApp, String str, AndroidPanelLayer.Stereo stereo, AndroidPanelLayer.Stereo stereo2, AndroidPanelLayer.Stereo stereo3) {
        initializeMakeLayerStereoButton(i, shellDebugPanelApp, str, stereo);
        initializeMakeLayerStereoButton(i2, shellDebugPanelApp, str, stereo2);
        initializeMakeLayerStereoButton(i3, shellDebugPanelApp, str, stereo3);
    }

    private void initializeLayerParentButton(int i, final ShellDebugPanelApp shellDebugPanelApp, final String str, final String str2) {
        ((Button) findViewById(i)).setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.debug.testactions.-$$Lambda$LayerConfiguration$VR-MqWBtNXTAA1SqydLc7SJ4fIQ
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) throws JSONException {
                LayerConfiguration.lambda$initializeLayerParentButton$4(shellDebugPanelApp, str, str2, view);
            }
        });
    }

    private void initializeLayerOriginButton(int i, final ShellDebugPanelApp shellDebugPanelApp, final String str, final String str2) {
        ((Button) findViewById(i)).setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.debug.testactions.-$$Lambda$LayerConfiguration$M7NKtw3EB3E9UAy4tWsFtbe8OIo
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                shellDebugPanelApp.getCommandChannel().sendCommand(String.format(Locale.ROOT, "layerOrigin %s %s", str, str2));
            }
        });
    }

    private void initializeMakeLayerStereoButton(int i, final ShellDebugPanelApp shellDebugPanelApp, final String str, final AndroidPanelLayer.Stereo stereo) {
        ((Button) findViewById(i)).setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.debug.testactions.-$$Lambda$LayerConfiguration$Zp2Lp-OWdnFAUdt_2AAMEszlj84
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                shellDebugPanelApp.setLayerStereo(str, stereo);
            }
        });
    }

    static /* synthetic */ void lambda$initializeLayerParentButton$4(ShellDebugPanelApp shellDebugPanelApp, String str, String str2, View view) throws JSONException {
        try {
            JSONObject jSONObject = new JSONObject();
            jSONObject.put("layer", str);
            JSONObject jSONObject2 = new JSONObject();
            jSONObject2.put("type", str2 != null ? "layer" : "default");
            if (str2 != null) {
                jSONObject2.put("layer", str2);
            }
            JSONObject jSONObject3 = new JSONObject();
            jSONObject3.put("child", jSONObject);
            jSONObject3.put("parent", jSONObject2);
            shellDebugPanelApp.getCommandChannel().sendCommand(String.format(Locale.ROOT, "layerParent %s", jSONObject3.toString()));
        } catch (JSONException e) {
            Log.e(AndroidPanelApp.TAG, "Error configuring layer parent JSON.", e);
        }
    }
}
