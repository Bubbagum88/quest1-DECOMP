package com.oculus.ocui;

import X.AnonymousClass000;
import X.C01860Id;
import android.content.Context;
import android.content.res.Resources;
import android.graphics.drawable.Drawable;
import android.view.LayoutInflater;
import android.view.MotionEvent;
import android.view.View;
import android.view.ViewGroup;
import androidx.recyclerview.widget.LinearLayoutManager;
import com.oculus.fitnesstracker.R;
import com.oculus.ocui.OCMultiLayerContainer;
import com.oculus.ocui.animation.OCExpandCollapseViewAnimation;
import com.oculus.ocui.logging.OCSelectLogger;
import java.util.List;
import java.util.Map;
import java.util.function.Function;

/* loaded from: classes2.dex */
public class OCDropdown {
    public final OCDropdownAdapter mAdapter;
    public int mContentHeight;
    public final View mContentView;
    public int mContentWidth;
    public final Context mContext;
    public final OCRecyclerView mContextMenu;
    public final OCTextView mContextMenuTitle;
    public OCMultiLayerContainer.OCLayerHandle mLayer;
    public View mParentView;
    public OCExpandCollapseViewAnimation mViewAnimation;
    public OCLayerVisibilityCallback mVisibilityCallback;

    public static /* synthetic */ boolean lambda$new$0(View view, MotionEvent motionEvent) {
        return true;
    }

    public void toggle(View view) {
        toggle(view, false);
    }

    public void clearDisabledItems() {
        this.mAdapter.clearDisabledItems();
    }

    public void dismiss() {
        OCExpandCollapseViewAnimation oCExpandCollapseViewAnimation = this.mViewAnimation;
        if (oCExpandCollapseViewAnimation == null) {
            dismissInternal();
        } else {
            oCExpandCollapseViewAnimation.collapseView(new Runnable() { // from class: com.oculus.ocui.OCDropdown$$ExternalSyntheticLambda2
                @Override // java.lang.Runnable
                public final void run() {
                    OCDropdown.this.dismissInternal();
                }
            });
            this.mViewAnimation = null;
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
            view.setTag(R.id.automation_attached_view_key, null);
            this.mParentView = null;
        }
    }

    public int getCount() {
        return this.mAdapter.getItemCount();
    }

    public Drawable getIconMapDrawableForItem(Object obj) {
        return this.mAdapter.getIconMapDrawableForItem(obj);
    }

    public Object getItem(int i) {
        return this.mAdapter.getItem(i);
    }

    public String getTitleForItem(Object obj, String str) {
        return this.mAdapter.getTitleForItem(obj, str);
    }

    public boolean hasItemInFullColorIconMap(Object obj) {
        return this.mAdapter.hasItemInFullColorIconMap(obj);
    }

    public boolean isIconMapEmpty() {
        return this.mAdapter.isIconMapEmpty();
    }

    public boolean isShowing() {
        OCMultiLayerContainer.OCLayerHandle oCLayerHandle = this.mLayer;
        return oCLayerHandle != null && oCLayerHandle.isShowing();
    }

    public void refreshUIForItem(Object obj) {
        this.mAdapter.refreshUIForItem(obj);
    }

    public void setBadgedItem(Object obj) {
        this.mAdapter.setBadgedItem(obj);
    }

    public void setContextMenuTitle(String str) {
        if (str == null || str.length() == 0) {
            this.mContextMenuTitle.setVisibility(8);
        } else {
            this.mContextMenuTitle.setVisibility(0);
            this.mContextMenuTitle.setText(str);
        }
    }

    public void setDisabledItem(Object obj) {
        this.mAdapter.setDisabledItem(obj);
    }

    public void setEventHandler(OCEventHandler oCEventHandler) {
        this.mAdapter.mEventHandler = oCEventHandler;
    }

    public void setFullColorIconMap(Map map) {
        this.mAdapter.mFullColorIconMap = map;
    }

    public void setHeight(int i) {
        this.mContentHeight = i;
    }

    public void setIconMap(Map map) {
        this.mAdapter.setIconMap(map);
    }

    public void setIconSizeDp(int i) {
        this.mAdapter.mIconSizeDp = i;
    }

    public void setItems(List list) {
        this.mAdapter.setItems(list);
    }

    public void setLogger(OCSelectLogger oCSelectLogger) {
        this.mAdapter.mLogger = oCSelectLogger;
    }

    public void setOnHoverDisabledListener(View.OnHoverListener onHoverListener) {
        this.mAdapter.mOnHoverDisabledItemListener = onHoverListener;
    }

    public void setOnItemClick(Function function) {
        this.mAdapter.mOnItemClick = function;
    }

    public void setRightIconMap(Map map) {
        this.mAdapter.setRightIconMap(map);
    }

    public void setSelectedItem(Object obj) {
        this.mAdapter.setSelectedItem(obj);
    }

    public void setSubtitleMap(Map map) {
        this.mAdapter.setSubtitleMap(map);
    }

    public void setTitleMap(Map map) {
        this.mAdapter.setTitleMap(map);
    }

    public void setUnbadgedItem(Object obj) {
        this.mAdapter.setUnbadgedItem(obj);
    }

    public void setVisibilityCallback(OCLayerVisibilityCallback oCLayerVisibilityCallback) {
        this.mVisibilityCallback = oCLayerVisibilityCallback;
    }

    public void setWidth(int i) {
        this.mContentWidth = i;
    }

