package com.oculus.panelapp.messenger.databinding;

import android.util.SparseIntArray;
import android.view.View;
import android.view.ViewStub;
import android.widget.ImageView;
import android.widget.Space;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.constraintlayout.widget.Group;
import androidx.constraintlayout.widget.Guideline;
import com.facebook.acra.ErrorReporter;
import com.facebook.acra.util.StatFsUtil;
import com.facebook.breakpad.BreakpadManager;
import com.oculus.common.socialtablet.facepile.SocialTabletFacepile;
import com.oculus.ocui.OCButton;
import com.oculus.ocui.OCChip;
import com.oculus.ocui.OCRecyclerView;
import com.oculus.ocui.OCSpinner;
import com.oculus.ocui.OCTextView;
import com.oculus.ocui.OCToggle;
import com.oculus.panelapp.messenger.BR;
import com.oculus.panelapp.messenger.views.ComposerBar;
import com.oculus.panelapp.messenger.views.MessengerThreadInfo;
import com.oculus.panelapp.messenger.views.MessengerViewModel;
import com.oculus.socialplatform.R;
import kotlin.C1Gc;
import kotlin.C1Gd;
import kotlin.C3w7;
import kotlin.C3xa;
import kotlin.C3xt;
import kotlin.InterfaceC01260Cc;
import okio.SegmentPool;

/* loaded from: classes2.dex */
public class AnytimeTabletMessengerThreadViewBindingImpl extends AnytimeTabletMessengerThreadViewBinding {

    @Nullable
    public static final C3xt sIncludes = null;

    @Nullable
    public static final SparseIntArray sViewsWithIds;
    public long mDirtyFlags;

    public AnytimeTabletMessengerThreadViewBindingImpl(InterfaceC01260Cc interfaceC01260Cc, View[] viewArr, Object[] objArr) {
        super(interfaceC01260Cc, viewArr[0], 1, (OCChip) C3xa.A0J(objArr), (OCChip) C3xa.A0K(objArr), (Guideline) objArr[24], (ComposerBar) objArr[25], (OCTextView) objArr[26], (Group) objArr[0], (OCTextView) C1Gd.A0i(objArr), (OCButton) objArr[11], (OCTextView) objArr[13], (OCTextView) objArr[12], (Group) objArr[17], (OCRecyclerView) objArr[19], (OCTextView) objArr[18], (ImageView) objArr[14], (OCToggle) objArr[16], (SocialTabletFacepile) C1Gd.A0h(objArr), new C3w7((ViewStub) objArr[30]), new C3w7((ViewStub) objArr[31]), (Guideline) objArr[20], new C3w7((ViewStub) objArr[27]), (OCRecyclerView) objArr[22], (OCButton) C1Gc.A0o(objArr), new C3w7((ViewStub) objArr[28]), new C3w7((ViewStub) objArr[29]), (ImageView) objArr[15], (OCButton) objArr[10], (OCTextView) C3xa.A0N(objArr), C3xa.A0D(objArr), (OCSpinner) C3xa.A0L(objArr), (OCButton) C3xa.A0M(objArr), (MessengerThreadInfo) objArr[21], (Space) objArr[23]);
        this.mDirtyFlags = -1L;
        this.activities.setTag(null);
        this.chat.setTag(null);
        this.composeBarGuideline.setTag(null);
        this.composerBar.setTag(null);
        this.composerBlockedView.setTag(null);
        this.currentThreadHeader.setTag(null);
        this.currentThreadTitle.setTag(null);
        this.draftThreadCancelButton.setTag(null);
        this.draftThreadHeaderSubtitle.setTag(null);
        this.draftThreadHeaderTitle.setTag(null);
        this.draftThreadParticipantEntry.setTag(null);
        this.draftThreadParticipantList.setTag(null);
        this.draftThreadPartipantEntryPrompt.setTag(null);
        this.e2eeLockIcon.setTag(null);
        this.e2eeToggle.setTag(null);
        this.facepileThreadIcon.setTag(null);
        this.groupRequestThreadStub.A03 = this;
        this.groupThreadContainingBlockedStub.A03 = this;
        this.headerGuideline.setTag(null);
        this.leaveChatConfirmationStub.A03 = this;
        this.messageList.setTag(null);
        this.messengerCallButton.setTag(null);
        this.oneOnOneBlockedThreadStub.A03 = this;
        this.oneOnOneRequestThreadStub.A03 = this;
        this.openLockIcon.setTag(null);
        this.readOnlyHeaderCloseButton.setTag(null);
        this.readOnlyHeaderTitle.setTag(null);
        this.startParty.setTag(null);
        this.threadAddToPartySpinner.setTag(null);
        this.threadContextMenuButton.setTag(null);
        this.threadInfo.setTag(null);
        this.threadRequestActionsSpace.setTag(null);
        setRootTag(viewArr);
        invalidateAll();
    }

