package androidx.viewpager.widget;

import X.AnonymousClass003;
import android.database.DataSetObservable;
import android.database.DataSetObserver;
import android.os.Parcelable;
import android.view.View;
import android.view.ViewGroup;

/* loaded from: classes.dex */
public abstract class PagerAdapter {
    public static final int POSITION_NONE = -2;
    public static final int POSITION_UNCHANGED = -1;
    public final DataSetObservable mObservable = new DataSetObservable();
    public DataSetObserver mViewPagerObserver;

    public void finishUpdate(View view) {
    }

    public abstract int getCount();

    public int getItemPosition(Object obj) {
        return -1;
    }

    public CharSequence getPageTitle(int i) {
        return null;
    }

    public float getPageWidth(int i) {
        return 1.0f;
    }

    public abstract boolean isViewFromObject(View view, Object obj);

    public void notifyDataSetChanged() {
        synchronized (this) {
            DataSetObserver dataSetObserver = this.mViewPagerObserver;
            if (dataSetObserver != null) {
                dataSetObserver.onChanged();
            }
        }
        this.mObservable.notifyChanged();
    }

    public void restoreState(Parcelable parcelable, ClassLoader classLoader) {
    }

    public Parcelable saveState() {
        return null;
    }

    public void setPrimaryItem(View view, int i, Object obj) {
    }

    public void setViewPagerObserver(DataSetObserver dataSetObserver) {
        synchronized (this) {
            this.mViewPagerObserver = dataSetObserver;
        }
    }

    public void startUpdate(View view) {
    }

    public void destroyItem(View view, int i, Object obj) {
        throw AnonymousClass003.A0W("Required method destroyItem was not overridden");
    }

    public void finishUpdate(ViewGroup viewGroup) {
    }

    public Object instantiateItem(View view, int i) {
        throw AnonymousClass003.A0W("Required method instantiateItem was not overridden");
    }

    public void registerDataSetObserver(DataSetObserver dataSetObserver) {
        this.mObservable.registerObserver(dataSetObserver);
    }

    public void startUpdate(ViewGroup viewGroup) {
    }

    public void unregisterDataSetObserver(DataSetObserver dataSetObserver) {
        this.mObservable.unregisterObserver(dataSetObserver);
    }

    public void setPrimaryItem(ViewGroup viewGroup, int i, Object obj) {
    }

    public void destroyItem(ViewGroup viewGroup, int i, Object obj) {
        throw AnonymousClass003.A0W("Required method destroyItem was not overridden");
    }

    public Object instantiateItem(ViewGroup viewGroup, int i) {
        throw AnonymousClass003.A0W("Required method instantiateItem was not overridden");
    }
}
