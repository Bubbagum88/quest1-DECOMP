package androidx.viewpager.widget;

import android.database.DataSetObservable;
import android.database.DataSetObserver;
import android.os.Parcelable;
import android.view.View;
import android.view.ViewGroup;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;

/* loaded from: classes.dex */
public abstract class PagerAdapter {
    public final DataSetObservable mObservable;
    public DataSetObserver mViewPagerObserver;

    @Deprecated
    public abstract void destroyItem(@NonNull View view, int i, @NonNull Object obj);

    public abstract void destroyItem(@NonNull ViewGroup viewGroup, int i, @NonNull Object obj);

    @Deprecated
    public abstract void finishUpdate(@NonNull View view);

    public abstract void finishUpdate(@NonNull ViewGroup viewGroup);

    public abstract int getCount();

    public abstract int getItemPosition(@NonNull Object obj);

    public abstract float getPageWidth(int i);

    @NonNull
    @Deprecated
    public abstract Object instantiateItem(@NonNull View view, int i);

    @NonNull
    public abstract Object instantiateItem(@NonNull ViewGroup viewGroup, int i);

    public abstract boolean isViewFromObject(@NonNull View view, @NonNull Object obj);

    public abstract void restoreState(@Nullable Parcelable parcelable, @Nullable ClassLoader classLoader);

    @Nullable
    public abstract Parcelable saveState();

    @Deprecated
    public abstract void setPrimaryItem(@NonNull View view, int i, @NonNull Object obj);

    public abstract void setPrimaryItem(@NonNull ViewGroup viewGroup, int i, @NonNull Object obj);

    public abstract void setViewPagerObserver(DataSetObserver dataSetObserver);

    @Deprecated
    public abstract void startUpdate(@NonNull View view);

    public abstract void startUpdate(@NonNull ViewGroup viewGroup);

    public PagerAdapter() {
        throw null;
    }
}
