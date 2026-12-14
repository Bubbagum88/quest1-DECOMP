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
import com.oculus.qplclient.Utils;
import com.oculus.socialplatform.R;
import kotlin.C1Ge;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class OCPanel extends FrameLayout {
    public PanelDrawerLayout mDrawerLayout;

    @Nullable
    public OCSideSheet mSideSheet;

    public static class PanelDrawerLayout extends DrawerLayout {
        public PanelDrawerLayout(Context context) {
            super(context);
            setDrawerLockMode(1);
            setElevation(Utils.MEMORY_PRESSURE_0);
            TypedValue A0G = C1Ge.A0G();
            context.getTheme().resolveAttribute(R.attr.ocOverlayOnMedia, A0G, true);
            setScrimColor(A0G.data);
        }

        @Override // androidx.drawerlayout.widget.DrawerLayout, android.view.View
        @SuppressLint({"ClickableViewAccessibility"})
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

    public OCPanel(Context context, @Nullable AttributeSet attributeSet, int i, int i2) {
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

    public OCPanel(Context context) {
        this(context, null);
    }

    public OCPanel(Context context, @Nullable AttributeSet attributeSet) {
        this(context, attributeSet, 0);
    }

    public OCPanel(Context context, @Nullable AttributeSet attributeSet, int i) {
        this(context, attributeSet, i, 0);
    }
}
