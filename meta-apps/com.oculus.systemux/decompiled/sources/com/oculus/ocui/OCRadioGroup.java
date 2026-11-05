package com.oculus.ocui;

import android.content.Context;
import android.util.AttributeSet;
import android.view.View;
import android.view.ViewGroup;
import android.widget.RadioGroup;
import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class OCRadioGroup extends RadioGroup {
    private ChildViewChangeListener mChildViewChangeListener;

    @Nullable
    private OCEventHandler mEventHandler;

    public OCRadioGroup(Context context, AttributeSet attributeSet) {
        super(context, attributeSet);
        this.mChildViewChangeListener = new ChildViewChangeListener();
        super.setOnHierarchyChangeListener(this.mChildViewChangeListener);
    }

    public void setEventHandler(OCEventHandler oCEventHandler) {
        this.mEventHandler = oCEventHandler;
        int childCount = getChildCount();
        for (int i = 0; i < childCount; i++) {
            View childAt = getChildAt(i);
            if (childAt instanceof OCRadioButton) {
                ((OCRadioButton) childAt).setEventHandler(this.mEventHandler);
            }
        }
    }

    @Override // android.widget.RadioGroup, android.view.ViewGroup
    public void setOnHierarchyChangeListener(@Nullable ViewGroup.OnHierarchyChangeListener onHierarchyChangeListener) {
        this.mChildViewChangeListener.mOnHierarchyChangeListener = onHierarchyChangeListener;
    }

    private class ChildViewChangeListener implements ViewGroup.OnHierarchyChangeListener {

        @Nullable
        private ViewGroup.OnHierarchyChangeListener mOnHierarchyChangeListener;

        private ChildViewChangeListener() {
        }

        @Override // android.view.ViewGroup.OnHierarchyChangeListener
        public void onChildViewAdded(View view, View view2) {
            OCRadioGroup oCRadioGroup = OCRadioGroup.this;
            if (view == oCRadioGroup && (view2 instanceof OCRadioButton)) {
                ((OCRadioButton) view2).setEventHandler(oCRadioGroup.mEventHandler);
            }
            ViewGroup.OnHierarchyChangeListener onHierarchyChangeListener = this.mOnHierarchyChangeListener;
            if (onHierarchyChangeListener != null) {
                onHierarchyChangeListener.onChildViewAdded(view, view2);
            }
        }

        @Override // android.view.ViewGroup.OnHierarchyChangeListener
        public void onChildViewRemoved(View view, View view2) {
            if (view == OCRadioGroup.this && (view2 instanceof OCRadioButton)) {
                ((OCRadioButton) view2).setEventHandler(null);
            }
            ViewGroup.OnHierarchyChangeListener onHierarchyChangeListener = this.mOnHierarchyChangeListener;
            if (onHierarchyChangeListener != null) {
                onHierarchyChangeListener.onChildViewRemoved(view, view2);
            }
        }
    }
}
