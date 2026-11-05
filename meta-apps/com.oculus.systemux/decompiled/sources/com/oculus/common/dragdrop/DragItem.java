package com.oculus.common.dragdrop;

import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.vrshell.panels.AndroidPanelApp;
import com.oculus.vrshell.panels.AndroidPanelLayer;
import java.util.List;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public interface DragItem {
    List<DragData> getDragData();

    DragDropSupport getDragDropSupport();

    @Nullable
    DragEventHandler getDragEventHandler();

    DragMode getDragMode();

    @Nullable
    DragStateEventHandler getDragStateEventHandler();

    String getDraggableLayer();

    int getDraggableLayerBorderRadiusInPixels();

    int getDraggableLayerHeightInDip();

    int getDraggableLayerWidthInDip();

    @Nullable
    AndroidPanelLayer.LayerStateListener getLayerStateListener();

    AndroidPanelLayer.ResizeBehavior getResizeBehavior();

    String getTelemetryString();

    int getThemeId();

    AndroidPanelApp.ViewCreator getViewCreator();
}