    @Override // kotlin.C3xa
    public boolean hasPendingBindings() {
        synchronized (this) {
            return this.mDirtyFlags != 0;
        }
    }

    @Override // kotlin.C3xa
    public void invalidateAll() {
        synchronized (this) {
            this.mDirtyFlags = 68719476736L;
        }
        requestRebind();
    }

    @Override // com.oculus.panelapp.messenger.databinding.AnytimeTabletMessengerThreadViewBinding
    public void setMessengerViewModel(@Nullable MessengerViewModel messengerViewModel) {
        updateRegistration(0, messengerViewModel);
        this.mMessengerViewModel = messengerViewModel;
        synchronized (this) {
            this.mDirtyFlags |= 1;
        }
        notifyPropertyChanged(BR.messengerViewModel);
        super.requestRebind();
    }

    private boolean onChangeMessengerViewModel(MessengerViewModel messengerViewModel, int i) {
        if (i == BR._all) {
            synchronized (this) {
                this.mDirtyFlags |= 1;
            }
            return true;
        }
        if (i == BR.isReadOnlyView) {
            synchronized (this) {
                this.mDirtyFlags |= 2148647170L;
            }
            return true;
        }
        if (i == BR.currentThreadHeaderVisibility) {
            synchronized (this) {
                this.mDirtyFlags |= 114946;
            }
            return true;
        }
        if (i == BR.currentThreadTitle) {
            synchronized (this) {
                this.mDirtyFlags |= 4;
            }
            return true;
        }
        if (i == BR.hasOngoingCall) {
            synchronized (this) {
                this.mDirtyFlags |= 216;
            }
            return true;
        }
        if (i == BR.messengerCallButtonBackground) {
            synchronized (this) {
                this.mDirtyFlags |= 8;
            }
            return true;
        }
        if (i == BR.messengerCallButtonDrawablePadding) {
            synchronized (this) {
                this.mDirtyFlags |= 16;
            }
            return true;
        }
        if (i == BR.composerVisibility) {
            synchronized (this) {
                this.mDirtyFlags |= 2080;
            }
            return true;
        }
        if (i == BR.isMessengerCallButtonEnabled) {
            synchronized (this) {
                this.mDirtyFlags |= 32;
            }
            return true;
        }
        if (i == BR.messengerCallButtonPadding) {
            synchronized (this) {
                this.mDirtyFlags |= 64;
            }
            return true;
        }
        if (i == BR.messengerCallButtonText) {
            synchronized (this) {
                this.mDirtyFlags |= 128;
            }
            return true;
        }
        if (i == BR.messengerCallButtonVisibility) {
            synchronized (this) {
                this.mDirtyFlags |= 256;
            }
            return true;
        }
        if (i == BR.partyButtonBackground) {
            synchronized (this) {
                this.mDirtyFlags |= 512;
            }
            return true;
        }
        if (i == BR.partyButtonDrawable) {
            synchronized (this) {
                this.mDirtyFlags |= 1024;
            }
            return true;
        }
        if (i == BR.isPartyLinkLoading) {
            synchronized (this) {
                this.mDirtyFlags |= 133120;
            }
            return true;
        }
        if (i == BR.isPartyButtonEnabled) {
            synchronized (this) {
                this.mDirtyFlags |= BreakpadManager.MD_FB_WITH_UNWINDSTACK_STREAM;
            }
            return true;
        }
        if (i == BR.partyButtonPadding) {
            synchronized (this) {
                this.mDirtyFlags |= BreakpadManager.MD_FB_INSTALL_ALT_STACK;
            }
            return true;
        }
        if (i == BR.partyButtonText) {
            synchronized (this) {
                this.mDirtyFlags |= BreakpadManager.MD_FB_PROC_SMAPS;
            }
            return true;
        }
        if (i == BR.partyButtonVisibility) {
            synchronized (this) {
                this.mDirtyFlags |= 16384;
            }
            return true;
        }
        if (i == BR.activitiesButtonVisibility) {
            synchronized (this) {
                this.mDirtyFlags |= 32768;
            }
            return true;
        }
        if (i == BR.chatButtonVisibility) {
            synchronized (this) {
                this.mDirtyFlags |= SegmentPool.MAX_SIZE;
            }
            return true;
        }
        if (i == BR.contextMenuButtonBackground) {
            synchronized (this) {
                this.mDirtyFlags |= 262144;
            }
            return true;
        }
        if (i == BR.contextMenuVisibility) {
            synchronized (this) {
                this.mDirtyFlags |= ErrorReporter.SIGQUIT_MAX_REPORT_SIZE;
            }
            return true;
        }
        if (i == BR.readOnlyHeaderVisbility) {
            synchronized (this) {
                this.mDirtyFlags |= StatFsUtil.IN_MEGA_BYTE;
            }
            return true;
        }
        if (i == BR.draftThreadParticipantListEntryVisibility) {
            synchronized (this) {
                this.mDirtyFlags |= 165675008;
            }
            return true;
        }
        if (i == BR.draftThreadHeaderVisibility) {
            synchronized (this) {
                this.mDirtyFlags |= 2097152;
            }
            return true;
        }
        if (i == BR.draftThreadE2eeIndicatorIconVisibility) {
            synchronized (this) {
                this.mDirtyFlags |= 12582912;
            }
            return true;
        }
        if (i == BR.draftThreadOpenIndicatorIconVisibility) {
            synchronized (this) {
                this.mDirtyFlags |= 20971520;
            }
            return true;
        }
        if (i == BR.draftThreadHeaderSubtitleVisibility) {
            synchronized (this) {
                this.mDirtyFlags |= 4194304;
            }
            return true;
        }
        if (i == BR.numDraftThreadParticipants) {
            synchronized (this) {
                this.mDirtyFlags |= 100663296;
            }
            return true;
        }
        if (i == BR.isE2eeToggleEnabled) {
            synchronized (this) {
                this.mDirtyFlags |= 100663296;
            }
            return true;
        }
        if (i == BR.isE2eeToggleChecked) {
            synchronized (this) {
                this.mDirtyFlags |= 67108864;
            }
            return true;
        }
        if (i == BR.threadInfoVisibility) {
            synchronized (this) {
                this.mDirtyFlags |= 268435456;
            }
            return true;
        }
        if (i == BR.messageListVisibility) {
            synchronized (this) {
                this.mDirtyFlags |= 536870912;
            }
            return true;
        }
        if (i == BR.composerBlockedViewContent) {
            synchronized (this) {
                this.mDirtyFlags |= 1073741824;
            }
            return true;
        }
        if (i != BR.composerBlockedViewVisibility) {
            return false;
        }
        synchronized (this) {
            this.mDirtyFlags |= 2147483648L;
        }
        return true;
    }

