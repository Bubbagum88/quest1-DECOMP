package com.oculus.ocui;

import android.annotation.SuppressLint;
import android.content.Context;
import android.util.AttributeSet;
import android.util.TypedValue;
import android.view.MotionEvent;
import android.view.View;
import android.view.ViewGroup;
import android.widget.FrameLayout;
import androidx.annotation.Nullable;
import androidx.drawerlayout.widget.DrawerLayout;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.ocui.R;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class OCPanel extends FrameLayout {
    private PanelDrawerLayout mDrawerLayout;

    @Nullable
    private OCSideSheet mSideSheet;

    private static class PanelDrawerLayout extends DrawerLayout {
        public PanelDrawerLayout(Context context) {
            super(context);
            setDrawerLockMode(1);
            setElevation(0.0f);
            TypedValue typedValue = new TypedValue();
            context.getTheme().resolveAttribute(R.attr.ocOverlayOnMedia, typedValue, true);
            setScrimColor(typedValue.data);
        }

        @Override // androidx.drawerlayout.widget.DrawerLayout, android.view.View
        @SuppressLint({"ClickableViewAccessibility"})
        public boolean onTouchEvent(MotionEvent motionEvent) {
            if (motionEvent.getActionMasked() == 1) {
                closeDrawers();
                return true;
            }
            return super.onTouchEvent(motionEvent);
        }
    }

    public OCPanel(Context context) {
        this(context, null);
    }

    public OCPanel(Context context, @Nullable AttributeSet attributeSet) {
        this(context, attributeSet, 0);
    }

    public OCPanel(Context context, @Nullable AttributeSet attributeSet, int i) {
        this(context, attributeSet, i, 0);
    }

    public OCPanel(Context context, @Nullable AttributeSet attributeSet, int i, int i2) {
        super(context, attributeSet, i, i2);
        setBackgroundResource(R.drawable.ocpanel_background);
        setClipToOutline(true);
        initializeDrawerLayout();
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void initializeDrawerLayout() {
        this.mDrawerLayout = new PanelDrawerLayout(getContext());
        addView(this.mDrawerLayout);
        this.mSideSheet = null;
    }

    @Override // android.view.ViewGroup
    public void addView(View view, int i, ViewGroup.LayoutParams layoutParams) {
        if (view.equals(this.mDrawerLayout)) {
            super.addView(this.mDrawerLayout, i, layoutParams);
        } else {
            this.mDrawerLayout.addView(view, i, layoutParams);
        }
    }

    @Override // android.view.ViewGroup
    public void onViewRemoved(View view) {
        super.onViewRemoved(view);
        if (view == this.mDrawerLayout) {
            post(new Runnable() { // from class: com.oculus.ocui.-$$Lambda$OCPanel$tXgr3Fnv-gXiMeV-c22ZLzryFxY
                @Override // java.lang.Runnable
                public final void run() {
                    this.f$0.initializeDrawerLayout();
                }
            });
        }
    }

    public OCSideSheet getSideSheet() {
        if (this.mSideSheet == null) {
            this.mSideSheet = new OCSideSheet(this.mDrawerLayout);
        }
        return this.mSideSheet;
    }
}
