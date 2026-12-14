package com.oculus.panelapp.messenger.databinding;

import android.util.SparseIntArray;
import android.view.View;
import android.widget.LinearLayout;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import com.facebook.breakpad.BreakpadManager;
import com.oculus.messengervr.interfaces.MessengerReaction;
import com.oculus.panelapp.messenger.BR;
import com.oculus.panelapp.messenger.views.messagelist.MessengerReactionsSummaryViewModel;
import com.oculus.socialplatform.R;
import kotlin.C0EY;
import kotlin.C1Gc;
import kotlin.C1Gd;
import kotlin.C1Ge;
import kotlin.C3SF;
import kotlin.C3xa;
import kotlin.C3xt;
import kotlin.InterfaceC01260Cc;

/* loaded from: classes2.dex */
public class MessageReactionsSummaryPopupBindingImpl extends MessageReactionsSummaryPopupBinding {

    @Nullable
    public static final C3xt sIncludes;

    @Nullable
    public static final SparseIntArray sViewsWithIds = null;
    public long mDirtyFlags;

    static {
        C3xt c3xt = new C3xt(5);
        sIncludes = c3xt;
        c3xt.A00(new int[]{2, 3, 4}, new int[]{R.layout.anytime_tablet_messenger_message_reactions_item, R.layout.anytime_tablet_messenger_message_reactions_item, R.layout.anytime_tablet_messenger_message_reactions_item}, new String[]{"anytime_tablet_messenger_message_reactions_item", "anytime_tablet_messenger_message_reactions_item", "anytime_tablet_messenger_message_reactions_item"}, 0);
    }

    @Override // kotlin.C3xa
    public boolean hasPendingBindings() {
        synchronized (this) {
            if (this.mDirtyFlags != 0) {
                return true;
            }
            if (this.firstReaction.hasPendingBindings() || this.secondReaction.hasPendingBindings()) {
                return true;
            }
            return C3xa.A0S(this.thirdReaction);
        }
    }

    @Override // kotlin.C3xa
    public void invalidateAll() {
        synchronized (this) {
            this.mDirtyFlags = BreakpadManager.MD_FB_WITH_UNWINDSTACK_STREAM;
        }
        this.firstReaction.invalidateAll();
        this.secondReaction.invalidateAll();
        this.thirdReaction.invalidateAll();
        requestRebind();
    }

    @Override // com.oculus.panelapp.messenger.databinding.MessageReactionsSummaryPopupBinding
    public void setViewModel(@Nullable MessengerReactionsSummaryViewModel messengerReactionsSummaryViewModel) {
        updateRegistration(3, messengerReactionsSummaryViewModel);
        this.mViewModel = messengerReactionsSummaryViewModel;
        synchronized (this) {
            this.mDirtyFlags |= 8;
        }
        notifyPropertyChanged(BR.viewModel);
        super.requestRebind();
    }

    private boolean onChangeFirstReaction(AnytimeTabletMessengerMessageReactionsItemBinding anytimeTabletMessengerMessageReactionsItemBinding, int i) {
        if (i != BR._all) {
            return false;
        }
        synchronized (this) {
            this.mDirtyFlags |= 2;
        }
        return true;
    }

    private boolean onChangeSecondReaction(AnytimeTabletMessengerMessageReactionsItemBinding anytimeTabletMessengerMessageReactionsItemBinding, int i) {
        if (i != BR._all) {
            return false;
        }
        synchronized (this) {
            this.mDirtyFlags |= 4;
        }
        return true;
    }

    private boolean onChangeThirdReaction(AnytimeTabletMessengerMessageReactionsItemBinding anytimeTabletMessengerMessageReactionsItemBinding, int i) {
        if (i != BR._all) {
            return false;
        }
        synchronized (this) {
            this.mDirtyFlags |= 1;
        }
        return true;
    }

    private boolean onChangeViewModel(MessengerReactionsSummaryViewModel messengerReactionsSummaryViewModel, int i) {
        if (i == BR._all) {
            synchronized (this) {
                this.mDirtyFlags |= 8;
            }
            return true;
        }
        if (i == BR.firstReaction) {
            synchronized (this) {
                this.mDirtyFlags |= 16;
            }
            return true;
        }
        if (i == BR.secondReactionVisibility) {
            synchronized (this) {
                this.mDirtyFlags |= 32;
            }
            return true;
        }
        if (i == BR.secondReaction) {
            synchronized (this) {
                this.mDirtyFlags |= 64;
            }
            return true;
        }
        if (i == BR.thirdReactionVisibility) {
            synchronized (this) {
                this.mDirtyFlags |= 128;
            }
            return true;
        }
        if (i == BR.thirdReaction) {
            synchronized (this) {
                this.mDirtyFlags |= 256;
            }
            return true;
        }
        if (i == BR.reactionsRemainingCount) {
            synchronized (this) {
                this.mDirtyFlags |= 512;
            }
            return true;
        }
        if (i != BR.reactionRemainingCountVisibility) {
            return false;
        }
        synchronized (this) {
            this.mDirtyFlags |= 1024;
        }
        return true;
    }

