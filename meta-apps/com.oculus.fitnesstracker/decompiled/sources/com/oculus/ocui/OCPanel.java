package com.oculus.ocui;

import X.C06920gn;
import android.content.Context;
import android.util.AttributeSet;
import android.util.TypedValue;
import android.view.MotionEvent;
import android.view.View;
import android.view.ViewGroup;
import android.widget.FrameLayout;
import androidx.drawerlayout.widget.DrawerLayout;
import com.facebook.react.uimanager.BaseViewManager;
import com.oculus.fitnesstracker.R;

/* loaded from: classes2.dex */
public class OCPanel extends FrameLayout {
    public PanelDrawerLayout mDrawerLayout;
    public OCSideSheet mSideSheet;

    public class PanelDrawerLayout extends DrawerLayout {
        public PanelDrawerLayout(Context context) {
            super(context);
            setDrawerLockMode(1);
            setElevation(BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER);
            TypedValue A0H = C06920gn.A0H();
            context.getTheme().resolveAttribute(R.attr.ocOverlayOnMedia, A0H, true);
            setScrimColor(A0H.data);
        }

        @Override // androidx.drawerlayout.widget.DrawerLayout, android.view.View
        public boolean onTouchEvent(MotionEvent motionEvent) {
            if (motionEvent.getActionMasked() != 1) {
                return super.onTouchEvent(motionEvent);
            }
            closeDrawers();
            return true;
        }
    }

    @Override // android.view.ViewGroup
    public void addView(View view, int i, ViewGroup.LayoutParams layoutParams) {
        if (view.equals(this.mDrawerLayout)) {
            super.addView(this.mDrawerLayout, i, layoutParams);
        } else {
            this.mDrawerLayout.addView(view, i, layoutParams);
        }
    }

    public OCSideSheet getSideSheet() {
        OCSideSheet oCSideSheet = this.mSideSheet;
        if (oCSideSheet != null) {
            return oCSideSheet;
        }
        OCSideSheet oCSideSheet2 = new OCSideSheet(this.mDrawerLayout);
        this.mSideSheet = oCSideSheet2;
        return oCSideSheet2;
    }

    public OCPanel(Context context, AttributeSet attributeSet, int i, int i2) {
        super(context, attributeSet, i, i2);
        setBackgroundResource(R.drawable.ocpanel_background);
        setClipToOutline(true);
        initializeDrawerLayout();
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void initializeDrawerLayout() {
        PanelDrawerLayout panelDrawerLayout = new PanelDrawerLayout(getContext());
        this.mDrawerLayout = panelDrawerLayout;
        addView(panelDrawerLayout);
        this.mSideSheet = null;
    }

    @Override // android.view.ViewGroup
    public void onViewRemoved(View view) {
        super.onViewRemoved(view);
        if (view == this.mDrawerLayout) {
            post(new Runnable() { // from class: com.oculus.ocui.OCPanel$$ExternalSyntheticLambda0
                @Override // java.lang.Runnable
                public final void run() {
                    OCPanel.this.initializeDrawerLayout();
                }
            });
        }
    }

    public OCPanel(Context context, AttributeSet attributeSet) {
        this(context, attributeSet, 0);
    }

    public OCPanel(Context context) {
        this(context, null);
    }

    public OCPanel(Context context, AttributeSet attributeSet, int i) {
        this(context, attributeSet, i, 0);
    }
}
