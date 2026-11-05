package com.oculus.panelapp.anytimeui.bar.drag;

import android.content.Context;
import android.view.LayoutInflater;
import android.view.View;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.collect.ImmutableList;
import com.oculus.common.dragdrop.DragData;
import com.oculus.common.dragdrop.DragDropSupport;
import com.oculus.panelapp.anytimeui.bar.drag.BarAppTileDragItem;
import com.oculus.panelapp.anytimeui.bar.ia.BarLayoutUtil;
import com.oculus.panelapp.anytimeui.databinding.AnytimeBarLibraryTileDraggableViewBinding;
import com.oculus.vrshell.SystemUXRoute;
import com.oculus.vrshell.panels.AndroidPanelApp;
import java.util.List;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class LibraryAppTileDragItem extends BarAppTileDragItem {
    public LibraryAppTileDragItem(Context context, DragDropSupport dragDropSupport, int i, BarAppTileDragItem.DragStateCallback dragStateCallback, BarLayoutUtil barLayoutUtil) {
        super(context, dragDropSupport, i, "aui_bar_" + SystemUXRoute.LIBRARY.name(), dragStateCallback, barLayoutUtil);
    }

    @Override // com.oculus.common.dragdrop.DragItem
    public AndroidPanelApp.ViewCreator getViewCreator() {
        return new AndroidPanelApp.ViewCreator() { // from class: com.oculus.panelapp.anytimeui.bar.drag.LibraryAppTileDragItem.1
            @Override // com.oculus.vrshell.panels.AndroidPanelApp.ViewCreator
            public View createView(Context context) {
                AnytimeBarLibraryTileDraggableViewBinding anytimeBarLibraryTileDraggableViewBindingInflate = AnytimeBarLibraryTileDraggableViewBinding.inflate(LayoutInflater.from(LibraryAppTileDragItem.this.mContext));
                anytimeBarLibraryTileDraggableViewBindingInflate.setBarLayoutUtil(LibraryAppTileDragItem.this.mBarLayoutUtil);
                return anytimeBarLibraryTileDraggableViewBindingInflate.getRoot();
            }

            @Override // com.oculus.vrshell.panels.AndroidPanelApp.ViewCreator
            public String name() {
                return LibraryAppTileDragItem.this.getDraggableLayer();
            }
        };
    }

    @Override // com.oculus.common.dragdrop.DragItem
    public List<DragData> getDragData() {
        return ImmutableList.of(DragData.getApplicationDragData(SystemUXRoute.LIBRARY));
    }
}
