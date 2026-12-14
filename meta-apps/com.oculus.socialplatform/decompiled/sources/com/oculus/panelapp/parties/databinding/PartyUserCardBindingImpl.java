package com.oculus.panelapp.parties.databinding;

import android.util.SparseIntArray;
import android.view.View;
import android.widget.ImageView;
import android.widget.LinearLayout;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.constraintlayout.widget.ConstraintLayout;
import com.facebook.acra.ErrorReporter;
import com.facebook.acra.util.StatFsUtil;
import com.facebook.breakpad.BreakpadManager;
import com.oculus.ocui.OCButton;
import com.oculus.ocui.OCSpinner;
import com.oculus.ocui.OCTextView;
import com.oculus.panelapp.parties.BR;
import com.oculus.panelapp.parties.views.PartyUserCardViewModel;
import com.oculus.socialplatform.R;
import kotlin.C1Gc;
import kotlin.C1Gd;
import kotlin.C3xa;
import kotlin.C3xt;
import kotlin.InterfaceC01260Cc;
import okhttp3.internal.ws.RealWebSocket;
import okio.SegmentPool;

/* loaded from: classes2.dex */
public class PartyUserCardBindingImpl extends PartyUserCardBinding {

    @Nullable
    public static final C3xt sIncludes = null;

    @Nullable
    public static final SparseIntArray sViewsWithIds;
    public long mDirtyFlags;
    public long mDirtyFlags_1;

    @NonNull
    public final OCSpinner mboundView17;

    @Override // kotlin.C3xa
    public boolean hasPendingBindings() {
        synchronized (this) {
            return (this.mDirtyFlags == 0 && this.mDirtyFlags_1 == 0) ? false : true;
        }
    }

    @Override // kotlin.C3xa
    public void invalidateAll() {
        synchronized (this) {
            this.mDirtyFlags = 33554432L;
            this.mDirtyFlags_1 = 0L;
        }
        requestRebind();
    }

    @Override // com.oculus.panelapp.parties.databinding.PartyUserCardBinding
    public void setPartyUserCardViewModel(@Nullable PartyUserCardViewModel partyUserCardViewModel) {
        updateRegistration(0, partyUserCardViewModel);
        this.mPartyUserCardViewModel = partyUserCardViewModel;
        synchronized (this) {
            this.mDirtyFlags |= 1;
        }
        notifyPropertyChanged(BR.partyUserCardViewModel);
        super.requestRebind();
    }

