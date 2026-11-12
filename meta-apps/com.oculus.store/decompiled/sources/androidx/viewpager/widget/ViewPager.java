package androidx.viewpager.widget;

import X.AbstractC49952aN;
import X.C008403u;
import X.InterfaceC49942aM;
import android.graphics.drawable.Drawable;
import android.view.ViewGroup;

/* loaded from: classes.dex */
public abstract class ViewPager extends ViewGroup {
    private int getClientWidth() {
        throw C008403u.createAndThrow();
    }

    private void setScrollingCacheEnabled(boolean z) {
        throw C008403u.createAndThrow();
    }

    public abstract AbstractC49952aN getAdapter();

    public abstract int getCurrentItem();

    public abstract int getOffscreenPageLimit();

    public abstract int getPageMargin();

    public abstract void setAdapter(AbstractC49952aN abstractC49952aN);

    public abstract void setCurrentItem(int i);

    public abstract void setDragInGutterEnabled(boolean z);

    public abstract void setOffscreenPageLimit(int i);

    @Deprecated
    public abstract void setOnPageChangeListener(InterfaceC49942aM interfaceC49942aM);

    public abstract void setPageMargin(int i);

    public abstract void setPageMarginDrawable(int i);

    public abstract void setPageMarginDrawable(Drawable drawable);

    public abstract void setScrollState(int i);
}
