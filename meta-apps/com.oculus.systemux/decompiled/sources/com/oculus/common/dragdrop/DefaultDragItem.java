package com.oculus.common.dragdrop;

import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.vrshell.panels.AndroidPanelLayer;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public abstract class DefaultDragItem implements DragItem {
    private final DragDropSupport mDragDropSupport;

    @Override // com.oculus.common.dragdrop.DragItem
    @Nullable
    public DragEventHandler getDragEventHandler() {
        return null;
    }

    @Override // com.oculus.common.dragdrop.DragItem
    public String getDraggableLayer() {
        return "draggable";
    }

    public DefaultDragItem(DragDropSupport dragDropSupport) {
        this.mDragDropSupport = dragDropSupport;
    }

    @Override // com.oculus.common.dragdrop.DragItem
    @Nullable
    public DragStateEventHandler getDragStateEventHandler() {
        return DragUtils.getDefaultDragStateEventHandler(getDragDropSupport(), getDraggableLayer());
    }

    @Override // com.oculus.common.dragdrop.DragItem
    public DragDropSupport getDragDropSupport() {
        return this.mDragDropSupport;
    }

    @Override // com.oculus.common.dragdrop.DragItem
    public DragMode getDragMode() {
        return DragMode.Mirror;
    }

    @Override // com.oculus.common.dragdrop.DragItem
    public AndroidPanelLayer.ResizeBehavior getResizeBehavior() {
        return AndroidPanelLayer.ResizeBehavior.NONE;
    }

    @Override // com.oculus.common.dragdrop.DragItem
    @Nullable
    public AndroidPanelLayer.LayerStateListener getLayerStateListener() {
        return new AndroidPanelLayer.LayerStateListener() { // from class: com.oculus.common.dragdrop.-$$Lambda$DefaultDragItem$AOZelX7LUrJvWpn9pZTN01E2Fu0
            @Override // com.oculus.vrshell.panels.AndroidPanelLayer.LayerStateListener
            public final void onShow() {
                this.f$0.lambda$getLayerStateListener$0$DefaultDragItem();
            }
        };
    }

    public /* synthetic */ void lambda$getLayerStateListener$0$DefaultDragItem() {
        getDragDropSupport().getDragDropManager().startDrag(DragUtils.createDragConfiguration(this));
    }
}
