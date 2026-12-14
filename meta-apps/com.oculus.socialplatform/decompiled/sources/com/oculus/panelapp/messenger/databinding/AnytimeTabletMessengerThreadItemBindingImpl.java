package com.oculus.panelapp.messenger.databinding;

import android.graphics.drawable.Drawable;
import android.util.SparseIntArray;
import android.view.View;
import android.widget.ImageView;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.constraintlayout.widget.Group;
import com.facebook.breakpad.BreakpadManager;
import com.oculus.common.socialtablet.facepile.SocialTabletFacepile;
import com.oculus.messengervr.interfaces.MessengerThread;
import com.oculus.ocui.OCTextView;
import com.oculus.panelapp.messenger.BR;
import com.oculus.panelapp.messenger.views.ThreadViewModel;
import com.oculus.socialplatform.R;
import kotlin.C0EY;
import kotlin.C1Gc;
import kotlin.C1Gd;
import kotlin.C3SF;
import kotlin.C3xa;
import kotlin.C3xt;
import kotlin.InterfaceC01260Cc;

/* loaded from: classes2.dex */
public class AnytimeTabletMessengerThreadItemBindingImpl extends AnytimeTabletMessengerThreadItemBinding {

    @Nullable
    public static final C3xt sIncludes;

    @Nullable
    public static final SparseIntArray sViewsWithIds;
    public long mDirtyFlags;

    @Override // kotlin.C3xa
    public boolean hasPendingBindings() {
        synchronized (this) {
            if (this.mDirtyFlags != 0) {
                return true;
            }
            return C3xa.A0S(this.activeCallIndicator);
        }
    }

    @Override // kotlin.C3xa
    public void invalidateAll() {
        synchronized (this) {
            this.mDirtyFlags = BreakpadManager.MD_FB_WITH_UNWINDSTACK_STREAM;
        }
        this.activeCallIndicator.invalidateAll();
        requestRebind();
    }

    @Override // com.oculus.panelapp.messenger.databinding.AnytimeTabletMessengerThreadItemBinding
    public void setThreadViewModel(@Nullable ThreadViewModel threadViewModel) {
        updateRegistration(1, threadViewModel);
        this.mThreadViewModel = threadViewModel;
        synchronized (this) {
            this.mDirtyFlags |= 2;
        }
        notifyPropertyChanged(BR.threadViewModel);
        super.requestRebind();
    }

    static {
        C3xt c3xt = new C3xt(9);
        sIncludes = c3xt;
        c3xt.A00(new int[]{6}, new int[]{R.layout.messenger_thread_list_active_call_indicator}, new String[]{"messenger_thread_list_active_call_indicator"}, 0);
        SparseIntArray A0O = C1Gc.A0O();
        sViewsWithIds = A0O;
        A0O.put(R.id.thread_facepile, 7);
        A0O.put(R.id.current_thread_info, 8);
    }

    private boolean onChangeActiveCallIndicator(MessengerThreadListActiveCallIndicatorBinding messengerThreadListActiveCallIndicatorBinding, int i) {
        if (i != BR._all) {
            return false;
        }
        synchronized (this) {
            this.mDirtyFlags |= 1;
        }
        return true;
    }

    private boolean onChangeThreadViewModel(ThreadViewModel threadViewModel, int i) {
        if (i == BR._all) {
            synchronized (this) {
                this.mDirtyFlags |= 2;
            }
            return true;
        }
        if (i == BR.thread) {
            synchronized (this) {
                this.mDirtyFlags |= 508;
            }
            return true;
        }
        if (i == BR.threadEncryptionTypeIndicatorVisibility) {
            synchronized (this) {
                this.mDirtyFlags |= 8;
            }
            return true;
        }
        if (i == BR.threadEncryptionTypeIndicatorDrawable) {
            synchronized (this) {
                this.mDirtyFlags |= 16;
            }
            return true;
        }
        if (i == BR.shouldShowActiveCallIndicator) {
            synchronized (this) {
                this.mDirtyFlags |= 32;
            }
            return true;
        }
        if (i == BR.threadIndicatorDrawable) {
            synchronized (this) {
                this.mDirtyFlags |= 64;
            }
            return true;
        }
        if (i == BR.shouldGate) {
            synchronized (this) {
                this.mDirtyFlags |= 128;
            }
            return true;
        }
        if (i == BR.shouldShowThreadIndicator) {
            synchronized (this) {
                this.mDirtyFlags |= 128;
            }
            return true;
        }
        if (i != BR.threadIndicatorTint) {
            return false;
        }
        synchronized (this) {
            this.mDirtyFlags |= 256;
        }
        return true;
    }

