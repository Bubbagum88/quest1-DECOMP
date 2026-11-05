package com.oculus.common.dragdrop;

import android.content.Context;
import android.view.View;
import androidx.annotation.Nullable;
import androidx.annotation.VisibleForTesting;
import com.facebook.infer.annotation.Assertions;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.vrshell.panels.AndroidPanelApp;
import com.oculus.vrshell.panels.AndroidPanelLayer;
import java.util.List;
import java.util.function.BooleanSupplier;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class DragUtils {
    public static final String DEFAULT_DRAGGABLE_LAYER = "draggable";

    @Deprecated
    public static void setDragStartListener(Context context, View view, BooleanSupplier booleanSupplier) {
        view.setOnTouchListener(new DragStartListener(context, booleanSupplier));
    }

    @Deprecated
    public static void createDraggableLayer(DragDropSupport dragDropSupport, DragMode dragMode, String str, int i, int i2, int i3, AndroidPanelLayer.ResizeBehavior resizeBehavior, AndroidPanelApp.ViewCreator viewCreator, @Nullable AndroidPanelLayer.LayerStateListener layerStateListener, int i4) {
        AndroidPanelLayer.Shape shape;
        int i5 = AnonymousClass1.$SwitchMap$com$oculus$common$dragdrop$DragMode[dragMode.ordinal()];
        if (i5 == 1) {
            shape = AndroidPanelLayer.Shape.Flat;
        } else if (i5 == 2) {
            shape = AndroidPanelLayer.Shape.Hidden;
        } else {
            throw new RuntimeException("DragMode not handled: " + dragMode.name());
        }
        dragDropSupport.ensurePanelLayer(str, new AndroidPanelLayer.Spec(str, i, i2, resizeBehavior, AndroidPanelLayer.HitTestingBehavior.NOT_HIT_TESTABLE, shape, i4), viewCreator, (AndroidPanelLayer.LayerStateListener) Assertions.nullsafeFIXME(layerStateListener, "This is a nullable arg, panelappsdk needs to be annotated next"));
        dragDropSupport.configureLayerSurfaceGeometryBorderRadius(str, AndroidPanelLayer.BorderRadiusType.All, i3);
    }

    public static void destroyLayer(DragDropSupport dragDropSupport, String str) {
        dragDropSupport.layerDestroy(str);
    }

    /* renamed from: com.oculus.common.dragdrop.DragUtils$1, reason: invalid class name */
    static /* synthetic */ class AnonymousClass1 {
        static final /* synthetic */ int[] $SwitchMap$com$oculus$common$dragdrop$DragMode;
        static final /* synthetic */ int[] $SwitchMap$com$oculus$common$dragdrop$DragStateEventAction = new int[DragStateEventAction.values().length];

        static {
            try {
                $SwitchMap$com$oculus$common$dragdrop$DragStateEventAction[DragStateEventAction.DROP.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                $SwitchMap$com$oculus$common$dragdrop$DragStateEventAction[DragStateEventAction.CANCEL.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
            $SwitchMap$com$oculus$common$dragdrop$DragMode = new int[DragMode.values().length];
            try {
                $SwitchMap$com$oculus$common$dragdrop$DragMode[DragMode.Attachment.ordinal()] = 1;
            } catch (NoSuchFieldError unused3) {
            }
            try {
                $SwitchMap$com$oculus$common$dragdrop$DragMode[DragMode.Mirror.ordinal()] = 2;
            } catch (NoSuchFieldError unused4) {
            }
        }
    }

    public static DragStateEventHandler getDefaultDragStateEventHandler(final DragDropSupport dragDropSupport, final String str) {
        return new DragStateEventHandler() { // from class: com.oculus.common.dragdrop.-$$Lambda$DragUtils$Deit8SZD7tmcAQ78yJhNGuj8Gfc
            @Override // com.oculus.common.dragdrop.DragStateEventHandler
            public final void handleDragStateEvent(DragStateEvent dragStateEvent) {
                DragUtils.lambda$getDefaultDragStateEventHandler$0(dragDropSupport, str, dragStateEvent);
            }
        };
    }

    static /* synthetic */ void lambda$getDefaultDragStateEventHandler$0(DragDropSupport dragDropSupport, String str, DragStateEvent dragStateEvent) {
        int i = AnonymousClass1.$SwitchMap$com$oculus$common$dragdrop$DragStateEventAction[dragStateEvent.getAction().ordinal()];
        if (i == 1 || i == 2) {
            destroyLayer(dragDropSupport, str);
            return;
        }
        throw new RuntimeException("Unexpected drag state event action: " + dragStateEvent.getAction().toString());
    }

    public static DragConfiguration createDragConfiguration(DragItem dragItem) {
        DragContent dragContent = new DragContent(dragItem.getDragMode(), dragItem.getDraggableLayer());
        List<DragData> dragData = dragItem.getDragData();
        DragStateEventHandler dragStateEventHandler = dragItem.getDragStateEventHandler();
        DragEventHandler dragEventHandler = dragItem.getDragEventHandler();
        DragConfiguration dragConfiguration = new DragConfiguration(dragContent, dragData, dragItem.getTelemetryString());
        if (dragStateEventHandler != null) {
            dragConfiguration.setDragStateEventHandler(dragStateEventHandler);
        }
        if (dragEventHandler != null) {
            dragConfiguration.setCustomDragEventHandler(dragEventHandler);
        }
        return dragConfiguration;
    }

    @VisibleForTesting
    static BooleanSupplier getDragStartCallback(final DragItem dragItem) {
        return new BooleanSupplier() { // from class: com.oculus.common.dragdrop.-$$Lambda$DragUtils$ygIMCpb6lzpA2a1rR03Za--dKUA
            @Override // java.util.function.BooleanSupplier
            public final boolean getAsBoolean() {
                return DragUtils.lambda$getDragStartCallback$1(dragItem);
            }
        };
    }

    static /* synthetic */ boolean lambda$getDragStartCallback$1(DragItem dragItem) {
        createDraggableLayer(dragItem.getDragDropSupport(), dragItem.getDragMode(), dragItem.getDraggableLayer(), dragItem.getDraggableLayerWidthInDip(), dragItem.getDraggableLayerHeightInDip(), dragItem.getDraggableLayerBorderRadiusInPixels(), dragItem.getResizeBehavior(), dragItem.getViewCreator(), dragItem.getLayerStateListener(), dragItem.getThemeId());
        return true;
    }

    public static void setDragStartListener(View view, DragItem dragItem) {
        setDragStartListener(view.getContext(), view, getDragStartCallback(dragItem));
    }
}
