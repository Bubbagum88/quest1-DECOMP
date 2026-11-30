package androidx.recyclerview.widget;

import android.view.View;
import android.view.ViewGroup;
import androidx.recyclerview.widget.RecyclerView;
import java.util.ArrayList;
import java.util.List;

/* loaded from: classes.dex */
final class ChildHelper {
    final Callback mCallback;
    final Bucket mBucket = new Bucket();
    final List<View> mHiddenViews = new ArrayList();

    interface Callback {
        void addView(View view, int i);

        void attachViewToParent(View view, int i, ViewGroup.LayoutParams layoutParams);

        void detachViewFromParent(int i);

        View getChildAt(int i);

        int getChildCount();

        RecyclerView.ViewHolder getChildViewHolder(View view);

        int indexOfChild(View view);

        void onEnteredHiddenState(View view);

        void onLeftHiddenState(View view);

        void removeAllViews();

        void removeViewAt(int i);
    }

    ChildHelper(Callback callback) {
        this.mCallback = callback;
    }

    void hideViewInternal(View view) {
        this.mHiddenViews.add(view);
        this.mCallback.onEnteredHiddenState(view);
    }

    boolean unhideViewInternal(View view) {
        if (!this.mHiddenViews.remove(view)) {
            return false;
        }
        this.mCallback.onLeftHiddenState(view);
        return true;
    }

    final void addView(View view, int i, boolean z) {
        int offset;
        if (i < 0) {
            offset = this.mCallback.getChildCount();
        } else {
            offset = getOffset(i);
        }
        this.mBucket.insert(offset, z);
        if (z) {
            hideViewInternal(view);
        }
        this.mCallback.addView(view, offset);
    }

    int getOffset(int i) {
        if (i < 0) {
            return -1;
        }
        int childCount = this.mCallback.getChildCount();
        int i2 = i;
        while (i2 < childCount) {
            int iCountOnesBefore = i - (i2 - this.mBucket.countOnesBefore(i2));
            if (iCountOnesBefore == 0) {
                while (this.mBucket.get(i2)) {
                    i2++;
                }
                return i2;
            }
            i2 += iCountOnesBefore;
        }
        return -1;
    }

    final View getChildAt(int i) {
        return this.mCallback.getChildAt(getOffset(i));
    }

    final void attachViewToParent(View view, int i, ViewGroup.LayoutParams layoutParams, boolean z) {
        int offset;
        if (i < 0) {
            offset = this.mCallback.getChildCount();
        } else {
            offset = getOffset(i);
        }
        this.mBucket.insert(offset, z);
        if (z) {
            hideViewInternal(view);
        }
        this.mCallback.attachViewToParent(view, offset, layoutParams);
    }

    final int getChildCount() {
        return this.mCallback.getChildCount() - this.mHiddenViews.size();
    }

    final int getUnfilteredChildCount() {
        return this.mCallback.getChildCount();
    }

    final View getUnfilteredChildAt(int i) {
        return this.mCallback.getChildAt(i);
    }

    final void detachViewFromParent(int i) {
        int offset = getOffset(i);
        this.mBucket.remove(offset);
        this.mCallback.detachViewFromParent(offset);
    }

    final int indexOfChild(View view) {
        int iIndexOfChild = this.mCallback.indexOfChild(view);
        if (iIndexOfChild == -1 || this.mBucket.get(iIndexOfChild)) {
            return -1;
        }
        return iIndexOfChild - this.mBucket.countOnesBefore(iIndexOfChild);
    }

    final boolean isHidden(View view) {
        return this.mHiddenViews.contains(view);
    }

    public final String toString() {
        return this.mBucket.toString() + ", hidden list:" + this.mHiddenViews.size();
    }

    static class Bucket {
        long mData = 0;
        Bucket mNext;

        Bucket() {
        }

        final void set(int i) {
            if (i >= 64) {
                ensureNext();
                this.mNext.set(i - 64);
            } else {
                this.mData |= 1 << i;
            }
        }

        private void ensureNext() {
            if (this.mNext == null) {
                this.mNext = new Bucket();
            }
        }

        final void clear(int i) {
            if (i >= 64) {
                Bucket bucket = this.mNext;
                if (bucket != null) {
                    bucket.clear(i - 64);
                    return;
                }
                return;
            }
            this.mData &= (1 << i) ^ (-1);
        }

        final boolean get(int i) {
            Bucket bucket = this;
            while (i >= 64) {
                bucket.ensureNext();
                bucket = bucket.mNext;
                i -= 64;
            }
            return (bucket.mData & (1 << i)) != 0;
        }

        final void reset() {
            Bucket bucket = this;
            do {
                bucket.mData = 0L;
                bucket = bucket.mNext;
            } while (bucket != null);
        }

        final void insert(int i, boolean z) {
            boolean z2 = z;
            Bucket bucket = this;
            while (i < 64) {
                boolean z3 = (bucket.mData & Long.MIN_VALUE) != 0;
                long j = (1 << i) - 1;
                long j2 = bucket.mData;
                bucket.mData = ((j2 & (j ^ (-1))) << 1) | (j2 & j);
                if (z2) {
                    bucket.set(i);
                } else {
                    bucket.clear(i);
                }
                if (!z3 && bucket.mNext == null) {
                    return;
                }
                bucket.ensureNext();
                bucket = bucket.mNext;
                z2 = z3;
                i = 0;
            }
            bucket.ensureNext();
            bucket.mNext.insert(i - 64, z2);
        }

        final boolean remove(int i) {
            Bucket bucket = this;
            while (i >= 64) {
                bucket.ensureNext();
                bucket = bucket.mNext;
                i -= 64;
            }
            long j = 1 << i;
            boolean z = (bucket.mData & j) != 0;
            bucket.mData &= j ^ (-1);
            long j2 = j - 1;
            long j3 = bucket.mData;
            bucket.mData = Long.rotateRight(j3 & (j2 ^ (-1)), 1) | (j3 & j2);
            Bucket bucket2 = bucket.mNext;
            if (bucket2 != null) {
                if (bucket2.get(0)) {
                    bucket.set(63);
                }
                bucket.mNext.remove(0);
            }
            return z;
        }

        final int countOnesBefore(int i) {
            Bucket bucket = this.mNext;
            if (bucket == null) {
                if (i >= 64) {
                    return Long.bitCount(this.mData);
                }
                return Long.bitCount(this.mData & ((1 << i) - 1));
            }
            if (i < 64) {
                return Long.bitCount(this.mData & ((1 << i) - 1));
            }
            return bucket.countOnesBefore(i - 64) + Long.bitCount(this.mData);
        }

        public final String toString() {
            if (this.mNext == null) {
                return Long.toBinaryString(this.mData);
            }
            return this.mNext.toString() + "xx" + Long.toBinaryString(this.mData);
        }
    }
}