    @Override // kotlin.C3xa
    public void executeBindings() {
        long j;
        String str;
        String str2;
        Drawable drawable;
        Integer num;
        int i;
        boolean z;
        MessengerThread messengerThread;
        synchronized (this) {
            j = this.mDirtyFlags;
            this.mDirtyFlags = 0L;
        }
        ThreadViewModel threadViewModel = this.mThreadViewModel;
        int i2 = 0;
        Drawable drawable2 = null;
        if ((4094 & j) != 0) {
            z = ((j & 2082) == 0 || threadViewModel == null) ? false : threadViewModel.getShouldShowActiveCallIndicator();
            if ((j & 2054) == 0 || threadViewModel == null || (messengerThread = threadViewModel.mThread) == null) {
                str2 = null;
                str = null;
            } else {
                str = messengerThread.getSnippet();
                str2 = messengerThread.getThreadName();
            }
            i = ((j & 2058) == 0 || threadViewModel == null) ? 0 : threadViewModel.getThreadEncryptionTypeIndicatorVisibility();
            if ((j & 3074) != 0 && threadViewModel != null) {
                threadViewModel.getShouldGate();
            }
            if ((j & 2178) != 0 && threadViewModel != null) {
                i2 = threadViewModel.getShouldShowThreadIndicator();
            }
            drawable = ((j & 2114) == 0 || threadViewModel == null) ? null : threadViewModel.getThreadIndicatorDrawable();
            num = ((j & 2306) == 0 || threadViewModel == null) ? null : threadViewModel.getThreadIndicatorTint();
            if ((j & 2066) != 0 && threadViewModel != null) {
                drawable2 = threadViewModel.getThreadEncryptionTypeIndicatorDrawable();
            }
        } else {
            str = null;
            str2 = null;
            drawable = null;
            num = null;
            i = 0;
            z = false;
        }
        if ((j & 2082) != 0) {
            this.activeCallIndicator.setIsVisible(z);
        }
        if ((j & 2066) != 0) {
            this.encryptionTypeIndicatorIcon.setImageDrawable(drawable2);
        }
        if ((j & 2058) != 0) {
            this.encryptionTypeIndicatorIcon.setVisibility(i);
            this.encryptionTypeIndicatorSeparator.setVisibility(i);
        }
        if ((j & 2054) != 0) {
            C3SF.A02(this.threadSnippet, str);
            C3SF.A02(this.threadTitle, str2);
        }
        if ((2114 & j) != 0) {
            this.unreadIndicator.setImageDrawable(drawable);
        }
        if ((2178 & j) != 0) {
            this.unreadIndicator.setVisibility(i2);
        }
        if ((j & 2306) != 0) {
            ThreadViewModel.setNullableTint(this.unreadIndicator, num);
        }
        C3xa.executeBindingsOn(this.activeCallIndicator);
    }

    @Override // kotlin.C3xa
    public boolean onFieldChange(int i, Object obj, int i2) {
        if (i == 0) {
            return onChangeActiveCallIndicator((MessengerThreadListActiveCallIndicatorBinding) obj, i2);
        }
        if (i != 1) {
            return false;
        }
        return onChangeThreadViewModel((ThreadViewModel) obj, i2);
    }

    @Override // kotlin.C3xa
    public boolean setVariable(int i, @Nullable Object obj) {
        if (BR.threadViewModel != i) {
            return false;
        }
        setThreadViewModel((ThreadViewModel) obj);
        return true;
    }

    public AnytimeTabletMessengerThreadItemBindingImpl(InterfaceC01260Cc interfaceC01260Cc, View view, Object[] objArr) {
        super(interfaceC01260Cc, view, 2, (MessengerThreadListActiveCallIndicatorBinding) C3xa.A0K(objArr), (Group) C3xa.A0M(objArr), (ImageView) C1Gd.A0j(objArr), (OCTextView) C1Gc.A0o(objArr), (SocialTabletFacepile) C3xa.A0L(objArr), C3xa.A09(objArr), C3xa.A0H(objArr), C3xa.A0G(objArr), (ImageView) C3xa.A0J(objArr));
        this.mDirtyFlags = -1L;
        this.encryptionTypeIndicatorIcon.setTag(null);
        this.encryptionTypeIndicatorSeparator.setTag(null);
        this.threadItem.setTag(null);
        this.threadSnippet.setTag(null);
        this.threadTitle.setTag(null);
        this.unreadIndicator.setTag(null);
        setRootTag(view);
        invalidateAll();
    }

    @Override // kotlin.C3xa
    public void setLifecycleOwner(@Nullable C0EY c0ey) {
        super.setLifecycleOwner(c0ey);
        this.activeCallIndicator.setLifecycleOwner(c0ey);
    }

    public AnytimeTabletMessengerThreadItemBindingImpl(@Nullable InterfaceC01260Cc interfaceC01260Cc, @NonNull View view) {
        this(interfaceC01260Cc, view, C3xa.mapBindings(interfaceC01260Cc, view, 9, sIncludes, sViewsWithIds));
    }
}
