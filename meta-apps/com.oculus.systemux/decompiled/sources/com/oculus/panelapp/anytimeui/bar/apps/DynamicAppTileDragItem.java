package com.oculus.panelapp.anytimeui.bar.apps;

import android.content.Context;
import android.content.res.Resources;
import android.graphics.PorterDuff;
import android.graphics.PorterDuffColorFilter;
import android.graphics.drawable.Drawable;
import android.util.Log;
import android.util.TypedValue;
import android.view.LayoutInflater;
import android.view.View;
import android.widget.ImageView;
import androidx.annotation.Nullable;
import androidx.annotation.VisibleForTesting;
import com.facebook.fresco.vito.listener.ImageListener;
import com.facebook.fresco.vito.options.ImageOptions;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.collect.ImmutableList;
import com.oculus.common.dragdrop.DragData;
import com.oculus.common.dragdrop.DragDataType;
import com.oculus.common.dragdrop.DragEvent;
import com.oculus.common.dragdrop.DragEventAction;
import com.oculus.common.dragdrop.DragEventHandler;
import com.oculus.common.dragdrop.DragMode;
import com.oculus.common.frescoutil.FrescoUtil;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.systemtooltip.Tooltip;
import com.oculus.common.systemtooltip.TooltipController;
import com.oculus.common.systemtooltip.TooltipDelay;
import com.oculus.panelapp.anytimeui.AnytimeUIAndroidPanelApp;
import com.oculus.panelapp.anytimeui.R;
import com.oculus.panelapp.anytimeui.bar.apps.utils.DynamicAppsImageUtil;
import com.oculus.panelapp.anytimeui.bar.drag.BarAppTileDragItem;
import com.oculus.panelapp.anytimeui.databinding.AnytimeBarViewAppTileDraggableViewBinding;
import com.oculus.vrshell.panels.AndroidPanelApp;
import com.oculus.vrshell.panels.systemtooltip.TooltipDefinition;
import com.oculus.vrshell.panels.systemtooltip.TooltipPosition;
import com.oculus.vrshell.panels.systemtooltip.TooltipUVCoordinates;
import java.util.List;
import org.json.JSONException;
import org.json.JSONObject;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
class DynamicAppTileDragItem extends BarAppTileDragItem {
    private static final String AUI_APP_REMOVE_TOOLTIP = "aui_app_remove_tooltip";
    private static final String TAG = LoggingUtil.tag(DynamicAppTileDragItem.class);
    private final String mAppPackageName;

    @Nullable
    private AnytimeBarViewAppTileDraggableViewBinding mBinding;

    @Nullable
    private final Drawable mDrawable;

    @Nullable
    private final String mImageUri;
    private final boolean mIsDragToRemoveEnabled;
    private final String mRoute;

    @Nullable
    private Tooltip mTooltip;
    private final TooltipController mTooltipController;

    @Nullable
    private final String mUri;
    private final DynamicAppsViewModel mViewModel;

    DynamicAppTileDragItem(Context context, DynamicAppsViewModel dynamicAppsViewModel, AnytimeUIAndroidPanelApp anytimeUIAndroidPanelApp, String str, String str2, @Nullable String str3, @Nullable Drawable drawable, @Nullable String str4, BarAppTileDragItem.DragStateCallback dragStateCallback) {
        super(context, anytimeUIAndroidPanelApp, anytimeUIAndroidPanelApp.getPanelThemeId(), "aui_bar_" + str2, dragStateCallback, anytimeUIAndroidPanelApp.getBarLayoutUtil());
        this.mViewModel = dynamicAppsViewModel;
        this.mAppPackageName = str;
        this.mUri = str3;
        this.mDrawable = drawable;
        this.mRoute = str2;
        this.mImageUri = str4;
        this.mIsDragToRemoveEnabled = anytimeUIAndroidPanelApp.isAuiAppDragToRemoveEnabled();
        this.mTooltipController = anytimeUIAndroidPanelApp.getTooltipController();
        Log.d(TAG, "Initialized DynamicAppDragItem for: " + this.mAppPackageName);
    }