    /* JADX WARN: Code restructure failed: missing block: B:67:0x012c, code lost:
    
        if (r6 != false) goto L67;
     */
    @Override // kotlin.C3xa
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public void executeBindings() {
        /*
            Method dump skipped, instructions count: 1279
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.panelapp.messenger.databinding.AnytimeTabletMessengerThreadViewBindingImpl.executeBindings():void");
    }

    @Override // kotlin.C3xa
    public boolean onFieldChange(int i, Object obj, int i2) {
        if (i != 0) {
            return false;
        }
        return onChangeMessengerViewModel((MessengerViewModel) obj, i2);
    }

    @Override // kotlin.C3xa
    public boolean setVariable(int i, @Nullable Object obj) {
        if (BR.messengerViewModel != i) {
            return false;
        }
        setMessengerViewModel((MessengerViewModel) obj);
        return true;
    }

    static {
        SparseIntArray A0O = C1Gc.A0O();
        sViewsWithIds = A0O;
        A0O.put(R.id.leave_chat_confirmation_stub, 27);
        A0O.put(R.id.one_on_one_blocked_thread_stub, 28);
        A0O.put(R.id.one_on_one_request_thread_stub, 29);
        A0O.put(R.id.group_request_thread_stub, 30);
        A0O.put(R.id.group_thread_containing_blocked_stub, 31);
    }

    public AnytimeTabletMessengerThreadViewBindingImpl(@Nullable InterfaceC01260Cc interfaceC01260Cc, @NonNull View[] viewArr) {
        this(interfaceC01260Cc, viewArr, C3xa.mapBindings(interfaceC01260Cc, viewArr, 32, sIncludes, sViewsWithIds));
    }
}
