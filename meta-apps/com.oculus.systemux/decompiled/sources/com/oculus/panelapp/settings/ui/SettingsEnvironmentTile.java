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
import androidx.annotation.NonNull;
import androidx.constraintlayout.widget.ConstraintLayout;
import com.facebook.drawee.backends.pipeline.Fresco;
import com.facebook.drawee.backends.pipeline.PipelineDraweeControllerBuilder;
import com.facebook.imagepipeline.request.ImageRequest;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.ocui.OCDropdown;
import com.oculus.ocui.OCLayerVisibilityCallback;
import com.oculus.panelapp.settings.R;
import com.oculus.panelapp.settings.SettingsPanelApp;
import com.oculus.panelapp.settings.databinding.SettingsEnvironmentTileBinding;
import com.oculus.panelapp.settings.ui.SettingsEnvironmentTile;
import com.oculus.panelapp.settings.util.SettingsLogger;
import com.oculus.vrshell.panels.DensityUtils;
import java.util.ArrayList;
import java.util.HashMap;
import java.util.Map;
import java.util.function.Function;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class SettingsEnvironmentTile extends ConstraintLayout {
    private static final Map<ContextMenuItem, Integer> sContextMenuItemLabels = new HashMap<ContextMenuItem, Integer>() { // from class: com.oculus.panelapp.settings.ui.SettingsEnvironmentTile.1
        {
            put(ContextMenuItem.UNINSTALL, Integer.valueOf(R.string.settings_environment_context_menu_item_uninstall));
            put(ContextMenuItem.VIEW_SOURCE, Integer.valueOf(R.string.settings_environment_context_menu_item_view_source));
        }
    };
    private final Context mContext;
    private final PipelineDraweeControllerBuilder mControllerBuilder;
    private final OCDropdown<ContextMenuItem> mDropdown;
    private String mEnvironmentImageUri;

    public enum ContextMenuItem {
        VIEW_SOURCE,
        UNINSTALL
    }

    public SettingsEnvironmentTile(@NonNull Context context, @NonNull AttributeSet attributeSet) {
        super(context, attributeSet);
        this.mControllerBuilder = Fresco.newDraweeControllerBuilder();
        this.mEnvironmentImageUri = "";
        this.mContext = context;
        this.mDropdown = new OCDropdown<>(this.mContext);
    }

    public void onCreate(@NonNull final SettingsEnvironmentTileBinding settingsEnvironmentTileBinding, @NonNull final SettingsPanelApp settingsPanelApp, @NonNull final SettingsLogger settingsLogger) throws Resources.NotFoundException {
        settingsEnvironmentTileBinding.button.setEventHandler(settingsPanelApp);
        final Animation animationLoadAnimation = AnimationUtils.loadAnimation(this.mContext, com.oculus.common.ocui.R.anim.ocimagecard_inner_zoom);
        animationLoadAnimation.reset();
        settingsEnvironmentTileBinding.button.setOnHoverListener(new View.OnHoverListener() { // from class: com.oculus.panelapp.settings.ui.-$$Lambda$SettingsEnvironmentTile$NPBx-6S0OFr61bQCuZNUPeaB32k
            @Override // android.view.View.OnHoverListener
            public final boolean onHover(View view, MotionEvent motionEvent) {
                return SettingsEnvironmentTile.lambda$onCreate$0(settingsEnvironmentTileBinding, settingsPanelApp, animationLoadAnimation, view, motionEvent);
            }
        });
        settingsEnvironmentTileBinding.button.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.settings.ui.-$$Lambda$SettingsEnvironmentTile$XOyJyM7n2ESmiZzGSWVcHNb6840
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                SettingsEnvironmentTile.lambda$onCreate$1(settingsEnvironmentTileBinding, view);
            }
        });
        settingsEnvironmentTileBinding.contextMenuButton.setEventHandler(settingsPanelApp);
        settingsEnvironmentTileBinding.contextMenuButton.setOnHoverListener(new View.OnHoverListener() { // from class: com.oculus.panelapp.settings.ui.-$$Lambda$SettingsEnvironmentTile$oUAaLOPWjcR-QtNsSqNiPa5Rpao
            @Override // android.view.View.OnHoverListener
            public final boolean onHover(View view, MotionEvent motionEvent) {
                return SettingsEnvironmentTile.lambda$onCreate$2(settingsEnvironmentTileBinding, view, motionEvent);
            }
        });
        settingsEnvironmentTileBinding.contextMenuButton.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.settings.ui.-$$Lambda$SettingsEnvironmentTile$m6jxzRuagdtIwJGmbXI8VAP4ejo
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                this.f$0.lambda$onCreate$4$SettingsEnvironmentTile(settingsEnvironmentTileBinding, settingsLogger, settingsPanelApp, view);
            }
        });
        settingsEnvironmentTileBinding.getRoot().setOutlineProvider(new ViewOutlineProvider() { // from class: com.oculus.panelapp.settings.ui.SettingsEnvironmentTile.2
            @Override // android.view.ViewOutlineProvider
            public void getOutline(View view, Outline outline) {
                outline.setRoundRect(0, 0, view.getWidth(), view.getHeight(), DensityUtils.dipToPixelsInt(SettingsEnvironmentTile.this.mContext.getResources().getDimension(R.dimen.settings_app_tile_border_radius), SettingsEnvironmentTile.this.mContext.getResources().getDisplayMetrics()));
            }
        });
        settingsEnvironmentTileBinding.getRoot().setClipToOutline(true);
        settingsEnvironmentTileBinding.cardView.setElevation(0.0f);
        if (settingsPanelApp.isQdsEnabled()) {
            settingsEnvironmentTileBinding.cardView.setRadius(DensityUtils.dipToPixelsInt(16.0f, settingsPanelApp.getContext().getResources().getDisplayMetrics()));
        }
    }

    static /* synthetic */ boolean lambda$onCreate$0(SettingsEnvironmentTileBinding settingsEnvironmentTileBinding, SettingsPanelApp settingsPanelApp, Animation animation, View view, MotionEvent motionEvent) {
        SettingsEnvironment settingsEnvironment = settingsEnvironmentTileBinding.getSettingsEnvironment();
        if (settingsEnvironment != null && !settingsEnvironment.isInteractable()) {
            return true;
        }
        int actionMasked = motionEvent.getActionMasked();
        if (actionMasked == 9) {
            settingsEnvironmentTileBinding.setIsHovered(true);
            if (settingsPanelApp.isQdsEnabled()) {
                settingsEnvironmentTileBinding.titleQds.setSelected(true);
                settingsEnvironmentTileBinding.subtitleQds.setSelected(true);
            } else {
                settingsEnvironmentTileBinding.title.setSelected(true);
                settingsEnvironmentTileBinding.subtitle.setSelected(true);
            }
            settingsEnvironmentTileBinding.imageView.startAnimation(animation);
        } else if (actionMasked == 10) {
            settingsEnvironmentTileBinding.setIsHovered(false);
            if (settingsPanelApp.isQdsEnabled()) {
                settingsEnvironmentTileBinding.titleQds.setSelected(true);
                settingsEnvironmentTileBinding.subtitleQds.setSelected(true);
            } else {
                settingsEnvironmentTileBinding.title.setSelected(false);
                settingsEnvironmentTileBinding.subtitle.setSelected(false);
            }
            settingsEnvironmentTileBinding.imageView.clearAnimation();
        }
        return true;
    }

    static /* synthetic */ void lambda$onCreate$1(SettingsEnvironmentTileBinding settingsEnvironmentTileBinding, View view) {
        SettingsEnvironment settingsEnvironment = settingsEnvironmentTileBinding.getSettingsEnvironment();
        if (settingsEnvironment != null) {
            settingsEnvironment.onTileClicked();
        }
    }

    static /* synthetic */ boolean lambda$onCreate$2(SettingsEnvironmentTileBinding settingsEnvironmentTileBinding, View view, MotionEvent motionEvent) {
        int actionMasked = motionEvent.getActionMasked();
        if (actionMasked == 9) {
            settingsEnvironmentTileBinding.setIsContextMenuButtonHovered(true);
        } else if (actionMasked == 10) {
            settingsEnvironmentTileBinding.setIsContextMenuButtonHovered(false);
        }
        return true;
    }

    public /* synthetic */ void lambda$onCreate$4$SettingsEnvironmentTile(SettingsEnvironmentTileBinding settingsEnvironmentTileBinding, SettingsLogger settingsLogger, SettingsPanelApp settingsPanelApp, View view) {
        final SettingsEnvironment settingsEnvironment = settingsEnvironmentTileBinding.getSettingsEnvironment();
        if (!this.mDropdown.isShowing() && settingsEnvironment != null) {
            settingsLogger.logEnvironmentEvent(SettingsLogger.EnvironmentEvent.SubEvent.CONTEXT_MENU_OPEN, settingsEnvironment.getEnvironment());
        }
        ArrayList arrayList = new ArrayList();
        for (ContextMenuItem contextMenuItem : ContextMenuItem.values()) {
            if (settingsEnvironment != null && settingsEnvironment.hasContextMenuItem(contextMenuItem)) {
                arrayList.add(contextMenuItem);
            }
        }
        this.mDropdown.setItems(arrayList);
        this.mDropdown.setTitleMap(sContextMenuItemLabels);
        this.mDropdown.setOnItemClick(new Function() { // from class: com.oculus.panelapp.settings.ui.-$$Lambda$SettingsEnvironmentTile$Z-Utb3ngnaclEWdEixq5A1n12oA
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return SettingsEnvironmentTile.lambda$onCreate$3(settingsEnvironment, (SettingsEnvironmentTile.ContextMenuItem) obj);
            }
        });
        this.mDropdown.setEventHandler(settingsPanelApp);
        this.mDropdown.toggle(view);
    }

    static /* synthetic */ Object lambda$onCreate$3(SettingsEnvironment settingsEnvironment, ContextMenuItem contextMenuItem) {
        if (settingsEnvironment == null) {
            return null;
        }
        settingsEnvironment.onContextMenuItemClicked(contextMenuItem);
        return null;
    }

    public void onBind(@NonNull SettingsEnvironment settingsEnvironment, @NonNull SettingsEnvironmentTileBinding settingsEnvironmentTileBinding) {
        settingsEnvironmentTileBinding.setSettingsEnvironment(settingsEnvironment);
        final SettingsDropdownVisibilityHandler dropdownVisibilityHandler = settingsEnvironment.getDropdownVisibilityHandler();
        this.mDropdown.setVisibilityCallback(new OCLayerVisibilityCallback() { // from class: com.oculus.panelapp.settings.ui.SettingsEnvironmentTile.3
            @Override // com.oculus.ocui.OCLayerVisibilityCallback
            public void onShow() {
                dropdownVisibilityHandler.setOpenDropdown(SettingsEnvironmentTile.this.mDropdown);
            }

            @Override // com.oculus.ocui.OCLayerVisibilityCallback
            public void onHide() {
                dropdownVisibilityHandler.setOpenDropdown(null);
            }
        });
        String str = this.mEnvironmentImageUri;
        if (str == null || str.equals(settingsEnvironment.getEnvironmentImageUri())) {
            return;
        }
        this.mEnvironmentImageUri = settingsEnvironment.getEnvironmentImageUri();
        if (this.mEnvironmentImageUri != null) {
            settingsEnvironmentTileBinding.imageView.setController(this.mControllerBuilder.setImageRequest(ImageRequest.fromUri(this.mEnvironmentImageUri)).build());
        }
    }
}
