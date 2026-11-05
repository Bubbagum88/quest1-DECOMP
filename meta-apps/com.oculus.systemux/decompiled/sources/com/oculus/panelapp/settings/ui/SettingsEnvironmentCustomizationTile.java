package com.oculus.panelapp.settings.ui;

import android.content.Context;
import android.content.res.Resources;
import android.graphics.Outline;
import android.util.AttributeSet;
import android.view.MotionEvent;
import android.view.View;
import android.view.ViewOutlineProvider;
import android.view.animation.Animation;
import android.view.animation.AnimationUtils;
import androidx.annotation.Nullable;
import androidx.constraintlayout.widget.ConstraintLayout;
import com.facebook.drawee.backends.pipeline.Fresco;
import com.facebook.drawee.backends.pipeline.PipelineDraweeControllerBuilder;
import com.facebook.imagepipeline.request.ImageRequest;
import com.oculus.ocui.OCDropdown;
import com.oculus.ocui.OCLayerVisibilityCallback;
import com.oculus.panelapp.settings.R;
import com.oculus.panelapp.settings.SettingsPanelApp;
import com.oculus.panelapp.settings.databinding.SettingsEnvironmentCustomizationTileBinding;
import com.oculus.panelapp.settings.ui.SettingsEnvironmentCustomizationTile;
import com.oculus.panelapp.settings.util.AssetLoader;
import com.oculus.panelapp.settings.util.SettingsLogger;
import com.oculus.vrshell.panels.DensityUtils;
import java.util.ArrayList;
import java.util.HashMap;
import java.util.Map;
import java.util.function.Function;

/* loaded from: classes2.dex */
public class SettingsEnvironmentCustomizationTile extends ConstraintLayout {
    private static final Map<ContextMenuItem, Integer> sContextMenuItemLabels = new HashMap<ContextMenuItem, Integer>() { // from class: com.oculus.panelapp.settings.ui.SettingsEnvironmentCustomizationTile.1
        {
            put(ContextMenuItem.UNINSTALL, Integer.valueOf(R.string.settings_environment_customization_context_menu_item_uninstall));
        }
    };
    private AssetLoader mAssetLoader;
    private final Context mContext;
    private final PipelineDraweeControllerBuilder mControllerBuilder;

    @Nullable
    private String mCustomizationImageUri;
    private final OCDropdown<ContextMenuItem> mDropdown;

    public enum ContextMenuItem {
        UNINSTALL
    }

    public SettingsEnvironmentCustomizationTile(Context context, AttributeSet attributeSet) {
        super(context, attributeSet);
        this.mControllerBuilder = Fresco.newDraweeControllerBuilder();
        this.mCustomizationImageUri = "";
        this.mContext = context;
        this.mDropdown = new OCDropdown<>(this.mContext);
        this.mAssetLoader = new AssetLoader(this.mContext);
    }

