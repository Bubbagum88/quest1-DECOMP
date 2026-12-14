package com.oculus.ocui;

import android.content.Context;
import android.util.AttributeSet;
import android.view.View;
import android.view.ViewGroup;
import android.widget.RadioGroup;
import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes3.dex */
public class OCRadioGroup extends RadioGroup {
    public ChildViewChangeListener mChildViewChangeListener;

    @Nullable
    public OCEventHandler mEventHandler;

    public class ChildViewChangeListener implements ViewGroup.OnHierarchyChangeListener {

        @Nullable
        public ViewGroup.OnHierarchyChangeListener mOnHierarchyChangeListener;

        public ChildViewChangeListener() {
        }

        @Override // android.view.ViewGroup.OnHierarchyChangeListener
        public void onChildViewAdded(View view, View view2) {
            OCRadioGroup oCRadioGroup = OCRadioGroup.this;
            if (view == oCRadioGroup && (view2 instanceof OCRadioButton)) {
                ((OCRadioButton) view2).mEventHandler = oCRadioGroup.mEventHandler;
            }
            ViewGroup.OnHierarchyChangeListener onHierarchyChangeListener = this.mOnHierarchyChangeListener;
            if (onHierarchyChangeListener != null) {
                onHierarchyChangeListener.onChildViewAdded(view, view2);
            }
        }

        @Override // android.view.ViewGroup.OnHierarchyChangeListener
        public void onChildViewRemoved(View view, View view2) {
            if (view == OCRadioGroup.this && (view2 instanceof OCRadioButton)) {
                ((OCRadioButton) view2).mEventHandler = null;
            }
            ViewGroup.OnHierarchyChangeListener onHierarchyChangeListener = this.mOnHierarchyChangeListener;
            if (onHierarchyChangeListener != null) {
                onHierarchyChangeListener.onChildViewRemoved(view, view2);
            }
        }
    }

    public void setEventHandler(OCEventHandler oCEventHandler) {
        this.mEventHandler = oCEventHandler;
        int childCount = getChildCount();
        for (int i = 0; i < childCount; i++) {
            View childAt = getChildAt(i);
            if (childAt instanceof OCRadioButton) {
                ((OCRadioButton) childAt).mEventHandler = this.mEventHandler;
            }
        }
    }

    @Override // android.widget.RadioGroup, android.view.ViewGroup
    public void setOnHierarchyChangeListener(@Nullable ViewGroup.OnHierarchyChangeListener onHierarchyChangeListener) {
        this.mChildViewChangeListener.mOnHierarchyChangeListener = onHierarchyChangeListener;
    }

    public OCRadioGroup(Context context, AttributeSet attributeSet) {
        super(context, attributeSet);
        ChildViewChangeListener childViewChangeListener = new ChildViewChangeListener();
        this.mChildViewChangeListener = childViewChangeListener;
        super.setOnHierarchyChangeListener(childViewChangeListener);
    }
}
