package com.oculus.panelapp.library.utils;

import android.content.Context;
import android.content.res.Resources;
import android.graphics.ColorFilter;
import android.graphics.PorterDuff;
import android.graphics.PorterDuffColorFilter;
import android.net.Uri;
import android.util.TypedValue;
import android.view.LayoutInflater;
import android.view.View;
import androidx.annotation.Nullable;
import com.facebook.fresco.vito.listener.ImageListener;
import com.facebook.fresco.vito.options.ImageOptions;
import com.facebook.imagepipeline.common.ResizeOptions;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.dragdrop.DragConfiguration;
import com.oculus.common.dragdrop.DragContent;
import com.oculus.common.dragdrop.DragMode;
import com.oculus.common.dragdrop.DragStateEvent;
import com.oculus.common.dragdrop.DragStateEventAction;
import com.oculus.common.dragdrop.DragStateEventHandler;
import com.oculus.common.dragdrop.DragUtils;
import com.oculus.common.frescoutil.FrescoUtil;
import com.oculus.library.model.App;
import com.oculus.library.model.App2DMode;
import com.oculus.library.model.AppStatus;
import com.oculus.panelapp.library.LibraryPanelApp;
import com.oculus.panelapp.library.R;
import com.oculus.panelapp.library.databinding.LibraryAppTileBinding;
import com.oculus.panelapp.library.databinding.LibraryAppTileDraggableBinding;
import com.oculus.panelapp.library.models.LibraryFakeAppData;
import com.oculus.vrshell.SystemUXRoute;
import com.oculus.vrshell.panels.AndroidPanelApp;
import com.oculus.vrshell.panels.AndroidPanelLayer;
import com.oculus.vrshell.util.AppTileUtil;
import com.oculus.vrshell.util.FakeAppUtil;
import java.util.ArrayList;
import java.util.function.BooleanSupplier;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class LibraryDragUtils {
    public static void setDragStartListener(final Context context, final LibraryPanelApp libraryPanelApp, final LibraryAppTileBinding libraryAppTileBinding, final LibraryFakeAppUtils libraryFakeAppUtils) {
        DragUtils.setDragStartListener(context, libraryAppTileBinding.button, new BooleanSupplier() { // from class: com.oculus.panelapp.library.utils.-$$Lambda$LibraryDragUtils$gGmzoLIq72JWYlCW9F1K5B1O4NU
            @Override // java.util.function.BooleanSupplier
            public final boolean getAsBoolean() {
                return LibraryDragUtils.lambda$setDragStartListener$2(libraryAppTileBinding, libraryFakeAppUtils, libraryPanelApp, context);
            }
        });
    }

    static /* synthetic */ boolean lambda$setDragStartListener$2(final LibraryAppTileBinding libraryAppTileBinding, LibraryFakeAppUtils libraryFakeAppUtils, final LibraryPanelApp libraryPanelApp, final Context context) {
        final LibraryAppTileDragData libraryAppTileDragData = getLibraryAppTileDragData(libraryAppTileBinding, libraryFakeAppUtils);
        if (libraryAppTileDragData == null) {
            return false;
        }
        DragMode dragMode = DragMode.Mirror;
        DragContent dragContent = new DragContent(dragMode, "draggable");
        ArrayList arrayList = new ArrayList();
        arrayList.add(libraryAppTileDragData.getDragData());
        final DragConfiguration dragConfiguration = new DragConfiguration(dragContent, arrayList, libraryAppTileDragData.getTelemetryId());
        dragConfiguration.setDragStateEventHandler(new DragStateEventHandler() { // from class: com.oculus.panelapp.library.utils.-$$Lambda$LibraryDragUtils$_D-sB4wcjd9sj8WfDObJRw29GNI
            @Override // com.oculus.common.dragdrop.DragStateEventHandler
            public final void handleDragStateEvent(DragStateEvent dragStateEvent) {
                LibraryDragUtils.lambda$setDragStartListener$0(libraryPanelApp, libraryAppTileBinding, dragStateEvent);
            }
        });
        AndroidPanelApp.ViewCreator viewCreator = new AndroidPanelApp.ViewCreator() { // from class: com.oculus.panelapp.library.utils.LibraryDragUtils.1
            @Override // com.oculus.vrshell.panels.AndroidPanelApp.ViewCreator
            public String name() {
                return "draggable";
            }

            @Override // com.oculus.vrshell.panels.AndroidPanelApp.ViewCreator
            public View createView(Context context2) throws Resources.NotFoundException {
                LibraryAppTileDraggableBinding libraryAppTileDraggableBindingInflate = LibraryAppTileDraggableBinding.inflate(LayoutInflater.from(context2));
                libraryAppTileDraggableBindingInflate.cardView.setCardBackgroundColor(0);
                int drawableResourceId = libraryAppTileDragData.getDrawableResourceId();
                String imageUri = libraryAppTileDragData.getImageUri();
                if (drawableResourceId != 0) {
                    libraryAppTileDraggableBindingInflate.imageView.setImageResource(drawableResourceId);
                } else if (imageUri != null) {
                    Resources resources = context2.getResources();
                    int dimensionPixelSize = resources.getDimensionPixelSize(R.dimen.anytime_tablet_library_app_tile_width);
                    int dimensionPixelSize2 = resources.getDimensionPixelSize(R.dimen.anytime_tablet_library_app_tile_height);
                    FrescoUtil.Companion.show(context2, libraryAppTileDraggableBindingInflate.imageView, Uri.parse(imageUri), dimensionPixelSize2, dimensionPixelSize, (ImageListener) null, ImageOptions.create().placeholderRes(R.drawable.anytime_tablet_library_app_tile_fallback).errorRes(R.drawable.anytime_tablet_library_app_tile_fallback).resize(ResizeOptions.forDimensions(dimensionPixelSize, dimensionPixelSize2)).build());
                } else {
                    throw new IllegalStateException("One of drawable resource ID or image uri must be specified.");
                }
                return libraryAppTileDraggableBindingInflate.getRoot();
            }
        };
        Resources resources = context.getResources();
        int iRound = Math.round(resources.getDimension(R.dimen.anytime_tablet_library_app_tile_width) / resources.getDisplayMetrics().density);
        int iRound2 = Math.round(resources.getDimension(R.dimen.anytime_tablet_library_app_tile_height) / resources.getDisplayMetrics().density);
        TypedValue typedValue = new TypedValue();
        context.getTheme().resolveAttribute(com.oculus.common.ocui.R.attr.ocCardBorderRadius, typedValue, true);
        DragUtils.createDraggableLayer(libraryPanelApp, dragMode, "draggable", iRound, iRound2, (int) typedValue.getDimension(resources.getDisplayMetrics()), AndroidPanelLayer.ResizeBehavior.NONE, viewCreator, new AndroidPanelLayer.LayerStateListener() { // from class: com.oculus.panelapp.library.utils.-$$Lambda$LibraryDragUtils$nTmAw6hTYr4IzVChAEwgjSeNic8
            @Override // com.oculus.vrshell.panels.AndroidPanelLayer.LayerStateListener
            public final void onShow() {
                LibraryDragUtils.lambda$setDragStartListener$1(libraryPanelApp, dragConfiguration, context, libraryAppTileBinding);
            }
        }, libraryPanelApp.getPanelThemeId());
        return true;
    }

    /* renamed from: com.oculus.panelapp.library.utils.LibraryDragUtils$2, reason: invalid class name */
    static /* synthetic */ class AnonymousClass2 {
        static final /* synthetic */ int[] $SwitchMap$com$oculus$common$dragdrop$DragStateEventAction = new int[DragStateEventAction.values().length];

        static {
            try {
                $SwitchMap$com$oculus$common$dragdrop$DragStateEventAction[DragStateEventAction.CANCEL.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                $SwitchMap$com$oculus$common$dragdrop$DragStateEventAction[DragStateEventAction.DROP.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
        }
    }

    static /* synthetic */ void lambda$setDragStartListener$0(LibraryPanelApp libraryPanelApp, LibraryAppTileBinding libraryAppTileBinding, DragStateEvent dragStateEvent) {
        DragStateEventAction action = dragStateEvent.getAction();
        int i = AnonymousClass2.$SwitchMap$com$oculus$common$dragdrop$DragStateEventAction[action.ordinal()];
        if (i == 1 || i == 2) {
            DragUtils.destroyLayer(libraryPanelApp, "draggable");
            libraryAppTileBinding.imageView.setColorFilter((ColorFilter) null);
        } else {
            throw new RuntimeException("Unexpected drag state event action: " + action);
        }
    }

    static /* synthetic */ void lambda$setDragStartListener$1(LibraryPanelApp libraryPanelApp, DragConfiguration dragConfiguration, Context context, LibraryAppTileBinding libraryAppTileBinding) {
        libraryPanelApp.getDragDropManager().startDrag(dragConfiguration);
        TypedValue typedValue = new TypedValue();
        context.getTheme().resolveAttribute(com.oculus.common.ocui.R.attr.ocOverlayOnMedia, typedValue, true);
        libraryAppTileBinding.imageView.setColorFilter(new PorterDuffColorFilter(typedValue.data, PorterDuff.Mode.SRC_ATOP));
    }

    @Nullable
    private static LibraryAppTileDragData getLibraryAppTileDragData(LibraryAppTileBinding libraryAppTileBinding, LibraryFakeAppUtils libraryFakeAppUtils) {
        App app = libraryAppTileBinding.getApp();
        if (app == null) {
            return null;
        }
        LibraryFakeAppData libraryFakeAppData = libraryFakeAppUtils.getFakeAppsByPackageName().get(app.packageName);
        if (libraryFakeAppData != null) {
            SystemUXRoute systemUXRouteForFakeApp = FakeAppUtil.Companion.getSystemUXRouteForFakeApp(app.packageName);
            if (systemUXRouteForFakeApp != null) {
                return new LibraryAppTileDragData(libraryFakeAppData.getDrawableLibrary(), systemUXRouteForFakeApp, null);
            }
            return null;
        }
        if (app.status != AppStatus.INSTALLED || app.app2DMode == App2DMode.NONE) {
            return null;
        }
        int overrideSystemAppImageResource = LibraryAppUtils.getOverrideSystemAppImageResource(app.packageName);
        if (overrideSystemAppImageResource != 0) {
            return new LibraryAppTileDragData(overrideSystemAppImageResource, app.packageName);
        }
        String preferredAppTileImageUri = AppTileUtil.getPreferredAppTileImageUri(app);
        if (preferredAppTileImageUri != null) {
            return new LibraryAppTileDragData(preferredAppTileImageUri, app.packageName);
        }
        return null;
    }
}
