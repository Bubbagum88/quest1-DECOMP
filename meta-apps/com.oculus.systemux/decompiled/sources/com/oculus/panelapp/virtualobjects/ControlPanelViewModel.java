package com.oculus.panelapp.virtualobjects;

import android.content.Context;
import android.util.Pair;
import androidx.lifecycle.MutableLiveData;
import androidx.lifecycle.ViewModel;
import com.oculus.os.PreferencesManager;
import kotlin.Metadata;
import kotlin.jvm.internal.Intrinsics;
import org.jetbrains.annotations.NotNull;

/* compiled from: ControlPanelViewModel.kt */
@Metadata
/* loaded from: classes2.dex */
public final class ControlPanelViewModel extends ViewModel {

    @NotNull
    private final Context context;

    @NotNull
    private final MutableLiveData<String> mirrorBtnText;

    @NotNull
    private final MutableLiveData<String> portalBtnText;

    @NotNull
    private final PreferencesManager preferencesManager;

    @NotNull
    private final VirtualObjectsPanelApp virtualObjectsPanelApp;

    public ControlPanelViewModel(@NotNull Context context, @NotNull PreferencesManager preferencesManager, @NotNull VirtualObjectsPanelApp virtualObjectsPanelApp) {
        Intrinsics.checkNotNullParameter(context, "context");
        Intrinsics.checkNotNullParameter(preferencesManager, "preferencesManager");
        Intrinsics.checkNotNullParameter(virtualObjectsPanelApp, "virtualObjectsPanelApp");
        this.context = context;
        this.preferencesManager = preferencesManager;
        this.virtualObjectsPanelApp = virtualObjectsPanelApp;
        this.mirrorBtnText = new MutableLiveData<>();
        this.portalBtnText = new MutableLiveData<>();
        updateMirrorBtnText();
        updatePortalBtnText();
    }

    @NotNull
    public final MutableLiveData<String> getMirrorBtnText() {
        return this.mirrorBtnText;
    }

    @NotNull
    public final MutableLiveData<String> getPortalBtnText() {
        return this.portalBtnText;
    }

    public final void toggleMirror() {
        if (isMirrorVisible()) {
            this.preferencesManager.set("shellenv_mirrors", 0);
            this.virtualObjectsPanelApp.hideMirrorLayer();
        } else {
            this.preferencesManager.set("shellenv_mirrors", 1);
            this.virtualObjectsPanelApp.showMirrorLayer();
        }
        updateMirrorBtnText();
    }

    public final void togglePortal() {
        if (isPortalVisible()) {
            this.preferencesManager.set("shellenv_portals", 0);
            this.virtualObjectsPanelApp.hidePortalLayer();
        } else {
            this.preferencesManager.set("shellenv_portals", 1);
            this.virtualObjectsPanelApp.showPortalLayer();
        }
        updatePortalBtnText();
    }

    private final void updateMirrorBtnText() {
        this.mirrorBtnText.setValue(this.context.getString(isMirrorVisible() ? R.string.vo_control_panel_hide_mirror : R.string.vo_control_panel_show_mirror));
    }

    private final void updatePortalBtnText() {
        this.portalBtnText.setValue(this.context.getString(isPortalVisible() ? R.string.vo_control_panel_hide_portal : R.string.vo_control_panel_show_portal));
    }

    private final boolean isMirrorVisible() {
        Integer num;
        Pair integer = this.preferencesManager.getInteger("shellenv_mirrors");
        Object obj = integer.first;
        Intrinsics.checkNotNullExpressionValue(obj, "mirrorPref.first");
        return ((Boolean) obj).booleanValue() && (num = (Integer) integer.second) != null && num.intValue() == 1;
    }

    private final boolean isPortalVisible() {
        Integer num;
        Pair integer = this.preferencesManager.getInteger("shellenv_portals");
        Object obj = integer.first;
        Intrinsics.checkNotNullExpressionValue(obj, "portalPref.first");
        return ((Boolean) obj).booleanValue() && (num = (Integer) integer.second) != null && num.intValue() == 1;
    }
}