    public void onCreate(final SettingsEnvironmentCustomizationTileBinding settingsEnvironmentCustomizationTileBinding, final SettingsPanelApp settingsPanelApp, SettingsLogger settingsLogger) throws Resources.NotFoundException {
        settingsEnvironmentCustomizationTileBinding.button.setEventHandler(settingsPanelApp);
        final Animation animationLoadAnimation = AnimationUtils.loadAnimation(this.mContext, com.oculus.common.ocui.R.anim.ocimagecard_inner_zoom);
        animationLoadAnimation.reset();
        settingsEnvironmentCustomizationTileBinding.button.setOnHoverListener(new View.OnHoverListener() { // from class: com.oculus.panelapp.settings.ui.-$$Lambda$SettingsEnvironmentCustomizationTile$ulQ8HuzB4CNElUIV8gvFQ2NeIqA
            @Override // android.view.View.OnHoverListener
            public final boolean onHover(View view, MotionEvent motionEvent) {
                return SettingsEnvironmentCustomizationTile.lambda$onCreate$0(settingsEnvironmentCustomizationTileBinding, animationLoadAnimation, view, motionEvent);
            }
        });
        settingsEnvironmentCustomizationTileBinding.button.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.settings.ui.-$$Lambda$SettingsEnvironmentCustomizationTile$D0Ntc9x5WSDWXMz9tEdDS_2Idf0
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                settingsEnvironmentCustomizationTileBinding.getSettingsEnvironmentCustomization().onTileClicked();
            }
        });
        settingsEnvironmentCustomizationTileBinding.contextMenuButton.setEventHandler(settingsPanelApp);
        settingsEnvironmentCustomizationTileBinding.contextMenuButton.setOnHoverListener(new View.OnHoverListener() { // from class: com.oculus.panelapp.settings.ui.-$$Lambda$SettingsEnvironmentCustomizationTile$4vME_OTap9K-uKcubD2pl0mEUio
            @Override // android.view.View.OnHoverListener
            public final boolean onHover(View view, MotionEvent motionEvent) {
                return SettingsEnvironmentCustomizationTile.lambda$onCreate$2(settingsEnvironmentCustomizationTileBinding, view, motionEvent);
            }
        });
        settingsEnvironmentCustomizationTileBinding.contextMenuButton.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.settings.ui.-$$Lambda$SettingsEnvironmentCustomizationTile$Hi1wCxcrN41C8oTcJxvGFDQg3tQ
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                this.f$0.lambda$onCreate$4$SettingsEnvironmentCustomizationTile(settingsEnvironmentCustomizationTileBinding, settingsPanelApp, view);
            }
        });
        settingsEnvironmentCustomizationTileBinding.getRoot().setOutlineProvider(new ViewOutlineProvider() { // from class: com.oculus.panelapp.settings.ui.SettingsEnvironmentCustomizationTile.2
            @Override // android.view.ViewOutlineProvider
            public void getOutline(View view, Outline outline) {
                outline.setRoundRect(0, 0, view.getWidth(), view.getHeight(), DensityUtils.dipToPixelsInt(SettingsEnvironmentCustomizationTile.this.mContext.getResources().getDimension(R.dimen.settings_app_tile_border_radius), SettingsEnvironmentCustomizationTile.this.mContext.getResources().getDisplayMetrics()));
            }
        });
        settingsEnvironmentCustomizationTileBinding.getRoot().setClipToOutline(true);
    }

    static /* synthetic */ boolean lambda$onCreate$0(SettingsEnvironmentCustomizationTileBinding settingsEnvironmentCustomizationTileBinding, Animation animation, View view, MotionEvent motionEvent) {
        int actionMasked = motionEvent.getActionMasked();
        if (actionMasked == 9) {
            settingsEnvironmentCustomizationTileBinding.setIsHovered(true);
            settingsEnvironmentCustomizationTileBinding.title.setSelected(true);
            settingsEnvironmentCustomizationTileBinding.subtitle.setSelected(true);
            settingsEnvironmentCustomizationTileBinding.imageView.startAnimation(animation);
        } else if (actionMasked == 10) {
            settingsEnvironmentCustomizationTileBinding.setIsHovered(false);
            settingsEnvironmentCustomizationTileBinding.title.setSelected(false);
            settingsEnvironmentCustomizationTileBinding.subtitle.setSelected(false);
            settingsEnvironmentCustomizationTileBinding.imageView.clearAnimation();
        }
        return true;
    }

    static /* synthetic */ boolean lambda$onCreate$2(SettingsEnvironmentCustomizationTileBinding settingsEnvironmentCustomizationTileBinding, View view, MotionEvent motionEvent) {
        int actionMasked = motionEvent.getActionMasked();
        if (actionMasked == 9) {
            settingsEnvironmentCustomizationTileBinding.setIsContextMenuButtonHovered(true);
        } else if (actionMasked == 10) {
            settingsEnvironmentCustomizationTileBinding.setIsContextMenuButtonHovered(false);
        }
        return true;
    }

    public /* synthetic */ void lambda$onCreate$4$SettingsEnvironmentCustomizationTile(SettingsEnvironmentCustomizationTileBinding settingsEnvironmentCustomizationTileBinding, SettingsPanelApp settingsPanelApp, View view) {
        final SettingsEnvironmentCustomization settingsEnvironmentCustomization = settingsEnvironmentCustomizationTileBinding.getSettingsEnvironmentCustomization();
        ArrayList arrayList = new ArrayList();
        for (ContextMenuItem contextMenuItem : ContextMenuItem.values()) {
            if (settingsEnvironmentCustomization.hasContextMenuItem(contextMenuItem)) {
                arrayList.add(contextMenuItem);
            }
        }
        this.mDropdown.setItems(arrayList);
        this.mDropdown.setTitleMap(sContextMenuItemLabels);
        this.mDropdown.setOnItemClick(new Function() { // from class: com.oculus.panelapp.settings.ui.-$$Lambda$SettingsEnvironmentCustomizationTile$to1oVQ4ZR6g5tRKNkNG5FDoifOI
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return SettingsEnvironmentCustomizationTile.lambda$onCreate$3(settingsEnvironmentCustomization, (SettingsEnvironmentCustomizationTile.ContextMenuItem) obj);
            }
        });
        this.mDropdown.setEventHandler(settingsPanelApp);
        this.mDropdown.toggle(view);
    }

    static /* synthetic */ Object lambda$onCreate$3(SettingsEnvironmentCustomization settingsEnvironmentCustomization, ContextMenuItem contextMenuItem) {
        settingsEnvironmentCustomization.onContextMenuItemClicked(contextMenuItem);
        return null;
    }

    public void onBind(SettingsEnvironmentCustomization settingsEnvironmentCustomization, SettingsEnvironmentCustomizationTileBinding settingsEnvironmentCustomizationTileBinding) {
        settingsEnvironmentCustomizationTileBinding.setSettingsEnvironmentCustomization(settingsEnvironmentCustomization);
        final SettingsDropdownVisibilityHandler dropdownVisibilityHandler = settingsEnvironmentCustomization.getDropdownVisibilityHandler();
        this.mDropdown.setVisibilityCallback(new OCLayerVisibilityCallback() { // from class: com.oculus.panelapp.settings.ui.SettingsEnvironmentCustomizationTile.3
            @Override // com.oculus.ocui.OCLayerVisibilityCallback
            public void onShow() {
                dropdownVisibilityHandler.setOpenDropdown(SettingsEnvironmentCustomizationTile.this.mDropdown);
            }

            @Override // com.oculus.ocui.OCLayerVisibilityCallback
            public void onHide() {
                dropdownVisibilityHandler.setOpenDropdown(null);
            }
        });
        String str = this.mCustomizationImageUri;
        if (str == null || str.equals(settingsEnvironmentCustomization.getCustomizationImageUri())) {
            return;
        }
        this.mCustomizationImageUri = settingsEnvironmentCustomization.getCustomizationImageUri();
        if (ImageRequest.fromUri(this.mCustomizationImageUri) != null) {
            settingsEnvironmentCustomizationTileBinding.imageView.setController(this.mControllerBuilder.setImageRequest(ImageRequest.fromUri(this.mCustomizationImageUri)).build());
        }
    }
}
