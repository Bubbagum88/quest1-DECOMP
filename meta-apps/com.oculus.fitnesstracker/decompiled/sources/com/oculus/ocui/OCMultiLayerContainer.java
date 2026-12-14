package com.oculus.ocui;

import X.AnonymousClass000;
import X.AnonymousClass199;
import X.C01860Id;
import android.content.Context;
import android.util.AttributeSet;
import android.util.Log;
import android.view.View;
import android.view.ViewParent;
import android.widget.FrameLayout;
import androidx.constraintlayout.widget.ConstraintLayout;
import java.util.List;

/* loaded from: classes2.dex */
public class OCMultiLayerContainer extends ConstraintLayout {
    public static final String TAG = "OCMultiLayerContainer";
    public FrameLayout mFrame;
    public boolean mIsRenderingInReact;
    public final List mLayerHandles;

    public class OCLayerHandle {
        public final OCMultiLayerContainer mContainer;
        public View mContent;
        public View.OnClickListener mOnClickListener;
        public View.OnTouchListener mOnTouchListener;

        public void destroy() {
            List list = this.mContainer.mLayerHandles;
            if (!list.contains(this)) {
                Log.e(OCMultiLayerContainer.TAG, "OCLayerHandle used after being destroyed");
                return;
            }
            FrameLayout frameLayout = this.mContainer.mFrame;
            if (frameLayout != null) {
                frameLayout.removeView(this.mContent);
            } else {
                Log.e(OCMultiLayerContainer.TAG, "mFrame should exist in destroy()");
            }
            list.remove(this);
            boolean isEmpty = list.isEmpty();
            OCMultiLayerContainer oCMultiLayerContainer = this.mContainer;
            if (isEmpty) {
                oCMultiLayerContainer.destroyFrame();
            } else {
                oCMultiLayerContainer.updateClickListener();
                this.mContainer.updateTouchListener();
            }
        }

        public void getLocationInWindow(int[] iArr) {
            this.mContainer.getLocationInWindow(iArr);
        }

        public boolean isShowing() {
            return this.mContainer.mLayerHandles.contains(this);
        }

        public void setContent(View view) {
            FrameLayout frameLayout = this.mContainer.mFrame;
            if (frameLayout != null) {
                View view2 = this.mContent;
                if (view2 != null) {
                    frameLayout.removeView(view2);
                }
                this.mContainer.mFrame.addView(view);
                this.mContent = view;
            }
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

        public OCLayerHandle(OCMultiLayerContainer oCMultiLayerContainer) {
            this.mContainer = oCMultiLayerContainer;
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void destroyFrame() {
        removeView(this.mFrame);
        this.mFrame = null;
    }

    private void ensureCreateFrame(int i) {
        if (this.mFrame == null) {
            this.mFrame = new FrameLayout(getContext());
            AnonymousClass199 anonymousClass199 = new AnonymousClass199(-1, i);
            anonymousClass199.A0s = 0;
            anonymousClass199.A0Y = 0;
            anonymousClass199.topMargin = -getPaddingTop();
            anonymousClass199.leftMargin = -getPaddingLeft();
            this.mFrame.setLayoutParams(anonymousClass199);
            this.mFrame.setElevation(1.0f);
            this.mFrame.setId(View.generateViewId());
            addView(this.mFrame);
        }
    }

    public static OCMultiLayerContainer getContainer(View view) {
        if (view instanceof OCMultiLayerContainer) {
            return (OCMultiLayerContainer) view;
        }
        for (ViewParent parent = view.getParent(); parent != null; parent = parent.getParent()) {
            if (parent instanceof OCMultiLayerContainer) {
                return (OCMultiLayerContainer) parent;
            }
        }
        throw AnonymousClass000.A0G("Instances of OCDropdown and OCTooltip must have OCMultiLayerContainer as an ancestor in the view tree.");
    }

    public static OCMultiLayerContainer getTopMostContainer(View view) {
        OCMultiLayerContainer oCMultiLayerContainer = null;
        for (ViewParent parent = view instanceof OCMultiLayerContainer ? (OCMultiLayerContainer) view : view.getParent(); parent != null; parent = parent.getParent()) {
            if (parent instanceof OCMultiLayerContainer) {
                oCMultiLayerContainer = (OCMultiLayerContainer) parent;
            }
        }
        if (oCMultiLayerContainer != null) {
            return oCMultiLayerContainer;
        }
        throw AnonymousClass000.A0G("Instances of OCDropdown and OCTooltip must have OCMultiLayerContainer as an ancestor in the view tree.");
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

    /* JADX INFO: Access modifiers changed from: private */
    public void updateClickListener() {
        if (this.mFrame == null) {
            Log.e(TAG, "mFrame should be craeted in updateClickListener");
            return;
        }
        View.OnClickListener onClickListener = null;
        int size = this.mLayerHandles.size();
        while (true) {
            size--;
            if (size < 0) {
                break;
            }
            View.OnClickListener onClickListener2 = ((OCLayerHandle) this.mLayerHandles.get(size)).mOnClickListener;
            if (onClickListener2 != null) {
                onClickListener = onClickListener2;
                break;
            }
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
        int size = this.mLayerHandles.size();
        while (true) {
            size--;
            if (size < 0) {
                break;
            }
            View.OnTouchListener onTouchListener2 = ((OCLayerHandle) this.mLayerHandles.get(size)).mOnTouchListener;
            if (onTouchListener2 != null) {
                onTouchListener = onTouchListener2;
                break;
            }
        }
        this.mFrame.setOnTouchListener(onTouchListener);
    }

    public void setIsRenderingInReact(boolean z) {
        this.mIsRenderingInReact = z;
    }

    public OCMultiLayerContainer(Context context, AttributeSet attributeSet, int i, int i2) {
        super(context, attributeSet, i, i2);
        this.mIsRenderingInReact = false;
        this.mLayerHandles = AnonymousClass000.A0i();
        setClipToPadding(false);
    }

    public static OCLayerHandle addLayer(View view, View view2, boolean z) {
        OCLayerHandle addLayer = addLayer(view, z);
        addLayer.setContent(view2);
        return addLayer;
    }

    public OCMultiLayerContainer(Context context, AttributeSet attributeSet) {
        this(context, attributeSet, 0);
    }

    public static OCLayerHandle addLayer(View view, boolean z) {
        OCMultiLayerContainer container;
        if (z) {
            container = getTopMostContainer(view);
        } else {
            container = getContainer(view);
        }
        container.ensureCreateFrame(view.getRootView().getHeight());
        C01860Id.A02(container.mFrame);
        OCLayerHandle oCLayerHandle = new OCLayerHandle(container);
        container.mLayerHandles.add(oCLayerHandle);
        container.measureAndLayout();
        return oCLayerHandle;
    }

    public OCMultiLayerContainer(Context context) {
        this(context, null);
    }

    public static OCLayerHandle addLayer(View view, View view2) {
        OCLayerHandle addLayer = addLayer(view, false);
        addLayer.setContent(view2);
        return addLayer;
    }

    public OCMultiLayerContainer(Context context, AttributeSet attributeSet, int i) {
        this(context, attributeSet, i, 0);
    }
}
