package com.oculus.panelapp.anytimeui.bar.drag;

import android.content.Context;
import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.dragdrop.DefaultDragItem;
import com.oculus.common.dragdrop.DragDropSupport;
import com.oculus.common.dragdrop.DragStateEvent;
import com.oculus.common.dragdrop.DragStateEventAction;
import com.oculus.common.dragdrop.DragStateEventHandler;
import com.oculus.ocui.OCConstants;
import com.oculus.panelapp.anytimeui.bar.ia.BarLayoutUtil;
import com.oculus.vrshell.panels.AndroidPanelLayer;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public abstract class BarAppTileDragItem extends DefaultDragItem {
    protected final BarLayoutUtil mBarLayoutUtil;
    protected final Context mContext;
    protected final DragStateCallback mDragStateCallback;
    private final String mTelemetryId;
    private final int mThemeId;

    public interface DragStateCallback {
        public static final DragStateCallback DEFAULT = new DragStateCallback() { // from class: com.oculus.panelapp.anytimeui.bar.drag.BarAppTileDragItem.DragStateCallback.1
            @Override // com.oculus.panelapp.anytimeui.bar.drag.BarAppTileDragItem.DragStateCallback
            public void onStartedDragging() {
            }

            @Override // com.oculus.panelapp.anytimeui.bar.drag.BarAppTileDragItem.DragStateCallback
            public void onStoppedDragging() {
            }
        };

        void onStartedDragging();

        void onStoppedDragging();
    }

    public BarAppTileDragItem(Context context, DragDropSupport dragDropSupport, int i, String str, DragStateCallback dragStateCallback, BarLayoutUtil barLayoutUtil) {
        super(dragDropSupport);
        this.mContext = context;
        this.mTelemetryId = str;
        this.mThemeId = i;
        this.mDragStateCallback = dragStateCallback;
        this.mBarLayoutUtil = barLayoutUtil;
    }

    @Override // com.oculus.common.dragdrop.DefaultDragItem, com.oculus.common.dragdrop.DragItem
    @Nullable
    public AndroidPanelLayer.LayerStateListener getLayerStateListener() {
        return new AndroidPanelLayer.LayerStateListener() { // from class: com.oculus.panelapp.anytimeui.bar.drag.-$$Lambda$BarAppTileDragItem$jZHamdx1FMEo8xpL1XGJ6v8gqKg
            @Override // com.oculus.vrshell.panels.AndroidPanelLayer.LayerStateListener
            public final void onShow() {
                this.f$0.lambda$getLayerStateListener$0$BarAppTileDragItem();
            }
        };
    }

    public /* synthetic */ void lambda$getLayerStateListener$0$BarAppTileDragItem() {
        AndroidPanelLayer.LayerStateListener layerStateListener = super.getLayerStateListener();
        if (layerStateListener != null) {
            layerStateListener.onShow();
        }
        this.mDragStateCallback.onStartedDragging();
    }

    @Override // com.oculus.common.dragdrop.DefaultDragItem, com.oculus.common.dragdrop.DragItem
    @Nullable
    public DragStateEventHandler getDragStateEventHandler() {
        return new DragStateEventHandler() { // from class: com.oculus.panelapp.anytimeui.bar.drag.-$$Lambda$BarAppTileDragItem$MpnAZe4FgPS1_393rqjuuo4DYSs
            @Override // com.oculus.common.dragdrop.DragStateEventHandler
            public final void handleDragStateEvent(DragStateEvent dragStateEvent) {
                this.f$0.lambda$getDragStateEventHandler$1$BarAppTileDragItem(dragStateEvent);
            }
        };
    }

    public /* synthetic */ void lambda$getDragStateEventHandler$1$BarAppTileDragItem(DragStateEvent dragStateEvent) {
        if (dragStateEvent.getAction() == DragStateEventAction.DROP || dragStateEvent.getAction() == DragStateEventAction.CANCEL) {
            this.mDragStateCallback.onStoppedDragging();
        }
        DragStateEventHandler dragStateEventHandler = super.getDragStateEventHandler();
        if (dragStateEventHandler != null) {
            dragStateEventHandler.handleDragStateEvent(dragStateEvent);
        }
    }

    @Override // com.oculus.common.dragdrop.DragItem
    public String getTelemetryString() {
        return this.mTelemetryId;
    }

    @Override // com.oculus.common.dragdrop.DragItem
    public int getDraggableLayerWidthInDip() {
        return Math.round(this.mBarLayoutUtil.getAppTileSize() / this.mContext.getResources().getDisplayMetrics().density);
    }

    @Override // com.oculus.common.dragdrop.DragItem
    public int getDraggableLayerHeightInDip() {
        return Math.round(this.mBarLayoutUtil.getAppTileSize() / this.mContext.getResources().getDisplayMetrics().density);
    }

    @Override // com.oculus.common.dragdrop.DragItem
    public int getDraggableLayerBorderRadiusInPixels() {
        return OCConstants.getAppTileBorderRadiusInPixels(this.mContext);
    }

    @Override // com.oculus.common.dragdrop.DragItem
    public int getThemeId() {
        return this.mThemeId;
    }
}