    public OCDropdown(Context context) {
        this.mContext = context;
        View inflate = LayoutInflater.from(context).inflate(R.layout.ocdropdown, (ViewGroup) null, false);
        this.mContentView = inflate;
        View findViewById = inflate.findViewById(R.id.context_menu_title);
        C01860Id.A03(findViewById, "View @id/context_menu_title should be present");
        OCTextView oCTextView = (OCTextView) findViewById;
        this.mContextMenuTitle = oCTextView;
        View findViewById2 = inflate.findViewById(R.id.context_menu_list);
        C01860Id.A03(findViewById2, "View @id/context_menu_list should be present");
        OCRecyclerView oCRecyclerView = (OCRecyclerView) findViewById2;
        this.mContextMenu = oCRecyclerView;
        if (oCTextView == null || oCRecyclerView == null) {
            throw AnonymousClass000.A0I("Can't find view ids");
        }
        this.mContentWidth = (int) context.getResources().getDimension(R.dimen.occontext_menu_width);
        this.mContentHeight = -1;
        OCDropdownAdapter oCDropdownAdapter = new OCDropdownAdapter(context, this);
        this.mAdapter = oCDropdownAdapter;
        oCRecyclerView.setAdapter(oCDropdownAdapter);
        oCRecyclerView.setLayoutManager(new LinearLayoutManager(context));
        oCRecyclerView.addItemDecoration(new OCItemSpacingDecoration((int) context.getResources().getDimension(R.dimen.abc_action_bar_elevation_material)), -1);
        oCRecyclerView.setOnHoverListener(new View.OnHoverListener() { // from class: com.oculus.ocui.OCDropdown$$ExternalSyntheticLambda1
            @Override // android.view.View.OnHoverListener
            public final boolean onHover(View view, MotionEvent motionEvent) {
                return true;
            }
        });
    }

    private int[] calculatePosition(View view, OCMultiLayerContainer.OCLayerHandle oCLayerHandle) {
        View rootView = view.getRootView();
        int[] iArr = new int[2];
        rootView.getLocationInWindow(iArr);
        int[] iArr2 = new int[2];
        view.getLocationInWindow(iArr2);
        Resources resources = this.mContext.getResources();
        int dimension = (int) resources.getDimension(R.dimen.banner_margin);
        int dimension2 = ((((int) resources.getDimension(R.dimen.ocbutton_height)) + ((int) resources.getDimension(R.dimen.abc_action_bar_elevation_material))) * this.mAdapter.getItemCount()) + dimension;
        int i = iArr2[0] - iArr[0];
        if (this.mContentWidth + i > rootView.getWidth()) {
            i = (i + view.getWidth()) - this.mContentWidth;
        }
        int i2 = iArr2[1] - iArr[1];
        int height = rootView.getHeight() - iArr2[1];
        int height2 = view.getHeight() + iArr2[1];
        int height3 = (height - view.getHeight()) - dimension < dimension2 ? (height - view.getHeight()) - dimension : dimension2;
        if (i2 > height) {
            height3 = Math.min(i2 - dimension, dimension2);
            height2 = iArr2[1] - height3;
        }
        oCLayerHandle.getLocationInWindow(iArr2);
        return new int[]{i - iArr2[0], height2 - iArr2[1], height3};
    }

    public View getContentView() {
        return this.mContentView;
    }

    /* renamed from: lambda$toggle$1$com-oculus-ocui-OCDropdown, reason: not valid java name */
    public /* synthetic */ void m29lambda$toggle$1$comoculusocuiOCDropdown(View view) {
        dismiss();
    }

    public void setContextMenuTitle(int i) {
        OCTextView oCTextView = this.mContextMenuTitle;
        if (i != 0) {
            oCTextView.setVisibility(0);
            this.mContextMenuTitle.setText(i);
        } else {
            oCTextView.setVisibility(8);
        }
    }

    public void toggle(View view, boolean z) {
        if (this.mLayer != null) {
            dismiss();
        }
        OCMultiLayerContainer.OCLayerHandle addLayer = OCMultiLayerContainer.addLayer(view, z);
        this.mLayer = addLayer;
        addLayer.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.ocui.OCDropdown$$ExternalSyntheticLambda0
            @Override // android.view.View.OnClickListener
            public final void onClick(View view2) {
                OCDropdown.this.dismiss();
            }
        });
        view.setTag(R.id.automation_attached_view_key, this.mContentView);
        this.mParentView = view;
        int[] calculatePosition = calculatePosition(view, this.mLayer);
        this.mContextMenu.scrollToPosition(0);
        View view2 = this.mContentView;
        int i = this.mContentWidth;
        int i2 = this.mContentHeight;
        if (i2 == -1) {
            i2 = calculatePosition[2];
        }
        view2.setLayoutParams(new ViewGroup.LayoutParams(i, i2));
        this.mContentView.setX(calculatePosition[0]);
        this.mContentView.setY(calculatePosition[1]);
        this.mLayer.setContent(this.mContentView);
        if (OCTheme.isQdsInteractionsEnabled(this.mContext)) {
            OCExpandCollapseViewAnimation oCExpandCollapseViewAnimation = new OCExpandCollapseViewAnimation(view, this.mContentView);
            this.mViewAnimation = oCExpandCollapseViewAnimation;
            oCExpandCollapseViewAnimation.expandView();
        }
        OCLayerVisibilityCallback oCLayerVisibilityCallback = this.mVisibilityCallback;
        if (oCLayerVisibilityCallback != null) {
            oCLayerVisibilityCallback.onShow();
        }
    }
}
