package com.oculus.ocui;

import android.content.Context;
import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import android.view.ViewTreeObserver;
import androidx.annotation.Nullable;
import androidx.constraintlayout.widget.ConstraintLayout;
import androidx.core.app.NotificationCompat$WearableExtender;
import androidx.drawerlayout.widget.DrawerLayout;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.socialplatform.R;
import java.lang.ref.WeakReference;
import kotlin.C02600bf;
import kotlin.C0Ch;
import kotlin.C4hp;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class OCSideSheet {
    public final ConstraintLayout mContainer;
    public final DrawerLayout mParentLayout;
    public final boolean mShowQds2Layout;
    public final OCTextView mTextView;
    public boolean mIsOpenPending = false;
    public int sheetId = 0;

    public static class OCSideSheetHandle {
        public final int mCurrentId;
        public final WeakReference<OCSideSheet> mSideSheet;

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

        public OCSideSheetHandle(OCSideSheet oCSideSheet) {
            this.mCurrentId = oCSideSheet.sheetId;
            this.mSideSheet = new WeakReference<>(oCSideSheet);
        }

        public boolean isOpen() {
            OCSideSheet oCSideSheet = this.mSideSheet.get();
            if (oCSideSheet != null && isOpen(oCSideSheet)) {
                return true;
            }
            return false;
        }
    }

    public enum Side {
        LEFT,
        RIGHT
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

    private void onDrawerClosed() {
        setTitle(null);
        setContentView(new View(this.mParentLayout.getContext()));
    }

    private OCSideSheetHandle createHandle() {
        this.sheetId++;
        return new OCSideSheetHandle(this);
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void openDrawer() {
        this.mParentLayout.openDrawer(this.mContainer);
        this.mContainer.bringToFront();
    }

    private void setContentView(View view) {
        ConstraintLayout constraintLayout = this.mContainer;
        C4hp c4hp = new C4hp();
        c4hp.A0C(constraintLayout);
        view.setId(R.id.content);
        constraintLayout.removeView(constraintLayout.findViewById(R.id.content));
        constraintLayout.addView(view);
        constraintLayout.mConstraintSet = c4hp;
    }

    private void setSide(Side side) {
        ConstraintLayout constraintLayout = this.mContainer;
        C0Ch c0Ch = (C0Ch) constraintLayout.getLayoutParams();
        Side side2 = Side.LEFT;
        int i = NotificationCompat$WearableExtender.DEFAULT_CONTENT_ICON_GRAVITY;
        if (side == side2) {
            i = 8388611;
        }
        c0Ch.A02 = i;
        constraintLayout.setLayoutParams(c0Ch);
    }

    private void setTitle(@Nullable String str) {
        this.mTextView.setText(str);
    }

    public boolean isOpen() {
        if (this.mIsOpenPending) {
            return true;
        }
        DrawerLayout drawerLayout = this.mParentLayout;
        return drawerLayout != null && drawerLayout.isDrawerOpen(this.mContainer);
    }

    public OCSideSheet(DrawerLayout drawerLayout) {
        Context context = drawerLayout.getContext();
        boolean isQdsEnabled = OCTheme.isQdsEnabled(context.getTheme());
        this.mShowQds2Layout = isQdsEnabled;
        LayoutInflater.from(context).inflate(isQdsEnabled ? R.layout.ocsidesheet_qds : R.layout.ocsidesheet, (ViewGroup) drawerLayout, true);
        View findViewById = drawerLayout.findViewById(R.id.container);
        C02600bf.A01(findViewById, "View @id/container should be present");
        this.mContainer = (ConstraintLayout) findViewById;
        View findViewById2 = drawerLayout.findViewById(R.id.title);
        C02600bf.A01(findViewById2, "View @id/title should be present");
        this.mTextView = (OCTextView) findViewById2;
        this.mParentLayout = drawerLayout;
    }

    public OCSideSheetHandle open(String str, Side side, View view) {
        setSide(side);
        setTitle(str);
        setContentView(view);
        if (!this.mIsOpenPending && !isOpen()) {
            if (this.mParentLayout.isAttachedToWindow()) {
                this.mIsOpenPending = true;
                final ViewTreeObserver viewTreeObserver = this.mParentLayout.getViewTreeObserver();
                viewTreeObserver.addOnPreDrawListener(new ViewTreeObserver.OnPreDrawListener() { // from class: com.oculus.ocui.OCSideSheet.1
                    @Override // android.view.ViewTreeObserver.OnPreDrawListener
                    public boolean onPreDraw() {
                        viewTreeObserver.removeOnPreDrawListener(this);
                        if (viewTreeObserver.isAlive()) {
                            OCSideSheet oCSideSheet = OCSideSheet.this;
                            if (oCSideSheet.mIsOpenPending) {
                                oCSideSheet.mIsOpenPending = false;
                                oCSideSheet.openDrawer();
                            }
                        }
                        return true;
                    }
                });
            } else {
                openDrawer();
            }
        }
        return createHandle();
    }
}
