package com.oculus.common.dragdrop;

import com.facebook.infer.annotation.Nullsafe;
import com.oculus.vrshell.panels.AndroidPanelApp;
import com.oculus.vrshell.panels.AndroidPanelLayer;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public interface DragDropSupport {
    void configureLayerSurfaceGeometryBorderRadius(String str, AndroidPanelLayer.BorderRadiusType borderRadiusType, int i);

    @Nullable
    AndroidPanelLayer ensurePanelLayer(String str, AndroidPanelLayer.Spec spec, AndroidPanelApp.ViewCreator viewCreator, @Nullable AndroidPanelLayer.LayerStateListener layerStateListener);

    DragDropManager getDragDropManager();

    void layerDestroy(String str);
}
