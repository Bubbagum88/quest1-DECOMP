package androidx.viewpager.widget;

import android.content.Context;
import android.util.AttributeSet;
import androidx.viewpager.widget.ViewPager;
import java.lang.reflect.Field;

/* loaded from: classes2.dex */
public class ForkedViewPager extends ViewPager {
    public static Field mGutterSizeField;
    public boolean mIgnoreGutterDrag;
    public boolean mOnlyCreatePagesImmediatelyOffscreen;
    public float mScrollOffset;
    public int mScrollPosition;

    public static void initGutterSizeField() {
        try {
            Field declaredField = ViewPager.class.getDeclaredField("mGutterSize");
            mGutterSizeField = declaredField;
            declaredField.setAccessible(true);
        } catch (NoSuchFieldException e) {
            e.printStackTrace();
        }
    }

    public boolean getOnlyCreatePagesImmediatelyOffscreen() {
        return this.mOnlyCreatePagesImmediatelyOffscreen;
    }

    public float getScrollOffset() {
        return this.mScrollOffset;
    }

    public int getScrollPosition() {
        return this.mScrollPosition;
    }

    public void setOnlyCreatePagesImmediatelyOffscreen(boolean z) {
        if (z != this.mOnlyCreatePagesImmediatelyOffscreen) {
            this.mOnlyCreatePagesImmediatelyOffscreen = z;
            if (z) {
                setOffscreenPageLimit(1);
            }
            populate();
        }
    }

    public ForkedViewPager(Context context) {
        super(context);
        this.mOnlyCreatePagesImmediatelyOffscreen = false;
    }

    @Override // androidx.viewpager.widget.ViewPager, android.view.View
    public void onMeasure(int i, int i2) {
        super.onMeasure(i, i2);
        if (this.mIgnoreGutterDrag) {
            if (mGutterSizeField == null) {
                initGutterSizeField();
            }
            try {
                mGutterSizeField.set(this, Integer.MIN_VALUE);
            } catch (IllegalAccessException e) {
                e.printStackTrace();
            }
        }
    }

    @Override // androidx.viewpager.widget.ViewPager
    public void onPageScrolled(int i, float f, int i2) {
        super.onPageScrolled(i, f, i2);
        this.mScrollPosition = i;
        this.mScrollOffset = f;
    }

    @Override // androidx.viewpager.widget.ViewPager
    public void setCurrentItemInternal(int i, boolean z, boolean z2, int i2) {
        super.setCurrentItemInternal(i, z, z2, i2);
        ViewPager.ItemInfo infoForPosition = infoForPosition(i);
        if (infoForPosition != null) {
            this.mScrollOffset = infoForPosition.offset;
            this.mScrollPosition = infoForPosition.position;
        }
    }

    public void setIgnoreGutterDrag(boolean z) {
        this.mIgnoreGutterDrag = z;
    }

    public ForkedViewPager(Context context, AttributeSet attributeSet) {
        super(context, attributeSet);
        this.mOnlyCreatePagesImmediatelyOffscreen = false;
    }
}