    @Override // com.oculus.common.dragdrop.DefaultDragItem, com.oculus.common.dragdrop.DragItem
    @Nullable
    public DragEventHandler getDragEventHandler() {
        return new DragEventHandler() { // from class: com.oculus.panelapp.anytimeui.bar.apps.-$$Lambda$DynamicAppTileDragItem$ayJwWKhnD_xfapf8XgfQujvQv_Q
            @Override // com.oculus.common.dragdrop.DragEventHandler
            public final boolean handleDragEvent(DragEvent dragEvent) {
                return this.f$0.lambda$getDragEventHandler$0$DynamicAppTileDragItem(dragEvent);
            }
        };
    }

    public /* synthetic */ boolean lambda$getDragEventHandler$0$DynamicAppTileDragItem(DragEvent dragEvent) {
        DragEventAction action = dragEvent.getAction();
        List<DragData> data = dragEvent.getData();
        if (data.size() != 1) {
            throw new RuntimeException("Invalid drag data list.");
        }
        if (data.get(0).getType() != DragDataType.Custom) {
            throw new RuntimeException("Invalid drag data type.");
        }
        boolean zIsInDropZone = (!action.supportsDragEventLocation() || dragEvent.getLocation() == null) ? false : AnytimeUIAndroidPanelApp.isInDropZone(dragEvent);
        int i = AnonymousClass2.$SwitchMap$com$oculus$common$dragdrop$DragEventAction[action.ordinal()];
        if (i == 1) {
            this.mViewModel.setCurrentDragPackage(this.mAppPackageName);
        } else if (i == 2) {
            showRemoveTooltip(zIsInDropZone);
        } else if (i == 3) {
            Log.d(TAG, "Dropped " + this.mAppPackageName);
            resetTooltip();
        } else if (i == 4) {
            showRemoveTooltip(false);
            resetTooltip();
        }
        return true;
    }

