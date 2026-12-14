package kotlin;

import android.util.Log;
import android.view.View;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.annotation.VisibleForTesting;
import androidx.recyclerview.widget.RecyclerView;
import java.lang.ref.WeakReference;
import java.util.ArrayList;
import java.util.Collections;
import java.util.List;

/* renamed from: X.4Y1, reason: invalid class name */
/* loaded from: classes3.dex */
public abstract class C4Y1 {
    public static final int FLAG_ADAPTER_FULLUPDATE = 1024;
    public static final int FLAG_ADAPTER_POSITION_UNKNOWN = 512;
    public static final int FLAG_APPEARED_IN_PRE_LAYOUT = 4096;
    public static final int FLAG_BOUNCED_FROM_HIDDEN_LIST = 8192;
    public static final int FLAG_BOUND = 1;
    public static final int FLAG_IGNORE = 128;
    public static final int FLAG_INVALID = 4;
    public static final int FLAG_MOVED = 2048;
    public static final int FLAG_NOT_RECYCLABLE = 16;
    public static final int FLAG_REMOVED = 8;
    public static final int FLAG_RETURNED_FROM_SCRAP = 32;
    public static final int FLAG_TMP_DETACHED = 256;
    public static final int FLAG_UPDATE = 2;
    public static final List<Object> FULLUPDATE_PAYLOADS = Collections.emptyList();
    public static final int PENDING_ACCESSIBILITY_STATE_NOT_SET = -1;

    @NonNull
    public final View itemView;
    public C4Jy<? extends C4Y1> mBindingAdapter;
    public int mFlags;
    public WeakReference<RecyclerView> mNestedRecyclerView;
    public RecyclerView mOwnerRecyclerView;
    public int mPosition = -1;
    public int mOldPosition = -1;
    public long mItemId = -1;
    public int mItemViewType = -1;
    public int mPreLayoutPosition = -1;
    public C4Y1 mShadowedHolder = null;
    public C4Y1 mShadowingHolder = null;
    public List<Object> mPayloads = null;
    public List<Object> mUnmodifiedPayloads = null;
    public int mIsRecyclableCount = 0;
    public C4Y0 mScrapContainer = null;
    public boolean mInChangeScrap = false;
    public int mWasImportantForAccessibilityBeforeHidden = 0;

    @VisibleForTesting
    public int mPendingAccessibilityState = -1;

    public void clearOldPosition() {
        this.mOldPosition = -1;
        this.mPreLayoutPosition = -1;
    }

    public void resetInternal() {
        this.mFlags = 0;
        this.mPosition = -1;
        this.mOldPosition = -1;
        this.mItemId = -1L;
        this.mPreLayoutPosition = -1;
        this.mIsRecyclableCount = 0;
        this.mShadowedHolder = null;
        this.mShadowingHolder = null;
        clearPayload();
        this.mWasImportantForAccessibilityBeforeHidden = 0;
        this.mPendingAccessibilityState = -1;
        RecyclerView.clearNestedRecyclerViewIfNotNested(this);
    }

    public final void setIsRecyclable(boolean z) {
        int i;
        int i2 = this.mIsRecyclableCount;
        int i3 = i2 + 1;
        if (z) {
            i3 = i2 - 1;
        }
        this.mIsRecyclableCount = i3;
        if (i3 < 0) {
            this.mIsRecyclableCount = 0;
            Log.e("View", AnonymousClass001.A0Y("isRecyclable decremented below 0: unmatched pair of setIsRecyable() calls for ", this));
            return;
        }
        if (z) {
            if (i3 != 0) {
                return;
            } else {
                i = this.mFlags & (-17);
            }
        } else if (i3 != 1) {
            return;
        } else {
            i = this.mFlags | 16;
        }
        this.mFlags = i;
    }

    private void createPayloadsIfNeeded() {
        if (this.mPayloads == null) {
            ArrayList A0m = AnonymousClass001.A0m();
            this.mPayloads = A0m;
            this.mUnmodifiedPayloads = Collections.unmodifiableList(A0m);
        }
    }

