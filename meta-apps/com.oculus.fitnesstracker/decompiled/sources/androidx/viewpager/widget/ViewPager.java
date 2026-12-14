package androidx.viewpager.widget;

import X.C0ET;
import X.InterfaceC01410Ea;
import android.graphics.drawable.Drawable;
import android.view.ViewGroup;

/* loaded from: classes.dex */
public abstract class ViewPager extends ViewGroup {
    public abstract C0ET getAdapter();

    public abstract int getCurrentItem();

    public abstract int getOffscreenPageLimit();

    public abstract int getPageMargin();

    public abstract void setAdapter(C0ET c0et);

    public abstract void setCurrentItem(int i);

    public abstract void setDragInGutterEnabled(boolean z);

    public abstract void setOffscreenPageLimit(int i);

    @Deprecated
    public abstract void setOnPageChangeListener(InterfaceC01410Ea interfaceC01410Ea);

    public abstract void setPageMargin(int i);

    public abstract void setPageMarginDrawable(int i);

    public abstract void setPageMarginDrawable(Drawable drawable);

    public abstract void setScrollState(int i);

    private int getClientWidth() {
        throw null;
    }

    private void setScrollingCacheEnabled(boolean z) {
        throw null;
    }
}