    /* renamed from: com.oculus.panelapp.anytimeui.bar.apps.DynamicAppTileDragItem$2, reason: invalid class name */
    static /* synthetic */ class AnonymousClass2 {
        static final /* synthetic */ int[] $SwitchMap$com$oculus$common$dragdrop$DragEventAction = new int[DragEventAction.values().length];

        static {
            try {
                $SwitchMap$com$oculus$common$dragdrop$DragEventAction[DragEventAction.Enter.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                $SwitchMap$com$oculus$common$dragdrop$DragEventAction[DragEventAction.Move.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
            try {
                $SwitchMap$com$oculus$common$dragdrop$DragEventAction[DragEventAction.Drop.ordinal()] = 3;
            } catch (NoSuchFieldError unused3) {
            }
            try {
                $SwitchMap$com$oculus$common$dragdrop$DragEventAction[DragEventAction.Exit.ordinal()] = 4;
            } catch (NoSuchFieldError unused4) {
            }
        }
    }

    @Override // com.oculus.common.dragdrop.DragItem
    public AndroidPanelApp.ViewCreator getViewCreator() {
        return new AndroidPanelApp.ViewCreator() { // from class: com.oculus.panelapp.anytimeui.bar.apps.DynamicAppTileDragItem.1
            @Override // com.oculus.vrshell.panels.AndroidPanelApp.ViewCreator
            public View createView(Context context) throws Resources.NotFoundException {
                DynamicAppTileDragItem.this.mBinding = AnytimeBarViewAppTileDraggableViewBinding.inflate(LayoutInflater.from(context));
                DynamicAppTileDragItem.this.mBinding.setBarLayoutUtil(DynamicAppTileDragItem.this.mBarLayoutUtil);
                if (DynamicAppTileDragItem.this.mDrawable == null || DynamicAppTileDragItem.this.mDrawable.getConstantState() == null) {
                    if (DynamicAppTileDragItem.this.mImageUri != null) {
                        int dimensionPixelSize = DynamicAppTileDragItem.this.mContext.getResources().getDimensionPixelSize(R.dimen.anytime_bar_view_app_tile_size);
                        FrescoUtil.Companion.show(DynamicAppTileDragItem.this.mContext, DynamicAppTileDragItem.this.mBinding.iconView, DynamicAppTileDragItem.this.mImageUri, dimensionPixelSize, dimensionPixelSize, (ImageListener) null, (ImageOptions) null);
                        DynamicAppsImageUtil.Companion.setAppTileOutline(DynamicAppTileDragItem.this.mContext, DynamicAppTileDragItem.this.mBinding.iconView);
                        return DynamicAppTileDragItem.this.mBinding.getRoot();
                    }
                    throw new IllegalStateException("One of drawable or imageUri must be specified.");
                }
                DynamicAppTileDragItem.this.mBinding.iconView.setImageDrawable(DynamicAppTileDragItem.this.mDrawable.getConstantState().newDrawable().mutate());
                DynamicAppsImageUtil.Companion.setAppTileOutline(DynamicAppTileDragItem.this.mContext, DynamicAppTileDragItem.this.mBinding.iconView);
                return DynamicAppTileDragItem.this.mBinding.getRoot();
            }

            @Override // com.oculus.vrshell.panels.AndroidPanelApp.ViewCreator
            public String name() {
                return DynamicAppTileDragItem.this.getDraggableLayer();
            }
        };
    }

    @Override // com.oculus.common.dragdrop.DragItem
    public List<DragData> getDragData() {
        if (this.mIsDragToRemoveEnabled) {
            JSONObject jSONObject = new JSONObject();
            try {
                jSONObject.put("package", this.mAppPackageName);
                return ImmutableList.of(DragData.getCustomDragData(jSONObject), DragData.getApplicationDragData(this.mRoute, this.mUri));
            } catch (JSONException e) {
                throw new RuntimeException("Unable to format drag data parameters with package: " + this.mAppPackageName, e);
            }
        }
        return ImmutableList.of(DragData.getApplicationDragData(this.mRoute, this.mUri));
    }

    private Tooltip getTooltip(View view) {
        return new Tooltip(this.mContext, this.mTooltipController, new TooltipDefinition(getDraggableLayer(), this.mContext.getResources().getString(R.string.anytime_bar_remove_tooltip), TooltipPosition.Top, AUI_APP_REMOVE_TOOLTIP), TooltipUVCoordinates.getTooltipUVCoordinates(view, TooltipPosition.Top), TooltipDelay.NONE);
    }

    private void showRemoveTooltip(boolean z) {
        AnytimeBarViewAppTileDraggableViewBinding anytimeBarViewAppTileDraggableViewBinding = this.mBinding;
        if (anytimeBarViewAppTileDraggableViewBinding != null) {
            if (this.mTooltip == null) {
                this.mTooltip = getTooltip(anytimeBarViewAppTileDraggableViewBinding.iconView);
            }
            if (z && !this.mTooltip.isShowing()) {
                Log.d(TAG, "Showing remove tooltip for " + this.mAppPackageName);
                this.mTooltip.showTooltip();
                applyFilter(this.mBinding.iconView);
                return;
            }
            if (z || !this.mTooltip.isShowing()) {
                return;
            }
            Log.d(TAG, "Dismissing remove tooltip for " + this.mAppPackageName);
            this.mTooltip.hideTooltip();
            this.mBinding.iconView.clearColorFilter();
        }
    }

    private void resetTooltip() {
        this.mTooltip = null;
    }

    private static void applyFilter(ImageView imageView) {
        TypedValue typedValue = new TypedValue();
        imageView.getContext().getTheme().resolveAttribute(com.oculus.common.ocui.R.attr.ocOverlayOnMedia, typedValue, true);
        imageView.setColorFilter(new PorterDuffColorFilter(typedValue.data, PorterDuff.Mode.SRC_ATOP));
    }

    @Nullable
    @VisibleForTesting
    protected Tooltip getTooltip() {
        return this.mTooltip;
    }

    @Override // com.oculus.common.dragdrop.DefaultDragItem, com.oculus.common.dragdrop.DragItem
    public DragMode getDragMode() {
        return DragMode.Attachment;
    }
}