    private boolean onChangePartyUserCardViewModel(PartyUserCardViewModel partyUserCardViewModel, int i) {
        if (i == BR._all) {
            synchronized (this) {
                this.mDirtyFlags |= 1;
            }
            return true;
        }
        if (i == BR.isLeaderCard) {
            synchronized (this) {
                this.mDirtyFlags |= 2;
            }
            return true;
        }
        if (i == BR.shouldShowAudioConnected) {
            synchronized (this) {
                this.mDirtyFlags |= 4;
            }
            return true;
        }
        if (i == BR.shouldShowSpeakingIndicator) {
            synchronized (this) {
                this.mDirtyFlags |= 8;
            }
            return true;
        }
        if (i == BR.shouldShowAudioMuted) {
            synchronized (this) {
                this.mDirtyFlags |= 16;
            }
            return true;
        }
        if (i == BR.username) {
            synchronized (this) {
                this.mDirtyFlags |= 32;
            }
            return true;
        }
        if (i == BR.isHoverOverlayShowing) {
            synchronized (this) {
                this.mDirtyFlags |= 64;
            }
            return true;
        }
        if (i == BR.subtitleText) {
            synchronized (this) {
                this.mDirtyFlags |= 128;
            }
            return true;
        }
        if (i == BR.subtitleTextColor) {
            synchronized (this) {
                this.mDirtyFlags |= 256;
            }
            return true;
        }
        if (i == BR.shouldShowSubtitleSeparator) {
            synchronized (this) {
                this.mDirtyFlags |= 512;
            }
            return true;
        }
        if (i == BR.groupLaunchStatusText) {
            synchronized (this) {
                this.mDirtyFlags |= 1024;
            }
            return true;
        }
        if (i == BR.shouldShowGroupLaunch) {
            synchronized (this) {
                this.mDirtyFlags |= BreakpadManager.MD_FB_WITH_UNWINDSTACK_STREAM;
            }
            return true;
        }
        if (i == BR.groupLaunchStatusColor) {
            synchronized (this) {
                this.mDirtyFlags |= BreakpadManager.MD_FB_INSTALL_ALT_STACK;
            }
            return true;
        }
        if (i == BR.showDelaySpinner) {
            synchronized (this) {
                this.mDirtyFlags |= BreakpadManager.MD_FB_PROC_SMAPS;
            }
            return true;
        }
        if (i == BR.hoverOverHomeTravelButton) {
            synchronized (this) {
                this.mDirtyFlags |= 16384;
            }
            return true;
        }
        if (i == BR.homeTitle) {
            synchronized (this) {
                this.mDirtyFlags |= 32768;
            }
            return true;
        }
        if (i == BR.homeSubText) {
            synchronized (this) {
                this.mDirtyFlags |= SegmentPool.MAX_SIZE;
            }
            return true;
        }
        if (i == BR.ctaIcon) {
            synchronized (this) {
                this.mDirtyFlags |= 131072;
            }
            return true;
        }
        if (i == BR.shouldShowCta) {
            synchronized (this) {
                this.mDirtyFlags |= 262144;
            }
            return true;
        }
        if (i == BR.leftCtaIcon) {
            synchronized (this) {
                this.mDirtyFlags |= ErrorReporter.SIGQUIT_MAX_REPORT_SIZE;
            }
            return true;
        }
        if (i == BR.shouldShowLeftCta) {
            synchronized (this) {
                this.mDirtyFlags |= StatFsUtil.IN_MEGA_BYTE;
            }
            return true;
        }
        if (i == BR.rightCtaIcon) {
            synchronized (this) {
                this.mDirtyFlags |= 2097152;
            }
            return true;
        }
        if (i == BR.shouldShowRightCta) {
            synchronized (this) {
                this.mDirtyFlags |= 4194304;
            }
            return true;
        }
        if (i == BR.shouldShowCtaSpinner) {
            synchronized (this) {
                this.mDirtyFlags |= ErrorReporter.NATIVE_MAX_REPORT_SIZE;
            }
            return true;
        }
        if (i != BR.shouldShowOverflowMenu) {
            return false;
        }
        synchronized (this) {
            this.mDirtyFlags |= RealWebSocket.MAX_QUEUE_SIZE;
        }
        return true;
    }