    public void addChangePayload(Object obj) {
        if (obj == null) {
            addFlags(1024);
        } else if ((1024 & this.mFlags) == 0) {
            createPayloadsIfNeeded();
            this.mPayloads.add(obj);
        }
    }

    public void addFlags(int i) {
        this.mFlags = i | this.mFlags;
    }

    public void clearPayload() {
        List<Object> list = this.mPayloads;
        if (list != null) {
            list.clear();
        }
        this.mFlags &= -1025;
    }

    public void clearReturnedFromScrapFlag() {
        this.mFlags &= -33;
    }

    public void clearTmpDetachFlag() {
        this.mFlags &= -257;
    }

    public boolean doesTransientStatePreventRecycling() {
        return (this.mFlags & 16) == 0 && this.itemView.hasTransientState();
    }

    public void flagRemovedAndOffsetPosition(int i, int i2, boolean z) {
        addFlags(8);
        offsetPosition(i2, z);
        this.mPosition = i;
    }

    public final int getAbsoluteAdapterPosition() {
        RecyclerView recyclerView = this.mOwnerRecyclerView;
        if (recyclerView == null) {
            return -1;
        }
        return recyclerView.getAdapterPositionInRecyclerView(this);
    }

    public final int getBindingAdapterPosition() {
        RecyclerView recyclerView;
        C4Jy<? extends C4Y1> c4Jy;
        int adapterPositionInRecyclerView;
        C4Jy<? extends C4Y1> c4Jy2 = this.mBindingAdapter;
        if (c4Jy2 == null || (recyclerView = this.mOwnerRecyclerView) == null || (c4Jy = recyclerView.mAdapter) == null || (adapterPositionInRecyclerView = recyclerView.getAdapterPositionInRecyclerView(this)) == -1 || c4Jy2 != c4Jy) {
            return -1;
        }
        return adapterPositionInRecyclerView;
    }

    public final int getLayoutPosition() {
        int i = this.mPreLayoutPosition;
        return i == -1 ? this.mPosition : i;
    }

    @java.lang.Deprecated
    public final int getPosition() {
        int i = this.mPreLayoutPosition;
        return i == -1 ? this.mPosition : i;
    }

    public List<Object> getUnmodifiedPayloads() {
        List<Object> list;
        return ((this.mFlags & 1024) != 0 || (list = this.mPayloads) == null || list.size() == 0) ? FULLUPDATE_PAYLOADS : this.mUnmodifiedPayloads;
    }

    public boolean hasAnyOfTheFlags(int i) {
        return AnonymousClass001.A1O(i & this.mFlags);
    }

    public boolean isAdapterPositionUnknown() {
        int i = this.mFlags;
        return (i & 512) != 0 || AnonymousClass001.A1O(i & 4);
    }

    public boolean isAttachedToTransitionOverlay() {
        return (this.itemView.getParent() == null || this.itemView.getParent() == this.mOwnerRecyclerView) ? false : true;
    }

    public boolean isBound() {
        return (this.mFlags & 1) != 0;
    }

    public boolean isInvalid() {
        return AnonymousClass001.A1O(this.mFlags & 4);
    }

    public final boolean isRecyclable() {
        return (this.mFlags & 16) == 0 && !this.itemView.hasTransientState();
    }

    public boolean isRemoved() {
        return AnonymousClass001.A1O(this.mFlags & 8);
    }

    public boolean isScrap() {
        return AnonymousClass001.A1W(this.mScrapContainer);
    }

    public boolean isTmpDetached() {
        return AnonymousClass001.A1O(this.mFlags & 256);
    }

    public boolean isUpdated() {
        return AnonymousClass001.A1O(this.mFlags & 2);
    }

    public boolean needsUpdate() {
        return AnonymousClass001.A1O(this.mFlags & 2);
    }

    public void offsetPosition(int i, boolean z) {
        if (this.mOldPosition == -1) {
            this.mOldPosition = this.mPosition;
        }
        int i2 = this.mPreLayoutPosition;
        if (i2 == -1) {
            i2 = this.mPosition;
            this.mPreLayoutPosition = i2;
        }
        if (z) {
            this.mPreLayoutPosition = i2 + i;
        }
        this.mPosition += i;
        if (this.itemView.getLayoutParams() != null) {
            C17194Xx.A0B(this.itemView).A02 = true;
        }
    }

