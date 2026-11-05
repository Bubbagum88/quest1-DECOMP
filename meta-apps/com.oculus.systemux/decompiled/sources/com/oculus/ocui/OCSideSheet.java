package com.oculus.ocui;

import android.content.Context;
import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import android.view.ViewTreeObserver;
import androidx.annotation.Nullable;
import androidx.constraintlayout.widget.ConstraintLayout;
import androidx.constraintlayout.widget.ConstraintSet;
import androidx.drawerlayout.widget.DrawerLayout;
import com.facebook.infer.annotation.Assertions;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.ocui.R;
import java.lang.ref.WeakReference;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class OCSideSheet {
    private final ConstraintLayout mContainer;
    private final DrawerLayout mParentLayout;
    private final boolean mShowQds2Layout;
    private final OCTextView mTextView;
    private boolean mIsOpenPending = false;
    private int sheetId = 0;

    public enum Side {
        LEFT,
        RIGHT
    }

    public static class OCSideSheetHandle {
        final int mCurrentId;
        final WeakReference<OCSideSheet> mSideSheet;

        private OCSideSheetHandle(OCSideSheet oCSideSheet) {
            this.mCurrentId = oCSideSheet.sheetId;
            this.mSideSheet = new WeakReference<>(oCSideSheet);
        }

        public boolean isOpen() {
            OCSideSheet oCSideSheet = this.mSideSheet.get();
            return oCSideSheet != null && isOpen(oCSideSheet);
        }

        private boolean isOpen(OCSideSheet oCSideSheet) {
            return this.mCurrentId == oCSideSheet.sheetId && oCSideSheet.isOpen();
        }

        public void close() {
            OCSideSheet oCSideSheet = this.mSideSheet.get();
            if (oCSideSheet == null || !isOpen(oCSideSheet)) {
                return;
            }
            oCSideSheet.closeDrawer();
        }
    }

    public OCSideSheet(DrawerLayout drawerLayout) {
        Context context = drawerLayout.getContext();
        this.mShowQds2Layout = OCTheme.isQdsEnabled(context.getTheme());
        if (this.mShowQds2Layout) {
            LayoutInflater.from(context).inflate(R.layout.ocsidesheet_qds, (ViewGroup) drawerLayout, true);
        } else {
            LayoutInflater.from(context).inflate(R.layout.ocsidesheet, (ViewGroup) drawerLayout, true);
        }
        this.mContainer = (ConstraintLayout) Assertions.assertNotNull((ConstraintLayout) drawerLayout.findViewById(R.id.container), "View @id/container should be present");
        this.mTextView = (OCTextView) Assertions.assertNotNull((OCTextView) drawerLayout.findViewById(R.id.title), "View @id/title should be present");
        this.mParentLayout = drawerLayout;
    }

    private void setTitle(@Nullable String str) {
        this.mTextView.setText(str);
    }

    private void onDrawerClosed() {
        setTitle(null);
        setContentView(new View(this.mParentLayout.getContext()));
    }

    private void setSide(Side side) {
        ConstraintLayout constraintLayout = this.mContainer;
        DrawerLayout.LayoutParams layoutParams = (DrawerLayout.LayoutParams) constraintLayout.getLayoutParams();
        layoutParams.gravity = side == Side.LEFT ? 8388611 : 8388613;
        constraintLayout.setLayoutParams(layoutParams);
    }

    private void setContentView(View view) {
        ConstraintLayout constraintLayout = this.mContainer;
        ConstraintSet constraintSet = new ConstraintSet();
        constraintSet.clone(constraintLayout);
        view.setId(R.id.content);
        constraintLayout.removeView(constraintLayout.findViewById(R.id.content));
        constraintLayout.addView(view);
        constraintLayout.setConstraintSet(constraintSet);
    }

    public OCSideSheetHandle open(String str, Side side, View view) {
        setSide(side);
        setTitle(str);
        setContentView(view);
        if (this.mIsOpenPending || isOpen()) {
            return createHandle();
        }
        if (this.mParentLayout.isAttachedToWindow()) {
            this.mIsOpenPending = true;
            final ViewTreeObserver viewTreeObserver = this.mParentLayout.getViewTreeObserver();
            viewTreeObserver.addOnPreDrawListener(new ViewTreeObserver.OnPreDrawListener() { // from class: com.oculus.ocui.OCSideSheet.1
                @Override // android.view.ViewTreeObserver.OnPreDrawListener
                public boolean onPreDraw() {
                    viewTreeObserver.removeOnPreDrawListener(this);
                    if (viewTreeObserver.isAlive() && OCSideSheet.this.mIsOpenPending) {
                        OCSideSheet.this.mIsOpenPending = false;
                        OCSideSheet.this.openDrawer();
                    }
                    return true;
                }
            });
        } else {
            openDrawer();
        }
        return createHandle();
    }

    private OCSideSheetHandle createHandle() {
        this.sheetId++;
        return new OCSideSheetHandle();
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void openDrawer() {
        this.mParentLayout.openDrawer(this.mContainer);
        this.mContainer.bringToFront();
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void closeDrawer() {
        this.mIsOpenPending = false;
        if (isOpen()) {
            this.mParentLayout.closeDrawer(this.mContainer);
        } else {
            onDrawerClosed();
        }
    }

    public boolean isOpen() {
        DrawerLayout drawerLayout;
        return this.mIsOpenPending || ((drawerLayout = this.mParentLayout) != null && drawerLayout.isDrawerOpen(this.mContainer));
    }
}