    @Override // kotlin.C3xa
    public void executeBindings() {
        long j;
        MessengerReaction messengerReaction;
        MessengerReaction messengerReaction2;
        String str;
        int i;
        int i2;
        int i3;
        synchronized (this) {
            j = this.mDirtyFlags;
            this.mDirtyFlags = 0L;
        }
        MessengerReactionsSummaryViewModel messengerReactionsSummaryViewModel = this.mViewModel;
        MessengerReaction messengerReaction3 = null;
        if ((4088 & j) != 0) {
            i2 = ((j & 3080) == 0 || messengerReactionsSummaryViewModel == null) ? 0 : messengerReactionsSummaryViewModel.getReactionRemainingCountVisibility();
            i3 = ((j & 2088) == 0 || messengerReactionsSummaryViewModel == null) ? 0 : messengerReactionsSummaryViewModel.getSecondReactionVisibility();
            messengerReaction2 = ((j & 2312) == 0 || messengerReactionsSummaryViewModel == null) ? null : messengerReactionsSummaryViewModel.getThirdReaction();
            str = ((j & 2568) == 0 || messengerReactionsSummaryViewModel == null) ? null : messengerReactionsSummaryViewModel.getReactionsRemainingCount();
            messengerReaction = ((j & 2120) == 0 || messengerReactionsSummaryViewModel == null) ? null : messengerReactionsSummaryViewModel.getSecondReaction();
            if ((j & 2072) != 0 && messengerReactionsSummaryViewModel != null) {
                messengerReaction3 = messengerReactionsSummaryViewModel.getFirstReaction();
            }
            i = ((j & 2184) == 0 || messengerReactionsSummaryViewModel == null) ? 0 : messengerReactionsSummaryViewModel.getThirdReactionVisibility();
        } else {
            messengerReaction = null;
            messengerReaction2 = null;
            str = null;
            i = 0;
            i2 = 0;
            i3 = 0;
        }
        if ((j & 2072) != 0) {
            this.firstReaction.setReaction(messengerReaction3);
        }
        if ((j & 2568) != 0) {
            C3SF.A02(this.moreReactions, str);
        }
        if ((j & 3080) != 0) {
            this.moreReactions.setVisibility(i2);
        }
        if ((j & 2088) != 0) {
            this.secondReaction.mRoot.setVisibility(i3);
        }
        if ((2120 & j) != 0) {
            this.secondReaction.setReaction(messengerReaction);
        }
        if ((2184 & j) != 0) {
            this.thirdReaction.mRoot.setVisibility(i);
        }
        if ((j & 2312) != 0) {
            this.thirdReaction.setReaction(messengerReaction2);
        }
        C3xa.executeBindingsOn(this.firstReaction);
        C3xa.executeBindingsOn(this.secondReaction);
        C3xa.executeBindingsOn(this.thirdReaction);
    }

    @Override // kotlin.C3xa
    public boolean onFieldChange(int i, Object obj, int i2) {
        if (i == 0) {
            return onChangeThirdReaction((AnytimeTabletMessengerMessageReactionsItemBinding) obj, i2);
        }
        if (i == 1) {
            return onChangeFirstReaction((AnytimeTabletMessengerMessageReactionsItemBinding) obj, i2);
        }
        if (i == 2) {
            return onChangeSecondReaction((AnytimeTabletMessengerMessageReactionsItemBinding) obj, i2);
        }
        if (i != 3) {
            return false;
        }
        return onChangeViewModel((MessengerReactionsSummaryViewModel) obj, i2);
    }

    @Override // kotlin.C3xa
    public boolean setVariable(int i, @Nullable Object obj) {
        if (BR.viewModel != i) {
            return false;
        }
        setViewModel((MessengerReactionsSummaryViewModel) obj);
        return true;
    }

    public MessageReactionsSummaryPopupBindingImpl(InterfaceC01260Cc interfaceC01260Cc, View view, Object[] objArr) {
        super(interfaceC01260Cc, view, 4, (AnytimeTabletMessengerMessageReactionsItemBinding) C1Gd.A0i(objArr), C3xa.A0G(objArr), (LinearLayout) C1Ge.A0d(objArr), (AnytimeTabletMessengerMessageReactionsItemBinding) C1Gc.A0o(objArr), (AnytimeTabletMessengerMessageReactionsItemBinding) objArr[4]);
        this.mDirtyFlags = -1L;
        this.moreReactions.setTag(null);
        this.reactionsSummaryView.setTag(null);
        setRootTag(view);
        invalidateAll();
    }

    @Override // kotlin.C3xa
    public void setLifecycleOwner(@Nullable C0EY c0ey) {
        super.setLifecycleOwner(c0ey);
        this.firstReaction.setLifecycleOwner(c0ey);
        this.secondReaction.setLifecycleOwner(c0ey);
        this.thirdReaction.setLifecycleOwner(c0ey);
    }

    public MessageReactionsSummaryPopupBindingImpl(@Nullable InterfaceC01260Cc interfaceC01260Cc, @NonNull View view) {
        this(interfaceC01260Cc, view, C3xa.A0X(sViewsWithIds, view, interfaceC01260Cc, sIncludes));
    }
}