    public void onEnteredHiddenState(RecyclerView recyclerView) {
        int i = this.mPendingAccessibilityState;
        if (i == -1) {
            i = this.itemView.getImportantForAccessibility();
        }
        this.mWasImportantForAccessibilityBeforeHidden = i;
        recyclerView.setChildImportantForAccessibilityInternal(this, 4);
    }

    public void onLeftHiddenState(RecyclerView recyclerView) {
        recyclerView.setChildImportantForAccessibilityInternal(this, this.mWasImportantForAccessibilityBeforeHidden);
        this.mWasImportantForAccessibilityBeforeHidden = 0;
    }

    public void saveOldPosition() {
        if (this.mOldPosition == -1) {
            this.mOldPosition = this.mPosition;
        }
    }

    public void setFlags(int i, int i2) {
        this.mFlags = (i & i2) | (this.mFlags & (i2 ^ (-1)));
    }

    public void setScrapContainer(C4Y0 c4y0, boolean z) {
        this.mScrapContainer = c4y0;
        this.mInChangeScrap = z;
    }

    public boolean shouldBeKeptAsChild() {
        return AnonymousClass001.A1O(this.mFlags & 16);
    }

    public boolean shouldIgnore() {
        return AnonymousClass001.A1O(this.mFlags & 128);
    }

    public void stopIgnoring() {
        this.mFlags &= -129;
    }

    public void unScrap() {
        this.mScrapContainer.A0C(this);
    }

    public boolean wasReturnedFromScrap() {
        return AnonymousClass001.A1O(this.mFlags & 32);
    }

    public C4Y1(@NonNull View view) {
        if (view == null) {
            throw AnonymousClass001.A0M("itemView may not be null");
        }
        this.itemView = view;
    }

    @java.lang.Deprecated
    public final int getAdapterPosition() {
        return getBindingAdapterPosition();
    }

    @Nullable
    public final C4Jy<? extends C4Y1> getBindingAdapter() {
        return this.mBindingAdapter;
    }

    public final long getItemId() {
        return this.mItemId;
    }

    public final int getItemViewType() {
        return this.mItemViewType;
    }

    public final int getOldPosition() {
        return this.mOldPosition;
    }

    public String toString() {
        Class<?> cls = getClass();
        StringBuilder A0i = AnonymousClass001.A0i(cls.isAnonymousClass() ? "ViewHolder" : cls.getSimpleName());
        A0i.append("{");
        A0i.append(Integer.toHexString(hashCode()));
        A0i.append(" position=");
        A0i.append(this.mPosition);
        A0i.append(" id=");
        A0i.append(this.mItemId);
        A0i.append(", oldPos=");
        A0i.append(this.mOldPosition);
        A0i.append(", pLpos:");
        A0i.append(this.mPreLayoutPosition);
        StringBuilder A0j = AnonymousClass001.A0j(A0i.toString());
        if (AnonymousClass001.A1W(this.mScrapContainer)) {
            A0j.append(" scrap ");
            A0j.append(this.mInChangeScrap ? "[changeScrap]" : "[attachedScrap]");
        }
        if (AnonymousClass001.A1O(this.mFlags & 4)) {
            A0j.append(" invalid");
        }
        if (!isBound()) {
            A0j.append(" unbound");
        }
        if (AnonymousClass001.A1O(this.mFlags & 2)) {
            A0j.append(" update");
        }
        if (AnonymousClass001.A1O(this.mFlags & 8)) {
            A0j.append(" removed");
        }
        if (shouldIgnore()) {
            A0j.append(" ignored");
        }
        if (isTmpDetached()) {
            A0j.append(" tmpDetached");
        }
        if (!isRecyclable()) {
            A0j.append(C03K.A09(" not recyclable(", ")", this.mIsRecyclableCount));
        }
        if (isAdapterPositionUnknown()) {
            A0j.append(" undefined adapter position");
        }
        if (this.itemView.getParent() == null) {
            A0j.append(" no parent");
        }
        return AnonymousClass001.A0Z("}", A0j);
    }
}
