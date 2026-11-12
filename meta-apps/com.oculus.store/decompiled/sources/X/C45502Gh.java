package X;

import android.content.Context;
import android.graphics.PorterDuff;
import android.graphics.drawable.Drawable;
import android.view.ViewGroup;
import android.view.accessibility.AccessibilityNodeInfo;
import android.widget.FrameLayout;
import android.widget.ProgressBar;
import com.facebook.react.views.progressbar.ReactProgressBarViewManager;
import com.oculus.store.R;

/* renamed from: X.2Gh, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C45502Gh extends FrameLayout {
    public double A00;
    public Integer A01;
    public boolean A02;
    public boolean A03;
    public ProgressBar A04;

    private final void setColor(ProgressBar progressBar) {
        Drawable indeterminateDrawable = progressBar.isIndeterminate() ? progressBar.getIndeterminateDrawable() : progressBar.getProgressDrawable();
        if (indeterminateDrawable != null) {
            Integer num = this.A01;
            if (num != null) {
                indeterminateDrawable.setColorFilter(num.intValue(), PorterDuff.Mode.SRC_IN);
            } else {
                indeterminateDrawable.clearColorFilter();
            }
        }
    }

    public final void A00() {
        ProgressBar progressBar = this.A04;
        if (progressBar == null) {
            throw new C20370wX("setStyle() not called");
        }
        progressBar.setIndeterminate(this.A03);
        setColor(progressBar);
        progressBar.setProgress((int) (this.A00 * 1000.0d));
        progressBar.setVisibility(this.A02 ? 0 : 4);
    }

    public final boolean getAnimating$xplat_js_react_native_github_packages_react_native_ReactAndroid_src_main_java_com_facebook_react_views_progressbar_progressbarAndroid() {
        return this.A02;
    }

    public final Integer getColor$xplat_js_react_native_github_packages_react_native_ReactAndroid_src_main_java_com_facebook_react_views_progressbar_progressbarAndroid() {
        return this.A01;
    }

    public final boolean getIndeterminate$xplat_js_react_native_github_packages_react_native_ReactAndroid_src_main_java_com_facebook_react_views_progressbar_progressbarAndroid() {
        return this.A03;
    }

    public final double getProgress$xplat_js_react_native_github_packages_react_native_ReactAndroid_src_main_java_com_facebook_react_views_progressbar_progressbarAndroid() {
        return this.A00;
    }

    @Override // android.view.View
    public final void onInitializeAccessibilityNodeInfo(AccessibilityNodeInfo accessibilityNodeInfo) {
        C12060fs.A0P(accessibilityNodeInfo, 0);
        super.onInitializeAccessibilityNodeInfo(accessibilityNodeInfo);
        String str = (String) getTag(R.id.react_test_id);
        if (str != null) {
            accessibilityNodeInfo.setViewIdResourceName(str);
        }
    }

    public final void setAnimating$xplat_js_react_native_github_packages_react_native_ReactAndroid_src_main_java_com_facebook_react_views_progressbar_progressbarAndroid(boolean z) {
        this.A02 = z;
    }

    public final void setColor$xplat_js_react_native_github_packages_react_native_ReactAndroid_src_main_java_com_facebook_react_views_progressbar_progressbarAndroid(Integer num) {
        this.A01 = num;
    }

    public final void setIndeterminate$xplat_js_react_native_github_packages_react_native_ReactAndroid_src_main_java_com_facebook_react_views_progressbar_progressbarAndroid(boolean z) {
        this.A03 = z;
    }

    public final void setProgress$xplat_js_react_native_github_packages_react_native_ReactAndroid_src_main_java_com_facebook_react_views_progressbar_progressbarAndroid(double d) {
        this.A00 = d;
    }

    public final void setStyle$xplat_js_react_native_github_packages_react_native_ReactAndroid_src_main_java_com_facebook_react_views_progressbar_progressbarAndroid(String str) {
        ProgressBar progressBar;
        int iA00 = AbstractC46662Lx.A00(str);
        Context context = getContext();
        synchronized (ReactProgressBarViewManager.A02) {
            progressBar = new ProgressBar(context, null, iA00);
        }
        progressBar.setMax(1000);
        this.A04 = progressBar;
        removeAllViews();
        addView(this.A04, new ViewGroup.LayoutParams(-1, -1));
    }
}
