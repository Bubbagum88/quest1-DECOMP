package com.oculus.ocui;

import android.content.Context;
import android.content.res.Resources;
import android.graphics.drawable.Drawable;
import android.view.LayoutInflater;
import android.view.MotionEvent;
import android.view.View;
import android.view.ViewGroup;
import androidx.annotation.Nullable;
import androidx.recyclerview.widget.LinearLayoutManager;
import com.facebook.infer.annotation.Assertions;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.ocui.R;
import com.oculus.ocui.OCMultiLayerContainer;
import com.oculus.ocui.animation.OCExpandCollapseViewAnimation;
import com.oculus.ocui.logging.OCSelectLogger;
import java.util.List;
import java.util.Map;
import java.util.function.Function;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class OCDropdown<T> {
    private final OCDropdownAdapter<T> mAdapter;
    private int mContentHeight;
    private final View mContentView;
    private int mContentWidth;
    private final Context mContext;
    private final OCRecyclerView mContextMenu;
    private final OCTextView mContextMenuTitle;

    @Nullable
    private OCMultiLayerContainer.OCLayerHandle mLayer;

    @Nullable
    private View mParentView;

    @Nullable
    private OCExpandCollapseViewAnimation mViewAnimation;

    @Nullable
    private OCLayerVisibilityCallback mVisibilityCallback;

    static /* synthetic */ boolean lambda$new$0(View view, MotionEvent motionEvent) {
        return true;
    }

    public OCDropdown(Context context) {
        this.mContext = context;
        this.mContentView = LayoutInflater.from(context).inflate(R.layout.ocdropdown, (ViewGroup) null, false);
        this.mContextMenuTitle = (OCTextView) Assertions.assertNotNull((OCTextView) this.mContentView.findViewById(R.id.context_menu_title), "View @id/context_menu_title should be present");
        this.mContextMenu = (OCRecyclerView) Assertions.assertNotNull((OCRecyclerView) this.mContentView.findViewById(R.id.context_menu_list), "View @id/context_menu_list should be present");
        if (this.mContextMenuTitle == null || this.mContextMenu == null) {
            throw new NullPointerException("Can't find view ids");
        }
        this.mContentWidth = (int) this.mContext.getResources().getDimension(R.dimen.occontext_menu_width);
        this.mContentHeight = -1;
        this.mAdapter = new OCDropdownAdapter<>(this.mContext, this);
        this.mContextMenu.setAdapter(this.mAdapter);
        this.mContextMenu.setLayoutManager(new LinearLayoutManager(this.mContext));
        this.mContextMenu.addItemDecoration(new OCItemSpacingDecoration((int) this.mContext.getResources().getDimension(R.dimen.occontext_menu_item_spacing)));
        this.mContextMenu.setOnHoverListener(new View.OnHoverListener() { // from class: com.oculus.ocui.-$$Lambda$OCDropdown$NjnshX7ubfpKwNocGlS0ZZ1eD3s
            @Override // android.view.View.OnHoverListener
            public final boolean onHover(View view, MotionEvent motionEvent) {
                return OCDropdown.lambda$new$0(view, motionEvent);
            }
        });
    }

    public void dismiss() {
        OCExpandCollapseViewAnimation oCExpandCollapseViewAnimation = this.mViewAnimation;
        if (oCExpandCollapseViewAnimation != null) {
            oCExpandCollapseViewAnimation.collapseView(new Runnable() { // from class: com.oculus.ocui.-$$Lambda$DDFbp2HxAKhQR0JhGXnyi7BbacY
                @Override // java.lang.Runnable
                public final void run() {
                    this.f$0.dismissInternal();
                }
            });
            this.mViewAnimation = null;
        } else {
            dismissInternal();
        }
    }

    public void dismissInternal() {
        OCMultiLayerContainer.OCLayerHandle oCLayerHandle = this.mLayer;
        if (oCLayerHandle != null) {
            oCLayerHandle.destroy();
            this.mLayer = null;
        }
        OCLayerVisibilityCallback oCLayerVisibilityCallback = this.mVisibilityCallback;
        if (oCLayerVisibilityCallback != null) {
            oCLayerVisibilityCallback.onHide();
        }
        View view = this.mParentView;
        if (view != null) {
            view.setTag(com.oculus.vrshell.sdk.R.id.automation_attached_view_key, null);
            this.mParentView = null;
        }
    }

    public void setWidth(int i) {
        this.mContentWidth = i;
    }

    public void setHeight(int i) {
        this.mContentHeight = i;
    }

    public boolean isShowing() {
        OCMultiLayerContainer.OCLayerHandle oCLayerHandle = this.mLayer;
        return oCLayerHandle != null && oCLayerHandle.isShowing();
    }

    public void toggle(View view) {
        toggle(view, false);
    }

    public void toggle(View view, boolean z) {
        if (this.mLayer != null) {
            dismiss();
        }
        this.mLayer = OCMultiLayerContainer.addLayer(view, z);
        this.mLayer.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.ocui.-$$Lambda$OCDropdown$XW77d4xAXyOTjh8W2T3p7euZjE0
            @Override // android.view.View.OnClickListener
            public final void onClick(View view2) {
                this.f$0.lambda$toggle$1$OCDropdown(view2);
            }
        });
        view.setTag(com.oculus.vrshell.sdk.R.id.automation_attached_view_key, this.mContentView);
        this.mParentView = view;
        int[] iArrCalculatePosition = calculatePosition(view, this.mLayer);
        this.mContextMenu.scrollToPosition(0);
        View view2 = this.mContentView;
        int i = this.mContentWidth;
        int i2 = this.mContentHeight;
        if (i2 == -1) {
            i2 = iArrCalculatePosition[2];
        }
        view2.setLayoutParams(new ViewGroup.LayoutParams(i, i2));
        this.mContentView.setX(iArrCalculatePosition[0]);
        this.mContentView.setY(iArrCalculatePosition[1]);
        this.mLayer.setContent(this.mContentView);
        if (OCTheme.isQdsInteractionsEnabled(this.mContext)) {
            this.mViewAnimation = new OCExpandCollapseViewAnimation(view, this.mContentView);
            this.mViewAnimation.expandView();
        }
        OCLayerVisibilityCallback oCLayerVisibilityCallback = this.mVisibilityCallback;
        if (oCLayerVisibilityCallback != null) {
            oCLayerVisibilityCallback.onShow();
        }
    }

    public /* synthetic */ void lambda$toggle$1$OCDropdown(View view) {
        dismiss();
    }

    private int[] calculatePosition(View view, OCMultiLayerContainer.OCLayerHandle oCLayerHandle) {
        View rootView = view.getRootView();
        int[] iArr = new int[2];
        rootView.getLocationInWindow(iArr);
        int[] iArr2 = new int[2];
        view.getLocationInWindow(iArr2);
        Resources resources = this.mContext.getResources();
        int dimension = (int) resources.getDimension(R.dimen.ocdropdown_padding);
        int dimension2 = ((((int) resources.getDimension(R.dimen.ocbutton_height)) + ((int) resources.getDimension(R.dimen.occontext_menu_item_spacing))) * getCount()) + dimension;
        int width = iArr2[0] - iArr[0];
        if (this.mContentWidth + width > rootView.getWidth()) {
            width = (width + view.getWidth()) - this.mContentWidth;
        }
        int i = iArr2[1] - iArr[1];
        int height = rootView.getHeight() - iArr2[1];
        int height2 = view.getHeight() + iArr2[1];
        int height3 = (height - view.getHeight()) - dimension < dimension2 ? (height - view.getHeight()) - dimension : dimension2;
        if (i > height) {
            height3 = Math.min(i - dimension, dimension2);
            height2 = iArr2[1] - height3;
        }
        oCLayerHandle.getLocationInWindow(iArr2);
        return new int[]{width - iArr2[0], height2 - iArr2[1], height3};
    }

    @Nullable
    public T getItem(int i) {
        return this.mAdapter.getItem(i);
    }

    public int getCount() {
        return this.mAdapter.getItemCount();
    }

    public boolean isIconMapEmpty() {
        return this.mAdapter.isIconMapEmpty();
    }

    @Nullable
    public Drawable getIconMapDrawableForItem(T t) {
        return this.mAdapter.getIconMapDrawableForItem(t);
    }

    @Nullable
    public String getTitleForItem(T t, @Nullable String str) {
        return this.mAdapter.getTitleForItem(t, str);
    }

    public boolean hasItemInFullColorIconMap(T t) {
        return this.mAdapter.hasItemInFullColorIconMap(t);
    }

    public View getContentView() {
        return this.mContentView;
    }

    public void setItems(List<T> list) {
        this.mAdapter.setItems(list);
    }

    public void setOnItemClick(@Nullable Function<T, ?> function) {
        this.mAdapter.setOnItemClick(function);
    }

    public void setOnHoverDisabledListener(@Nullable View.OnHoverListener onHoverListener) {
        this.mAdapter.setOnHoverDisabledItemListener(onHoverListener);
    }

    public void setTitleMap(Map<T, ?> map) {
        this.mAdapter.setTitleMap(map);
    }

    public void setSubtitleMap(Map<T, ?> map) {
        this.mAdapter.setSubtitleMap(map);
    }

    public void setIconMap(Map<T, ?> map) {
        this.mAdapter.setIconMap(map);
    }

    public void setRightIconMap(Map<T, ?> map) {
        this.mAdapter.setRightIconMap(map);
    }

    public void setFullColorIconMap(Map<T, Boolean> map) {
        this.mAdapter.setFullColorIconMap(map);
    }

    public void setIconSizeDp(int i) {
        this.mAdapter.setIconSizeDp(i);
    }

    public void setSelectedItem(@Nullable T t) {
        this.mAdapter.setSelectedItem(t);
    }

    public void setBadgedItem(T t) {
        this.mAdapter.setBadgedItem(t);
    }

    public void setUnbadgedItem(T t) {
        this.mAdapter.setUnbadgedItem(t);
    }

    public void setDisabledItem(T t) {
        this.mAdapter.setDisabledItem(t);
    }

    public void clearDisabledItems() {
        this.mAdapter.clearDisabledItems();
    }

    public void refreshUIForItem(T t) {
        this.mAdapter.refreshUIForItem(t);
    }

    public void setContextMenuTitle(int i) {
        if (i != 0) {
            this.mContextMenuTitle.setVisibility(0);
            this.mContextMenuTitle.setText(i);
        } else {
            this.mContextMenuTitle.setVisibility(8);
        }
    }

    public void setContextMenuTitle(String str) {
        if (str != null && str.length() != 0) {
            this.mContextMenuTitle.setVisibility(0);
            this.mContextMenuTitle.setText(str);
        } else {
            this.mContextMenuTitle.setVisibility(8);
        }
    }

    public void setVisibilityCallback(@Nullable OCLayerVisibilityCallback oCLayerVisibilityCallback) {
        this.mVisibilityCallback = oCLayerVisibilityCallback;
    }

    public void setEventHandler(@Nullable OCEventHandler oCEventHandler) {
        this.mAdapter.setEventHandler(oCEventHandler);
    }

    public void setLogger(OCSelectLogger<T> oCSelectLogger) {
        this.mAdapter.setLogger(oCSelectLogger);
    }
}
