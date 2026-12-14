package X;

import android.util.Log;
import android.view.View;
import androidx.recyclerview.widget.RecyclerView;
import java.lang.ref.WeakReference;
import java.util.ArrayList;
import java.util.Collections;
import java.util.List;

/* renamed from: X.0gs, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public abstract class AbstractC06960gs {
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
    public static final List FULLUPDATE_PAYLOADS = Collections.emptyList();
    public static final int PENDING_ACCESSIBILITY_STATE_NOT_SET = -1;
    public final View itemView;
    public C0h0 mBindingAdapter;
    public int mFlags;
    public WeakReference mNestedRecyclerView;
    public RecyclerView mOwnerRecyclerView;
    public int mPosition = -1;
    public int mOldPosition = -1;
    public long mItemId = -1;
    public int mItemViewType = -1;
    public int mPreLayoutPosition = -1;
    public AbstractC06960gs mShadowedHolder = null;
    public AbstractC06960gs mShadowingHolder = null;
    public List mPayloads = null;
    public List mUnmodifiedPayloads = null;
    public int mIsRecyclableCount = 0;
    public C06940gq mScrapContainer = null;
    public boolean mInChangeScrap = false;
    public int mWasImportantForAccessibilityBeforeHidden = 0;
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
            Log.e("View", AnonymousClass000.A0O("isRecyclable decremented below 0: unmatched pair of setIsRecyable() calls for ", this));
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
            ArrayList A0i = AnonymousClass000.A0i();
            this.mPayloads = A0i;
            this.mUnmodifiedPayloads = Collections.unmodifiableList(A0i);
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
        List list = this.mPayloads;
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
        C0h0 c0h0;
        int adapterPositionInRecyclerView;
        C0h0 c0h02 = this.mBindingAdapter;
        if (c0h02 == null || (recyclerView = this.mOwnerRecyclerView) == null || (c0h0 = recyclerView.mAdapter) == null || (adapterPositionInRecyclerView = recyclerView.getAdapterPositionInRecyclerView(this)) == -1 || c0h02 != c0h0) {
            return -1;
        }
        return adapterPositionInRecyclerView;
    }

    public final int getLayoutPosition() {
        int i = this.mPreLayoutPosition;
        return i == -1 ? this.mPosition : i;
    }

    @Deprecated
    public final int getPosition() {
        int i = this.mPreLayoutPosition;
        return i == -1 ? this.mPosition : i;
    }

    public List getUnmodifiedPayloads() {
        List list;
        return ((this.mFlags & 1024) != 0 || (list = this.mPayloads) == null || list.size() == 0) ? FULLUPDATE_PAYLOADS : this.mUnmodifiedPayloads;
    }

    public boolean hasAnyOfTheFlags(int i) {
        return AnonymousClass000.A1P(i & this.mFlags);
    }

    public boolean isAdapterPositionUnknown() {
        int i = this.mFlags;
        return (i & FLAG_ADAPTER_POSITION_UNKNOWN) != 0 || AnonymousClass000.A1P(i & 4);
    }

    public boolean isAttachedToTransitionOverlay() {
        return (this.itemView.getParent() == null || this.itemView.getParent() == this.mOwnerRecyclerView) ? false : true;
    }

    public boolean isBound() {
        return (this.mFlags & 1) != 0;
    }

    public boolean isInvalid() {
        return AnonymousClass000.A1P(this.mFlags & 4);
    }

    public final boolean isRecyclable() {
        return (this.mFlags & 16) == 0 && !this.itemView.hasTransientState();
    }

    public boolean isRemoved() {
        return AnonymousClass000.A1P(this.mFlags & 8);
    }

    public boolean isScrap() {
        return AnonymousClass000.A1T(this.mScrapContainer);
    }

    public boolean isTmpDetached() {
        return AnonymousClass000.A1P(this.mFlags & FLAG_TMP_DETACHED);
    }

    public boolean isUpdated() {
        return AnonymousClass000.A1P(this.mFlags & 2);
    }

    public boolean needsUpdate() {
        return AnonymousClass000.A1P(this.mFlags & 2);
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
            C06910gm.A0Q(this.itemView).A02 = true;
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

    public void setScrapContainer(C06940gq c06940gq, boolean z) {
        this.mScrapContainer = c06940gq;
        this.mInChangeScrap = z;
    }

    public boolean shouldBeKeptAsChild() {
        return AnonymousClass000.A1P(this.mFlags & 16);
    }

    public boolean shouldIgnore() {
        return AnonymousClass000.A1P(this.mFlags & 128);
    }

    public void stopIgnoring() {
        this.mFlags &= -129;
    }

    public void unScrap() {
        this.mScrapContainer.A0C(this);
    }

    public boolean wasReturnedFromScrap() {
        return AnonymousClass000.A1P(this.mFlags & 32);
    }

    public AbstractC06960gs(View view) {
        if (view == null) {
            throw AnonymousClass000.A0E("itemView may not be null");
        }
        this.itemView = view;
    }

    @Deprecated
    public final int getAdapterPosition() {
        return getBindingAdapterPosition();
    }

    public final C0h0 getBindingAdapter() {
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
        StringBuilder A0g = AnonymousClass000.A0g(cls.isAnonymousClass() ? "ViewHolder" : cls.getSimpleName());
        A0g.append("{");
        AnonymousClass000.A15(A0g, hashCode());
        A0g.append(" position=");
        A0g.append(this.mPosition);
        A0g.append(" id=");
        A0g.append(this.mItemId);
        A0g.append(", oldPos=");
        A0g.append(this.mOldPosition);
        A0g.append(", pLpos:");
        StringBuilder A0h = AnonymousClass000.A0h(C06910gm.A0p(A0g, this.mPreLayoutPosition));
        if (AnonymousClass000.A1T(this.mScrapContainer)) {
            A0h.append(" scrap ");
            A0h.append(this.mInChangeScrap ? "[changeScrap]" : "[attachedScrap]");
        }
        if (AnonymousClass000.A1P(this.mFlags & 4)) {
            A0h.append(" invalid");
        }
        if (!isBound()) {
            A0h.append(" unbound");
        }
        if (AnonymousClass000.A1P(this.mFlags & 2)) {
            A0h.append(" update");
        }
        if (AnonymousClass000.A1P(this.mFlags & 8)) {
            A0h.append(" removed");
        }
        if (shouldIgnore()) {
            A0h.append(" ignored");
        }
        if (isTmpDetached()) {
            A0h.append(" tmpDetached");
        }
        if (!isRecyclable()) {
            A0h.append(C000200j.A07(this.mIsRecyclableCount, " not recyclable(", ")"));
        }
        if (isAdapterPositionUnknown()) {
            A0h.append(" undefined adapter position");
        }
        if (this.itemView.getParent() == null) {
            A0h.append(" no parent");
        }
        return AnonymousClass000.A0P("}", A0h);
    }
}
