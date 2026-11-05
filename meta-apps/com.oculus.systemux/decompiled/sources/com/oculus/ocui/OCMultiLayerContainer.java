package com.oculus.ocui;

import android.content.Context;
import android.util.AttributeSet;
import android.util.Log;
import android.view.View;
import android.view.ViewParent;
import android.widget.FrameLayout;
import androidx.annotation.Nullable;
import androidx.constraintlayout.widget.ConstraintLayout;
import com.facebook.infer.annotation.Assertions;
import com.facebook.infer.annotation.Nullsafe;
import java.util.ArrayList;
import java.util.List;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class OCMultiLayerContainer extends ConstraintLayout {
    private static final String TAG = "OCMultiLayerContainer";

    @Nullable
    private FrameLayout mFrame;
    private boolean mIsRenderingInReact;
    private final List<OCLayerHandle> mLayerHandles;

    public OCMultiLayerContainer(Context context) {
        this(context, null);
    }

    public OCMultiLayerContainer(Context context, @Nullable AttributeSet attributeSet) {
        this(context, attributeSet, 0);
    }

    public OCMultiLayerContainer(Context context, @Nullable AttributeSet attributeSet, int i) {
        this(context, attributeSet, i, 0);
    }

    public OCMultiLayerContainer(Context context, @Nullable AttributeSet attributeSet, int i, int i2) {
        super(context, attributeSet, i, i2);
        this.mIsRenderingInReact = false;
        this.mLayerHandles = new ArrayList();
        setClipToPadding(false);
    }

    public static OCLayerHandle addLayer(View view, View view2) {
        return addLayer(view, view2, false);
    }

    public static OCLayerHandle addLayer(View view, View view2, boolean z) {
        OCLayerHandle oCLayerHandleAddLayer = addLayer(view, z);
        oCLayerHandleAddLayer.setContent(view2);
        return oCLayerHandleAddLayer;
    }

    public static OCLayerHandle addLayer(View view, boolean z) {
        OCMultiLayerContainer container;
        if (z) {
            container = getTopMostContainer(view);
        } else {
            container = getContainer(view);
        }
        container.ensureCreateFrame(view.getRootView().getHeight());
        Assertions.assertNotNull(container.mFrame);
        OCLayerHandle oCLayerHandle = new OCLayerHandle();
        container.mLayerHandles.add(oCLayerHandle);
        container.measureAndLayout();
        return oCLayerHandle;
    }

    public void setIsRenderingInReact(boolean z) {
        this.mIsRenderingInReact = z;
    }

    private final void measureAndLayout() {
        if (this.mIsRenderingInReact) {
            post(new Runnable() { // from class: com.oculus.ocui.OCMultiLayerContainer.1
                @Override // java.lang.Runnable
                public void run() {
                    OCMultiLayerContainer oCMultiLayerContainer = OCMultiLayerContainer.this;
                    oCMultiLayerContainer.measure(View.MeasureSpec.makeMeasureSpec(oCMultiLayerContainer.getWidth(), 1073741824), View.MeasureSpec.makeMeasureSpec(OCMultiLayerContainer.this.getHeight(), 1073741824));
                    OCMultiLayerContainer oCMultiLayerContainer2 = OCMultiLayerContainer.this;
                    oCMultiLayerContainer2.layout(oCMultiLayerContainer2.getLeft(), OCMultiLayerContainer.this.getTop(), OCMultiLayerContainer.this.getRight(), OCMultiLayerContainer.this.getBottom());
                }
            });
        }
    }

    private void ensureCreateFrame(int i) {
        if (this.mFrame != null) {
            return;
        }
        this.mFrame = new FrameLayout(getContext());
        ConstraintLayout.LayoutParams layoutParams = new ConstraintLayout.LayoutParams(-1, i);
        layoutParams.topToTop = 0;
        layoutParams.leftToLeft = 0;
        layoutParams.topMargin = -getPaddingTop();
        layoutParams.leftMargin = -getPaddingLeft();
        this.mFrame.setLayoutParams(layoutParams);
        this.mFrame.setElevation(1.0f);
        this.mFrame.setId(View.generateViewId());
        addView(this.mFrame);
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void destroyFrame() {
        removeView(this.mFrame);
        this.mFrame = null;
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void updateClickListener() {
        if (this.mFrame == null) {
            Log.e(TAG, "mFrame should be craeted in updateClickListener");
            return;
        }
        View.OnClickListener onClickListener = null;
        int size = this.mLayerHandles.size() - 1;
        while (true) {
            if (size < 0) {
                break;
            }
            OCLayerHandle oCLayerHandle = this.mLayerHandles.get(size);
            if (oCLayerHandle.mOnClickListener != null) {
                onClickListener = oCLayerHandle.mOnClickListener;
                break;
            }
            size--;
        }
        this.mFrame.setOnClickListener(onClickListener);
        if (onClickListener == null) {
            this.mFrame.setClickable(false);
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void updateTouchListener() {
        if (this.mFrame == null) {
            Log.e(TAG, "mFrame should be created in updateTouchListener");
            return;
        }
        View.OnTouchListener onTouchListener = null;
        int size = this.mLayerHandles.size() - 1;
        while (true) {
            if (size < 0) {
                break;
            }
            OCLayerHandle oCLayerHandle = this.mLayerHandles.get(size);
            if (oCLayerHandle.mOnTouchListener != null) {
                onTouchListener = oCLayerHandle.mOnTouchListener;
                break;
            }
            size--;
        }
        this.mFrame.setOnTouchListener(onTouchListener);
    }

    private static OCMultiLayerContainer getContainer(View view) {
        if (view instanceof OCMultiLayerContainer) {
            return (OCMultiLayerContainer) view;
        }
        for (ViewParent parent = view.getParent(); parent != null; parent = parent.getParent()) {
            if (parent instanceof OCMultiLayerContainer) {
                return (OCMultiLayerContainer) parent;
            }
        }
        throw new IllegalStateException("Instances of OCDropdown and OCTooltip must have OCMultiLayerContainer as an ancestor in the view tree.");
    }

    private static OCMultiLayerContainer getTopMostContainer(View view) {
        ViewParent parent;
        if (view instanceof OCMultiLayerContainer) {
            parent = (OCMultiLayerContainer) view;
        } else {
            parent = view.getParent();
        }
        OCMultiLayerContainer oCMultiLayerContainer = null;
        while (parent != null) {
            if (parent instanceof OCMultiLayerContainer) {
                oCMultiLayerContainer = (OCMultiLayerContainer) parent;
            }
            parent = parent.getParent();
        }
        if (oCMultiLayerContainer != null) {
            return oCMultiLayerContainer;
        }
        throw new IllegalStateException("Instances of OCDropdown and OCTooltip must have OCMultiLayerContainer as an ancestor in the view tree.");
    }

    public static class OCLayerHandle {
        private final OCMultiLayerContainer mContainer;

        @Nullable
        private View mContent;

        @Nullable
        private View.OnClickListener mOnClickListener;

        @Nullable
        private View.OnTouchListener mOnTouchListener;

        private OCLayerHandle(OCMultiLayerContainer oCMultiLayerContainer) {
            this.mContainer = oCMultiLayerContainer;
        }

        public boolean isShowing() {
            return this.mContainer.mLayerHandles.contains(this);
        }

        public void setContent(View view) {
            if (this.mContainer.mFrame == null) {
                return;
            }
            if (this.mContent != null) {
                this.mContainer.mFrame.removeView(this.mContent);
            }
            this.mContainer.mFrame.addView(view);
            this.mContent = view;
        }

        public void getLocationInWindow(int[] iArr) {
            this.mContainer.getLocationInWindow(iArr);
        }

        public void setOnClickListener(View.OnClickListener onClickListener) {
            if (!this.mContainer.mLayerHandles.contains(this)) {
                Log.e(OCMultiLayerContainer.TAG, "OCLayerHandle used after being destroyed");
            } else {
                this.mOnClickListener = onClickListener;
                this.mContainer.updateClickListener();
            }
        }

        public void setOnTouchListener(View.OnTouchListener onTouchListener) {
            if (!this.mContainer.mLayerHandles.contains(this)) {
                Log.e(OCMultiLayerContainer.TAG, "OCLayerHandle used after being destroyed");
            } else {
                this.mOnTouchListener = onTouchListener;
                this.mContainer.updateTouchListener();
            }
        }

        public void destroy() {
            List list = this.mContainer.mLayerHandles;
            if (!list.contains(this)) {
                Log.e(OCMultiLayerContainer.TAG, "OCLayerHandle used after being destroyed");
                return;
            }
            if (this.mContainer.mFrame != null) {
                this.mContainer.mFrame.removeView(this.mContent);
            } else {
                Log.e(OCMultiLayerContainer.TAG, "mFrame should exist in destroy()");
            }
            list.remove(this);
            if (list.isEmpty()) {
                this.mContainer.destroyFrame();
            } else {
                this.mContainer.updateClickListener();
                this.mContainer.updateTouchListener();
            }
        }
    }
}