    /* JADX WARN: Code restructure failed: missing block: B:104:0x014b, code lost:
    
        if (r0 != false) goto L103;
     */
    /* JADX WARN: Code restructure failed: missing block: B:116:0x0169, code lost:
    
        if (r8 != false) goto L115;
     */
    /* JADX WARN: Code restructure failed: missing block: B:128:0x0187, code lost:
    
        if (r8 != false) goto L127;
     */
    /* JADX WARN: Code restructure failed: missing block: B:140:0x01a5, code lost:
    
        if (r8 != false) goto L139;
     */
    /* JADX WARN: Code restructure failed: missing block: B:162:0x01e1, code lost:
    
        if (r8 != false) goto L161;
     */
    /* JADX WARN: Code restructure failed: missing block: B:19:0x0066, code lost:
    
        if (r0 != false) goto L19;
     */
    /* JADX WARN: Code restructure failed: missing block: B:47:0x00b4, code lost:
    
        if (r8 != false) goto L47;
     */
    /* JADX WARN: Code restructure failed: missing block: B:63:0x00de, code lost:
    
        if (r8 == false) goto L63;
     */
    /* JADX WARN: Code restructure failed: missing block: B:75:0x0103, code lost:
    
        if (r0 != 0) goto L75;
     */
    /* JADX WARN: Code restructure failed: missing block: B:92:0x012f, code lost:
    
        if (r8 != false) goto L91;
     */
    /* JADX WARN: Multi-variable type inference failed */
    @Override // kotlin.C3xa
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public void executeBindings() {
        /*
            Method dump skipped, instructions count: 1350
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.panelapp.parties.databinding.PartyUserCardBindingImpl.executeBindings():void");
    }

    @Override // kotlin.C3xa
    public boolean onFieldChange(int i, Object obj, int i2) {
        if (i != 0) {
            return false;
        }
        return onChangePartyUserCardViewModel((PartyUserCardViewModel) obj, i2);
    }

    @Override // kotlin.C3xa
    public boolean setVariable(int i, @Nullable Object obj) {
        if (BR.partyUserCardViewModel != i) {
            return false;
        }
        setPartyUserCardViewModel((PartyUserCardViewModel) obj);
        return true;
    }

    static {
        SparseIntArray A0O = C1Gc.A0O();
        sViewsWithIds = A0O;
        A0O.put(R.id.profile_photo, 25);
        A0O.put(R.id.cta_row, 26);
        A0O.put(R.id.card_hover_overlay, 27);
    }

    public PartyUserCardBindingImpl(InterfaceC01260Cc interfaceC01260Cc, View view, Object[] objArr) {
        super(interfaceC01260Cc, view, 1, (View) C1Gd.A0i(objArr), (View) C3xa.A0K(objArr), (View) objArr[27], (OCButton) objArr[20], (OCButton) objArr[21], (OCSpinner) objArr[23], (OCButton) objArr[22], (View) objArr[26], (OCTextView) objArr[11], (OCTextView) objArr[12], (ImageView) objArr[14], (View) objArr[16], (OCTextView) objArr[19], (OCTextView) objArr[18], (OCButton) objArr[24], (ConstraintLayout) objArr[13], (View) objArr[15], (ImageView) C1Gd.A0j(objArr), (ImageView) C1Gc.A0o(objArr), C3xa.A08(objArr), (ImageView) objArr[25], (View) C1Gd.A0h(objArr), (View) C3xa.A0J(objArr), (View) C3xa.A0L(objArr), (OCTextView) objArr[10], (LinearLayout) C3xa.A0N(objArr), (OCTextView) C3xa.A0M(objArr));
        this.mDirtyFlags = -1L;
        this.mDirtyFlags_1 = -1L;
        this.audioConnectedIcon.setTag(null);
        this.audioMutedIcon.setTag(null);
        this.ctaButton.setTag(null);
        this.ctaLeftButton.setTag(null);
        this.ctaLoadingSpinner.setTag(null);
        this.ctaRightButton.setTag(null);
        this.groupLaunchSeparator.setTag(null);
        this.groupLaunchStatus.setTag(null);
        this.homeDestinationFooter.setTag(null);
        this.homeDestinationIcon.setTag(null);
        this.homeDestinationSubtext.setTag(null);
        this.homeDestinationText.setTag(null);
        OCSpinner oCSpinner = (OCSpinner) objArr[17];
        this.mboundView17 = oCSpinner;
        oCSpinner.setTag(null);
        this.overflowMenuButton.setTag(null);
        this.partyLeaderHome.setTag(null);
        this.partyLeaderHomeHoveredBorder.setTag(null);
        this.partySpeakingIndicator.setTag(null);
        this.partySpeakingIndicatorBackground.setTag(null);
        this.partyUserCard.setTag("party_user_card");
        this.profilePhotoBorder.setTag(null);
        this.profilePhotoMutedBorder.setTag(null);
        this.spacing.setTag(null);
        this.subtitle.setTag(null);
        this.subtitleLayout.setTag(null);
        this.username.setTag(null);
        setRootTag(view);
        invalidateAll();
    }

    public PartyUserCardBindingImpl(@Nullable InterfaceC01260Cc interfaceC01260Cc, @NonNull View view) {
        this(interfaceC01260Cc, view, C3xa.mapBindings(interfaceC01260Cc, view, 28, sIncludes, sViewsWithIds));
    }
}
