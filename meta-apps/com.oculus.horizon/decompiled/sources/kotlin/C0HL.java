package kotlin;

import androidx.viewpager.widget.ViewPager;

/* renamed from: X.0HL, reason: invalid class name */
/* loaded from: classes.dex */
public class C0HL implements Runnable {
    public static final String __redex_internal_original_name = "ViewPager$3";
    public final /* synthetic */ ViewPager A00;

    public static C0HL A00(ViewPager viewPager) {
        viewPager.mRestoredCurItem = -1;
        viewPager.mRestoredAdapterState = null;
        viewPager.mRestoredClassLoader = null;
        viewPager.mFirstOffset = -3.4028235E38f;
        viewPager.mLastOffset = Float.MAX_VALUE;
        viewPager.mOffscreenPageLimit = 1;
        viewPager.mDragInGutterEnabled = true;
        viewPager.mActivePointerId = -1;
        viewPager.mFirstLayout = true;
        return new C0HL(viewPager);
    }

    public C0HL(ViewPager viewPager) {
        this.A00 = viewPager;
    }

    @Override // java.lang.Runnable
    public final void run() {
        ViewPager viewPager = this.A00;
        viewPager.setScrollState(0);
        viewPager.populate();
    }
}
